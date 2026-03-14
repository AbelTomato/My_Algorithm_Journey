#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 10010

int main()
{
	char line[maxn];
	while(fgets(line,sizeof(line),stdin)!=NULL)
	{
		line[strcspn(line,"\n")]='\0';
		int len=strlen(line);
		
		if(strcmp(line,"#")==0)
			continue;
			
		int l=0,r=0;
		while(r<len)
		{
			while(r<len-1&&line[r+1]!=' ')
				r++;
				
			int i;
			for(i=r;i>=l;i--)
				printf("%c",line[i]);
				
			if(r<len-1)
				printf(" ");
				
			l=r+2,r=l;
		}
		
		printf("\n");
	}
	
	return 0;
}

