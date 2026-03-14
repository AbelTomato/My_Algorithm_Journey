#include <stdio.h>
#include "interact.h"
#define maxn 120

int flag[maxn+10],pri[maxn],cnt;

int work()
{
	flag[0]=flag[1]=1;
	int i,j;
	
	for(i=2;i<=maxn;i++)
	{
		if(!flag[i])
			pri[++cnt]=i;
			
		for(j=1;j<=i&&i*pri[j]<=maxn;j++)
		{
			flag[i*pri[j]]=1;
			if(i%pri[j]==0)
				break;
		}
	}
	
	int check=1;
	
	for(i=1;i<=cnt;i++)
	{
		int p=pri[i];
		if(!query(p))
			continue;
		else
		{
			for(j=2;p*j<=maxn;j++)
			{
				if(!query(p*j))
				{
					check=0;
					break;
				}
			}
			
			break;
		}
	}
	
	return check;
	//return 0;
}
