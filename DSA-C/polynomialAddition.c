#include <stdio.h>
typedef struct {
	int coeff;
	int exp;
}Term;

int main() {

	int n1,n2;
	//first polynomial
	printf("enter number of terms in the first polynomial");
	scanf("%d",&n1);
	Term p1[n1];
	printf("enter %d of terms and 'coeff exp' in the decending order",n1);
	for(int i=0;i<n1;i++)
	{
		scanf("%d %d",&p1[i].coeff,&p1[i].exp);
	}
	//second polynomial
	printf("enter number of terms in the second polynomial");
	scanf("%d",&n2);
	Term p2[n2];
	printf("enter %d of terms and 'coeff exp' in the decending order",n2);
	for(int j=0;j<n2;j++)
	{
		scanf("%d %d",&p2[j].coeff,&p2[j].exp);
	}
	//resultant polynomial
	Term p3[n1+n2];
	int i=0,j=0,k=0;
	
	while(i<n1 && j<n2)
	{
		if(p1[i].exp == p2[j].exp)
		{
			p3[k].coeff=p1[i].coeff+p2[j].coeff;
			p3[k].exp = p1[i].exp;
			i++;
			j++;
			k++;
		}
		else if(p1[i].exp > p2[j].exp)
		{
			p3[k].coeff = p1[i].coeff;
			p3[k].exp = p1[i].exp;
			i++;
			k++;
		}
		else
		{
			p3[k].coeff=p2[j].coeff;
			p3[k].exp=p2[j].exp;
			j++;
			k++;
		}
		
	}
	while(i<n1){
		p3[k]=p1[i];
		k=k+1;
		i=i+1;
	}
	while(j<n2){
		p3[k]=p2[j];
		k=k+1;
		j=j+1;
	}
	
	for(int d=0;d<k;d++)
	{
		if(p3[d].coeff == 0)
		{ 
			continue;
		}
		
		
		
		if(d>0 && p3[d].coeff>0){
			printf("+");
		}
		
				
		if(p3[d].exp == 0){
			printf("%d",p3[d].coeff);
		}
		else if(p3[d].exp==1)
		{
			printf("%dx",p3[d].coeff);
		}
		else
		printf("%dx^%d",p3[d].coeff,p3[d].exp);
		
	}
	printf("\n");

return 0;
}
	