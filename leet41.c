#include<stdio.h>
int climbstairs(int n){
int i;
int a=1,b=1,c;
if(n==1){
return 1;
}
for(i=2;i<=n;i++){
c=a+b;
a=b;
b=c;
}
return b;
}
int main(){
int n1=2;
int n2=3;
int n3=5;
printf("example 1:\n");
printf("input: n=%d\n",n1);
printf("output: %d\n",climbstairs(n1));
printf("\nexample 2:\n");
printf("input: n=%d\n",n2);
printf("output: %d\n",climbstairs(n2));
printf("\nexample 3:\n");
printf("input: n=%d\n",n3);
printf("output: %d\n",climbstairs(n3));
return 0;
}