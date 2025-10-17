
#include <stdio.h>
void main()
{
	int arr[50],i,j,size,temp,search,position,mid,found;
	
	printf("enter the size of the array\t");
	scanf("%d",&size);
	printf("enter the numbers in the aray\t");
	for(i=0;i<size;i++)
	{
		scanf("%d",&arr[i]);
	}
	//sort the array in asenting order
	
	for(i=0;i<size;i++)
	{
		for(j=0;j<size-i-1;j++)
		{
			if(arr[j]>arr[j+1])
			{
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	
	//sorted array
	printf("sorted array:\t");
	for(i=0;i<size;i++)
	{
		printf("%d ",arr[i]);
	}
	
	//binary search
	printf("enter the number to be searched:\t");
	scanf("%d",&search);
	int low=0;
	int high=size-1;
	
	while(low<=high)
	{
		mid = (low+high)/2;
		if(arr[mid]==search)
		{
			printf("the number %d found in the array at position %d\n",search,mid+1);
			found=1;
			break;
		}
		else if(arr[mid]>search)
		{
			high=mid-1;
		}
		else
		{
			low=mid+1;
		}
		if(!found)
		{
			printf("the number not found in the array\n");
		
		}
	
	
	}
	
	
	
}