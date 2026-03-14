#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1010
#define max_len 70

int k,n;
char name[maxn][max_len];

int main()
{
	scanf("%d",&k);
	while(k--)
	{
		scanf("%d",&n);
		
		int i,j;
		int min_len=max_len;
		
		for(i=1;i<=n;i++)
		{
			scanf("%s",name[i]);
			min_len=(min_len < strlen(name[i]) ? min_len : strlen(name[i]));
		}
		
		int prefix=-1;
		for(i=0;i<min_len;i++)
		{
			bool is_valid=true;
			char cur=name[1][i];
			for(j=2;j<=n;j++)
			{
				if(name[j][i]!=cur)
				{
					is_valid=false;
					break;
				}
			}
			
			if(is_valid)
				prefix=i+1;
			else
				break;
		}
				
		if(prefix==-1)
			printf("No public family");
		else
		{
			char *ans=(char*)malloc(max_len);
			strncpy(ans,name[1],prefix);
			ans[prefix]='\0';
			printf("%s",ans);
		}
		
		if(k)
			printf("\n");
	}
	
	return 0;
}

