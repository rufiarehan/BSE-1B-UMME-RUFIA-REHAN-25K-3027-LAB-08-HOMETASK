#include<stdio.h>
int main()
{ 
	int i,j,k;
	int array[2][12]={
{12, 10, 15, 8, 5, 20, 25, 30, 10, 5, 8, 15},{10, 12, 18, 9, 6, 22, 28, 35, 12, 7, 9, 16}
};
	for (i=0; i<2; i++)
	{
		for(j=0; j<12;j++)
		{
				printf("\n Year %d:", i+1);
		printf(" Month %d has %d photos", j+1,array[i][j]);
	
		}
	printf("\n");
				}
return 0;
}
