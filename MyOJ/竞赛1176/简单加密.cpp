#include <stdio.h>
#include <stdbool.h>
int main()
{
	char c;
	while(scanf("%c",&c)!=EOF)
	{
		if(c!='\n')
		{
			if(c>='A'&&c<='Z')
			{
				printf("%c\n",c-'A'+'a');
			}
			else if(c>='a'&&c<='z')
			{
				printf("%c\n",c-'a'+'A');
			}
			else if(c>='0'&&c<='8')
			{
				printf("%c\n",c+1);
			}
			else if(c=='9')
			{
				printf("0\n");
			}
			else
			{
				printf("%d\n",c);
			}
		}
	}
	
	return 0;
}
