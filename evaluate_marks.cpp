#include<stdio.h>
int main(void)
{
	int marks;
	printf("ENTER YOUR MARKS: ");
	scanf("%d", &marks);
	
	if(marks >= 50 && marks <= 100)
	
	{
		printf("you have passed");
		printf("\ncongulatulation!");
	}
	else if (marks >= 0 && marks <=49)
	{
		printf("you have failed");
		printf("\nsorry, you have retake!");
	}
	else
	{
		printf("invalid input!!!\nmarks have to be between 0 and 100");
	}
	return 0;
}
