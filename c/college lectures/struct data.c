//declare a strcuture data type to store record of n students 
#include <stdio.h>
struct student
{
	int roll;
	char name[50];
	float marks;	
};
int main()
{	
	int i,n;
	printf("how many students: ");
	scanf("%d",&n);
	
	struct student s[n]; //reserves memory
	printf("enter following details : \n");
	for (i=0;i<n;i++)
	
	{
		printf("Student %d  \n ",i+1);
		
		printf("\nenter roll : ");
		scanf("%d",&s[i].roll);
		fflush(stdin);
		
		printf("\nenter name : ");
		gets(s[i].name);
		
		printf("\nenter marks : ");
		scanf("%f",&s[i].marks);
		
	}
	printf("roll no\tname\tmarks\n");
	for (i=0;i<n;i++)
	{
		printf("%d\t%s\t%f\n",s[i].roll,s[i].name,s[i].marks);
		
	}
	return 0;
}
