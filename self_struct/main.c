#include <stdio.h>
#include <stdlib.h>
struct code{
int i;
char c;
struct code *p;
};
int main()
{
    struct code v1,v2;
    v1.i=65;
    v1.c='z';
    v1.p=NULL;
    v2.i=55;
    v2.c='m';
    v2.p=NULL;
    v1.p=&v2;
    printf("int is %d\n char is%c\n",v1.p->i,v1.p->c);


    return 0;
}
