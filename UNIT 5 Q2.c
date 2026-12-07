//2)Program to swap the value in pointer.

#include<stdio.h>
int main()
{
    int a= 10, b= 20;
    int *p, *q, *t;
    p=&a;
    q=&b;
    printf("before swap a= %d b= %d\n", *p, *q);
    t= p;
    p= q;
    q= t;
    printf("after swap a= %d b= %d\n", *p, *q);
    return 0;
}
//Output
before swap a= 10 b= 20
after swap a= 20 b= 10