#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define max_len 10000

bool is_empty(char *str)
{
	int i;
	int len=strlen(str);
	bool check=true;
	
	for(i=0;i<len;i++)
	{
		if(str[i]!=' '&&str[i]!='\n'&&str[i]!='\0'&&str[i]!='\t')
		{
			check=false;
			break;
		}
	}
	
	return check;
}

int main()
{
	char line[max_len];
	bool flag=false;
	int cnt=0;
	
	while(fgets(line,sizeof(line),stdin)!=NULL)
	{
		line[strcspn(line,"\n")]='\0';
		if(strcmp(line,"#")==0)
		{
			if(flag)
			{
				flag=false;
				printf("%d\n",cnt);
				cnt=0;
			}
			else
			{
				flag=true;
			}
		}
		else
		{
			if(!is_empty(line))
				cnt++;
		}
	}
	
	return 0;
}

