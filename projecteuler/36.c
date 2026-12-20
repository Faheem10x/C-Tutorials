#include <stdio.h>
// this fn reverses the number
unsigned long long reversenum(unsigned long long n){
    unsigned long long i,temp,temp_,j;
    temp=0;
    temp_=n;
    // first loop for counting the number of digits
    for(i=0;temp_!=0;i++){
       temp_/=10;
    }
    // i is exact number of digits
    // second loop for reversing the number
    for(j=0;j<i;j++){
        temp*=10;
        temp+=n%10;
        n/=10;
    }
    return temp;
}
unsigned long long baseconvert2(unsigned long long n){
    unsigned long long binary=0,temp_=n,rem=0,place=1;
while(temp_!=0){
rem=temp_%2;
binary+=rem*place;
place*=10;
temp_/=2;
}
// learnt how to convert to binary yay
return binary;
}
unsigned long long isPalindrome(unsigned long long n){
    if(n==reversenum(n)){
        return 1;
    }
    else{
        return 0;
    }
    // checks if palindrome
// 1 is true
// 0 is false
}
int main() {
    unsigned long long i,n,count=0,sum=0,binary=0;
     for(i=1;i<=1000000;i++){
        n=i;
        binary=baseconvert2(n);
        if(isPalindrome(n)==1 && isPalindrome(binary)==1){
            count++;
            sum+=n;
        }
    }
    printf("%llu\n%llu\n",count,sum);

  
    return 0;
}