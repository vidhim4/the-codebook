//swap pointers
#include <stdio.h>
int swap(int *x,int *y)
{
	int t;
	t=*x;
	*x=*y;
	*y=t;
	
}
int main()
{
	int a ,b;
	printf("enter 2 integers:");
	scanf("%d%d",&a,&b);
	swap(&a,&b); //call by address
	printf("swapped values :\n");
	printf("a=%d\t b=%d");
	return 0;
	
}


