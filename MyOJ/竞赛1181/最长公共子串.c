#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1010

int dp[maxn][maxn];
char ans[maxn];
char s1[maxn],s2[maxn];

int max(int a,int b)
{
	return (a>b ? a : b);
}

int main()
{
	while(scanf("%s%s",s1,s2)!=EOF)
	{
		int len1=strlen(s1),len2=strlen(s2);
			
		int i,j;
		int max_len=0;
		int end_pos=-1;
		for(i=1;i<=len1;i++)
		{
			for(j=1;j<=len2;j++)
			{
				if(s1[i-1]==s2[j-1])
				{
					dp[i][j]=dp[i-1][j-1]+1;
					
					if(dp[i][j]>max_len)
					{
						max_len=dp[i][j];
						end_pos=i-1;
					}
				}
				else
					dp[i][j]=0;
			}
		}
		
		if(max_len==0)
			printf("#\n");
		else
		{
			for(i=end_pos-max_len+1;i<=end_pos;i++)
				printf("%c",s1[i]);
			printf("\n"); 
		}
	}
	
	return 0;
}

