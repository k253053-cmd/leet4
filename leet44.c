#include<stdio.h>

struct box{
int length;
int width;
int height;
};

int main(){
int n,i;
struct box b;
scanf("%d",&n);
for(i=0;i<n;i++){
scanf("%d %d %d",&b.length,&b.width,&b.height);
if(b.height<41){
printf("%d\n",b.length*b.width*b.height);
}
}
return 0;
}