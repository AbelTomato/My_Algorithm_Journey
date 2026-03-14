#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 100010

int x;
char line[maxn];

int main()
{
	while(scanf("%d",&x)!=EOF)
	{
		fgets(line,sizeof(line),stdin);
		line[strcspn(line,"\n")]='\0';
		int i;
		int len=strlen(line);
		
		for(i=1;i<len;i++)
		{
			char c=line[i];
			char res=c;
			if(c>='A'&&c<='Z')
			{
				if(c+x>'Z')
					res=c+x-26;
				else
					res=c+x;
			}
			else if(c>='a'&&c<='z')
			{
				if(c+x>'z')
					res=c+x-26;
				else
					res=c+x;
			}
			
			printf("%c",res);
		}
		
		printf("\n");
	}
	
	return 0;
}

