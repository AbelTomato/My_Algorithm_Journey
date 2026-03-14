#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 210
#define max_len 110

char word[maxn][max_len];
char line[maxn*max_len];
int num[maxn][max_len];
int val[maxn];

typedef struct
{
	ull val,idx;
	char word[max_len];
	ull num[max_len];
}elem;

int transform(char c)
{
	if(isdigit(c))
		return c-'0';
	else if(isalpha(c))
	{
		if(c>='A'&&c<='Z')
			return c-'A'+1;
		else
			return c-'a'+1;
	}
}

int cmp(const void *a,const void *b)
{
	elem *wa=(elem*)a;
	elem *wb=(elem*)b;
	
	if(wa->val>wb->val)
		return -1;
	if(wa->val<wb->val)
		return 1;
	return wa->idx-wb->idx;
}

int main()
{
	while(fgets(line,sizeof(line),stdin)!=NULL)
	{
		line[strcspn(line,"\n")]='\0';
		char *chunk=strtok(line," \t\r\n");
		int cnt=0;
		elem s[maxn];
		
		while(chunk!=NULL)
		{
			strcpy(s[++cnt].word,chunk);
			s[cnt].idx=cnt;
			s[cnt].num[0]=0;
			chunk=strtok(NULL," \t\r\n");
		}
		
		int i,j;
		
		for(i=1;i<=cnt;i++)
		{
			int len=strlen(s[i].word);
			for(j=0;j<len;j++)
			{
				int res=transform(s[i].word[j]);
				if(res<10)
					s[i].num[++s[i].num[0]]=res;
				else
				{
					s[i].num[++s[i].num[0]]=res/10;
					s[i].num[++s[i].num[0]]=res%10;
				}
			}
			
			s[i].val=0;
			int cur_p=1;
			for(j=s[i].num[0];j>=1;j--)
			{
				s[i].val+=s[i].num[j]*cur_p;
				cur_p*=10;
			}
		}
		
		qsort(s+1,cnt,sizeof(elem),cmp);
		
		for(i=1;i<=cnt;i++)
		{
			printf("%s",s[i].word);
			if(i<cnt)
				printf(" ");
		}
		printf("\n");
	}
	
	return 0;
}

