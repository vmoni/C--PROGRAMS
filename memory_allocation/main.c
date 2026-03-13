

#include <stdio.h>
#include <stdlib.h>

//#pragma pack(1)
union code{

int x ;//4 bytes
//float d;//4 bytes
char c;
float d;
//1 bytes

};
int main()
{
    union code v1;
    v1.x=1;
    v1.c='z';
    v1.d=4.2;
    //v1.d=4.2

    printf("size is %d bytes\n",sizeof(v1));
    printf("intiger : %d\n",v1.x);
    printf("char : %c",v1.c);
    printf("char : %f",v1.d);


    return 0;
}
