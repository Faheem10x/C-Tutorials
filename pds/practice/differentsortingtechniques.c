/*
 * sorts.c - Mergesort, Quicksort and Heapsort in C
 * Compile: gcc -Wall -O2 -o sorts sorts.c
 * Run:     ./sorts
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

static void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

/* =====================================================================
 * 1. MERGESORT  - divide in half, sort each half, merge the sorted halves
 *    Time: O(n log n) always     Extra space: O(n)     Stable
 * ===================================================================== */

/* merge the sorted runs a[lo..mid] and a[mid+1..hi] using tmp[] */
static void merge(int a[], int tmp[], int lo, int mid, int hi) {
    int i = lo;       /* reads from left run  */
    int j = mid + 1;  /* reads from right run */
    int k = lo;       /* writes to tmp        */

    while (i <= mid && j <= hi) {
        if (a[i] <= a[j])      /* <= (not <) keeps the sort stable */
            tmp[k++] = a[i++];
        else
            tmp[k++] = a[j++];
    }
    while (i <= mid) tmp[k++] = a[i++];  /* leftovers from left  */
    while (j <= hi)  tmp[k++] = a[j++];  /* leftovers from right */

    for (k = lo; k <= hi; k++)           /* copy back */
        a[k] = tmp[k];
}

static void mergesort_rec(int a[], int tmp[], int lo, int hi) {
    if (lo >= hi) return;                /* 0 or 1 element: already sorted */
    int mid = lo + (hi - lo) / 2;        /* avoids overflow of (lo+hi)/2   */
    mergesort_rec(a, tmp, lo, mid);
    mergesort_rec(a, tmp, mid + 1, hi);
    merge(a, tmp, lo, mid, hi);
}

void merge_sort(int a[], int n) {
    if (n < 2) return;
    int *tmp = malloc(n * sizeof *tmp);  /* one buffer, allocated once */
    if (!tmp) { perror("malloc"); exit(1); }
    mergesort_rec(a, tmp, 0, n - 1);
    free(tmp);
}

/* =====================================================================
 * 2. QUICKSORT  - pick a pivot, partition so smaller items go left and
 *    larger go right, then recurse on both sides
 *    Time: O(n log n) average, O(n^2) worst     Extra space: O(log n)
 *    Not stable, in place
 * ===================================================================== */

/* Lomuto partition with a random pivot. Returns the pivot's final index. */
static int partition(int a[], int lo, int hi) {
    int r = lo + rand() % (hi - lo + 1);  /* random pivot defeats sorted input */
    swap(&a[r], &a[hi]);                  /* park pivot at the end */
    int pivot = a[hi];

    int i = lo;                           /* a[lo..i-1] are all < pivot */
    for (int j = lo; j < hi; j++) {
        if (a[j] < pivot) {
            swap(&a[i], &a[j]);
            i++;
        }
    }
    swap(&a[i], &a[hi]);                  /* put pivot between the two groups */
    return i;
}

static void quicksort_rec(int a[], int lo, int hi) {
    if (lo >= hi) return;
    int p = partition(a, lo, hi);
    quicksort_rec(a, lo, p - 1);
    quicksort_rec(a, p + 1, hi);
}

void quick_sort(int a[], int n) {
    if (n < 2) return;
    quicksort_rec(a, 0, n - 1);
}

/* =====================================================================
 * 3. HEAPSORT  - build a max-heap, then repeatedly swap the max (root)
 *    to the end and shrink the heap
 *    Time: O(n log n) always     Extra space: O(1)     Not stable
 *
 *    Heap in an array (0-indexed): children of i are 2i+1 and 2i+2,
 *    parent of i is (i-1)/2.
 * ===================================================================== */

/* push a[i] down until neither child is bigger; heap size is n */
static void sift_down(int a[], int n, int i) {
    while (1) {
        int left = 2 * i + 1;
        int right = left + 1;
        int largest = i;

        if (left < n && a[left] > a[largest])   largest = left;
        if (right < n && a[right] > a[largest]) largest = right;

        if (largest == i) return;               /* heap property holds */
        swap(&a[i], &a[largest]);
        i = largest;
    }
}

void heap_sort(int a[], int n) {
    /* Phase 1: build the max-heap in O(n), starting from the last parent */
    for (int i = n / 2 - 1; i >= 0; i--)
        sift_down(a, n, i);

    /* Phase 2: move the max to the end, shrink heap, repair the root */
    for (int end = n - 1; end > 0; end--) {
        swap(&a[0], &a[end]);
        sift_down(a, end, 0);
    }
}

/* ===================================================================== */
/* test harness                                                          */
/* ===================================================================== */

static int cmp_int(const void *x, const void *y) {
    int a = *(const int *)x, b = *(const int *)y;
    return (a > b) - (a < b);
}

static void print_array(const char *label, int a[], int n) {
    printf("%-10s", label);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

static int test_one(const char *name, void (*sorter)(int[], int), int n) {
    int *a = malloc(n * sizeof *a);
    int *ref = malloc(n * sizeof *ref);
    for (int i = 0; i < n; i++) a[i] = ref[i] = rand() % 1000 - 500;

    qsort(ref, n, sizeof *ref, cmp_int);   /* trusted answer */
    sorter(a, n);
    int ok = (memcmp(a, ref, n * sizeof *a) == 0);

    free(a);
    free(ref);
    return ok;
}

int main(void) {
    srand((unsigned)time(NULL));

    /* small demo */
    int demo[] = {38, 27, 43, 3, 9, 82, 10};
    int n = sizeof demo / sizeof demo[0];
    int tmp[7];

    print_array("original:", demo, n);
    memcpy(tmp, demo, sizeof demo); merge_sort(tmp, n); print_array("merge:", tmp, n);
    memcpy(tmp, demo, sizeof demo); quick_sort(tmp, n); print_array("quick:", tmp, n);
    memcpy(tmp, demo, sizeof demo); heap_sort(tmp, n);  print_array("heap:", tmp, n);

    /* randomized tests: sizes 0..200, many rounds, plus a big one */
    struct { const char *name; void (*fn)(int[], int); } sorts[] = {
        {"merge_sort", merge_sort},
        {"quick_sort", quick_sort},
        {"heap_sort",  heap_sort},
    };
    for (int s = 0; s < 3; s++) {
        int all_ok = 1;
        for (int size = 0; size <= 200 && all_ok; size++)
            for (int rep = 0; rep < 20 && all_ok; rep++)
                all_ok = test_one(sorts[s].name, sorts[s].fn, size);
        all_ok = all_ok && test_one(sorts[s].name, sorts[s].fn, 200000);
        printf("%-11s %s\n", sorts[s].name, all_ok ? "PASS" : "FAIL");
    }
    return 0;
}