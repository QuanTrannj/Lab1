#include <stdio.h>
#include <string.h>
#include <ctype.h>

int max1(char a[][100], int count[], int n);
int max2(char a[][100], int count[], int n);

int main()
{
	int n;
	scanf("%d", &n);
	getchar();
	
	char a[n][100];
	int count[n];
	
	for(int i= 0; i < n; i++)
	{
		count[i] = 1;
	}
	
	for(int i= 0; i < n; i++)
	{
		scanf("%[^\n]", a[i]);
		getchar();
	}
	
	for(int i = 0; i < n - 1; i++)
	{
			if(count[i] == 0)
			{
				continue;
			}
		for(int j = i + 1; j < n; j++)
		{
		
			if(strcmp(a[i], a[j]) == 0)
			{
				count[i]++;
				count[j] = 0;
				
			}
		}
	}
	for(int i = 0; i < n; i++)
	{
		printf("%s : %d\n", a[i], count[i]);
	}
	
	int max11 = max1(a, count, n);
	int max21 = max2(a, count, n);
	printf("MAX1 %d\n", max11);
	printf("MAX2 %d\n", max21);
	
	printf("OUTPUT\n");
	int countc = 0;

	while(countc < 2)
	{	
	for(int i = 0; i < n; i++)
	{
		if(count[i] > 0)
		{
		
		if(max11 == count[i])
		{
			printf("%s\n", a[i]);
			count[i] = 0;
			countc++;
		}
	
		}
	}
	for(int i = 0; i < n; i++)
	{
		if(count[i] > 0)
		{
		if(max21 == count[i])
		{
			printf("%s\n", a[i]);
			count[i] = 0;
			countc++;
			break;
		}
		}
	}
	}
	
	system("pause");
	
	return 0;
}

int max1(char a[][100], int count[], int n)
{
	int max1 = 0;
	for(int i = 0; i < n; i++)
	{
		if(max1 < count[i])
		{
			max1 = count[i];
		}
	}
	return max1;
}

int max2(char a[][100], int count[], int n)
{
	int max2 = 0;
	for(int i = 0; i < n; i++)
	{
		if(max1(a, count, n) == count[i])
		{
			continue;
		}
		else if(max2 < count[i])
		{
			max2 = count[i];
		}
	}
	return max2;
}
