#include<stdio.h>
int main()
{
	int i,j;
	float sum=0,avg;
	int marks[3][4]= {
	{85,92,78,90},
	{88, 76, 95, 84},
	{90, 85, 88, 92}
	};
	for (i=0; i<3; i++)
	{
		sum=0;
			printf("\n Class %d: \t",i+1);
		for(j=0; j<4;j++)
		{
			printf("%d\t", marks[i][j]);
			sum += marks[i][j];
		}
			avg= sum/4;
				printf("Average is %.2f \n ", avg);
				}
	return 0; 
}
