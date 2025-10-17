#include <stdio.h>
void main()
{
	int arr[50],i,num,size,flag=0,pos;
	printf("enter the size of the array");
	scanf("%d",&size);
	printf("enter the numbers in array");
	for(i=0;i<size;i++)
	{
		scanf("%d",&arr[i]);	
	}
	printf("enter the numbers in array to be searched");
	scanf("%d",&num);
	for(i=0;i<size;i++)
	{
		if(arr[i]==num)
		{
			flag=1;
			pos=i+1;
			
		}
		
	}
	if(flag==1)
	{
		printf("the number %d found at %d",num,pos);
	}	
	else
	{
		printf("the number not found in the array");
	}

}