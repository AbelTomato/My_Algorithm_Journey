#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 110

char a[maxn],b[maxn],c[maxn];

bool check_bigger(char *a,char *b)
{
	int lena=strlen(a),lenb=strlen(b);
	if(lena>lenb)
		return true;
	else if(lena<lenb)
		return false;
	else
	{
		int i;
		for(i=0;i<lena;i++)
		{
			if(a[i]!=b[i])
				return a[i]>=b[i];
		}
		
		return true;
	}
}

void reverse(char *str,char *res)
{
	int len=strlen(str),i;
	for(i=0;i<len;i++)
		res[i]=str[len-i-1];
	res[len]='\0';
}

void big_subtraction(char *a,char *b,char *c)
{
	bool is_neg=!check_bigger(a,b);
	int lena=strlen(a),lenb=strlen(b);
	
	if(is_neg)
	{
		char temp[maxn];
		strcpy(temp,a);
		strcpy(a,b);
		strcpy(b,temp);
	}
	
	char reva[maxn],revb[maxn];
	reverse(a,reva);
	reverse(b,revb);
	
	int i;
	char res[maxn];
	
	for(i=0;i<lena;i++)
	{
		int x=(i<lena ? reva[i]-'0' : 0);
		int y=(i<lenb ? revb[i]-'0' : 0);
		
		if(x>=y)
			res[i]=x-y+'0';
		else
		{
			res[i]=x+10-y+'0';
			reva[i+1]--;
		}
	}
	
	char ans[maxn];
	reverse(res,ans);
	strcpy(c,ans);
}

int main()
{
	while(scanf("%s%s",a,b)!=EOF)
	{
		memset(c,0,sizeof(c));
		big_subtraction(a,b,c);
		printf("%s\n",c);
	}
	
	return 0;
}

