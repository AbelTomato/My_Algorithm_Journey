#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
int main()
{
	const maxn=1e6+10;
	char a[maxn];
	
	while(fgets(a,sizeof(a),stdin))
	{
		a[strcspn(a,"\n")]='\0';
		int i;
		int len=strlen(a);
//		printf("%d\n",len);
		
		for(i=0;i<len;i++)
		{
			if(a[i]!=' ')
			{
				printf("%c",a[i]);
			}
			else
			{
				printf(" ");
				while(a[i]==' ')
				{
					i++;
				}
				
				i--;
			}
		}
		
		printf("\n");
	}
	
	return 0;
}

