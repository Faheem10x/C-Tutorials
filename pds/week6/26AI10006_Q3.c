// 26AI10006 Malik Mohammad Faheem PC07 10-08-2026
#include<stdio.h>
int main(){
int y,x;
int x1,y1,x2,y2,x3,y3;
int i,j,k;
scanf("(%d,%d), (%d,%d), (%d,%d)",&x1,&y1,&x2,&y2,&x3,&y3);
for(y=30;y>0;y--){
printf("+");
           if((y1<y2 && y2==y3) || (y1>y2 && y2==y3)){
if(y==y1){
for(i=1;i<2*x1;i++){
printf(" ");
}
printf("*");
}
if(y==y2){
if(x3>x2){
for(j=1;j<2*x2;j++){
printf(" ");
}
printf("*");
x3=x3-x2;
for(k=1;k<2*x3;k++){
printf(" ");
}
printf("*");
}
else if(x2>x3){
for(j=1;j<2*x3;j++){
printf(" ");
}
printf("*");
x2=x2-x3;
for(k=1;k<2*x2;k++){
printf(" ");
}
printf("*");
}
}
}
          if((y1==y2 && y2<y3) || (y1==y2 && y2>y3)){
if(y==y3){
for(i=1;i<2*x3;i++){
printf(" ");
}
printf("*");
}
if(y==y2){
if(x1>x2){
for(j=1;j<2*x2;j++){
printf(" ");
}
printf("*");
x1=x1-x2;
for(k=1;k<2*x1;k++){
printf(" ");
}
printf("*");
}
else if(x2>x1){
for(j=1;j<2*x1;j++){
printf(" ");
}
printf("*");
x2=x2-x1;
for(k=1;k<2*x2;k++){
printf(" ");
}
printf("*");
}
}
}
          if((y1==y3 && y2>y3) || (y1==y3 && y2<y3)){
 if(y==y2){
for(i=1;i<2*x2;i++){
printf(" ");
}
printf("*");
}
if(y==y1){
if(x3>x1){
for(j=1;j<2*x1;j++){
printf(" ");
}
printf("*");
x3=x3-x1;
for(k=1;k<2*x3;k++){
printf(" ");
}
printf("*");
}
else if(x1>x3){
for(j=1;j<2*x3;j++){
printf(" ");
}
printf("*");
x1=x1-x3;
for(k=1;k<2*x1;k++){
printf(" ");
}
printf("*");
}
}
}
          if(y1==y2 && y2==y3){
 if(y==y2){
 if(x1<x2 && x1<x3 && x2>x3){
 for(i=1;i<2*x1;i++){
printf(" ");
}
printf("*");
x2=x2-x3;
x3=x3-x1;
for(i=1;i<2*x3;i++){
printf(" ");
}
printf("*");
for(i=1;i<2*x2;i++){
printf(" ");
}
printf("*");
 }
 else if(x1<x2 && x1<x3 && x2<x3){
  for(i=1;i<2*x1;i++){
printf(" ");
}
printf("*");
x3=x3-x2;
x2=x2-x1;
for(i=1;i<2*x2;i++){
printf(" ");
}
printf("*");
for(i=1;i<2*x3;i++){
printf(" ");
}
printf("*");
 }
 else if(x2<x1 && x2<x3 && x1>x3){
  for(i=1;i<2*x2;i++){
printf(" ");
}
printf("*");
x1=x1-x3;
x3=x3-x2;
for(i=1;i<2*x3;i++){
printf(" ");
}
printf("*");
for(i=1;i<2*x1;i++){
printf(" ");
}
printf("*");
 }
  else if(x2<x1 && x2<x3 && x1<x3){
  for(i=1;i<2*x2;i++){
printf(" ");
}
printf("*");
x3=x3-x1;
x1=x1-x2;
for(i=1;i<2*x1;i++){
printf(" ");
}
printf("*");
for(i=1;i<2*x3;i++){
printf(" ");
}
printf("*");
 }
 else if(x3<x1 && x3<x2 && x1>x2){
  for(i=1;i<2*x3;i++){
printf(" ");
}
printf("*");
x1=x1-x2;
x2=x2-x3;
for(i=1;i<2*x2;i++){
printf(" ");
}
printf("*");
for(i=1;i<2*x1;i++){
printf(" ");
}
printf("*");
 }
  else if(x3<x1 && x3<x2 && x1<x2){
  for(i=1;i<2*x3;i++){
printf(" ");
}
printf("*");
x2=x2-x1;
x1=x1-x3;
for(i=1;i<2*x1;i++){
printf(" ");
}
printf("*");
for(i=1;i<2*x2;i++){
printf(" ");
}
printf("*");
 }
else if(x1==x2 && x2==x3){
if(y==y1){
for(i=1;i<2*x1;i++){
printf(" ");
}
printf("*");
}
}
}
}

if(y1!=y2 && y2!=y3 && y1!=y3){
if(y==y1){
for(i=1;i<2*x1;i++){
printf(" ");
}
printf("*");
}
if(y==y2){
for(j=1;j<2*x2;j++){
printf(" ");
}
printf("*");
}
if(y==y3){
for(k=1;k<2*x3;k++){
printf(" ");
}
printf("*");
}
}
printf("\n");
}
printf("+");
for(x=0;x<30;x++){
printf(" +");
}
return 0;
}

