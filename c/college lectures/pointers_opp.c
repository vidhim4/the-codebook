#include <stdio.h>
int main()
{
	int a,b,c;
	int *p,*q,*r;
	p=&a;
	q=&b;
	r=&c;
	printf("enter 2 integers ");
	scanf("%d%d",&p,&q);
	*r=*p+*q;
	printf("addition =%d",c)
}
