#include<stdio.h>
#include<string.h>

struct student{
int age;
char first_name[50];
char last_name[50];
int standard;
};

int main(){
struct student s;
scanf("%d",&s.age);
scanf("%s",s.first_name);
scanf("%s",s.last_name);
scanf("%d",&s.standard);
printf("%d %s %s %d",s.age,s.first_name,s.last_name,s.standard);
return 0;
}