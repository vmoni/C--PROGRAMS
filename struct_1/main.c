#include <stdio.h>
#include <stdlib.h>
#include<string.h>
struct person{
char name[20];
int age;
float height;
};
int main()
{
 struct person p[2];
 struct person  *z;
 z=p;
 strcpy(z[0].name,"abi");
 z[0].age=62;
 z[0].height=5.2;
 strcpy(z[1].name,"raki");
 z[1].age=12;
 z[1].height=4.2;
 printf("name : %s\n",(z+1)->name);
 printf("Age : %d\n",z[0].age);
 printf("Height : %f\n",z[0].height);
  printf("name : %s\n",p[1].name);
 printf("Age : %d\n",p[1].age);
 printf("Height : %f\n",p[1].height);
 if(p[0].height>p[1].height)
 {
     printf("person 1 is tall\n");
 }
}
