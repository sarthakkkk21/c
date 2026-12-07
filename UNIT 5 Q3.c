// 3)Program to modify to perform calculation like addition multiplication, etc
#include<stdio.h>
int main()
{

int a= 10, b= 20, t;
int *p, *q, *temp;
int **x, **y ;
p=&a;
q=&b;
x=&p;
y=&q;

printf("add= %d\n", **x+**y);
printf("sub= %d\n", **x-**y);
printf("mul= %d\n", **x***y);        
printf("div= %f\n", (float)**x/ **y);

*temp= **x;
**x= **y;
**y= *temp;
return 0;
}
//Output
add= 30
sub= -10
mul= 200
div= 0.500000
