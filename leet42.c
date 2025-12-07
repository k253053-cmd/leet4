#include<stdio.h>
int tribonacci(int n){
int i;
int a=0,b=1,c=1,d;
if(n==0){
return 0;
}
if(n==1){
return 1;
}
if(n==2){
return 1;
}
for(i=3;i<=n;i++){
d=a+b+c;
a=b;
b=c;
c=d;
}
return c;
}
int main(){
int n1=4;
int n2=25;
int n3=0;
printf("example 1:\n");
printf("input: n=%d\n",n1);
printf("output: %d\n",tribonacci(n1));
printf("\nexample 2:\n");
printf("input: n=%d\n",n2);
printf("output: %d\n",tribonacci(n2));
printf("\nexample 3:\n");
printf("input: n=%d\n",n3);
printf("output: %d\n",tribonacci(n3));
return 0;
}