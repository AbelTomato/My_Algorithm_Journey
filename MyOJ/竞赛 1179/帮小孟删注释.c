#include <stdio.h>
#include <string.h>
int main()
{
	char s[1000]={0};
	int flag=0,len,i,flag1;
	while (gets(s)!=0) {
	flag1=0;
	len=strlen(s);
	if (len==0)continue;
	if (len==3&&s[0]=='#'&&s[1]=='#'&&s[2]=='#') continue;
	for (i=0;i<len;i++) {
	if (s[i]=='/'&&i+1<len&&s[i+1]=='*'&&flag==0) {
	i++;
	flag=1;
	continue;
	}
	if (s[i]=='*'&&s[i+1]=='/'&&flag==1&&i+1<len) {
	i++;
	flag=0;
	continue;
	}
	if (flag==1)continue;
	if (s[i]=='/'&&s[i+1]=='/'&&i+1<len) {
	i++;
	break;
	}
	printf("%c",s[i]);
	flag1=1;
	}
	if(flag1==1) printf("\n");
	}
	return 0;
}
