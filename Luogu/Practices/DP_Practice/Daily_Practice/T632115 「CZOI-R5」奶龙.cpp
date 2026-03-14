#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m,k;
const int maxn=200010;
bool flag[maxn];
int a[maxn];
int dis[maxn];
int cnt;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m>>k;
	int num=n;
	for(int i=1;i<=m;i++)
	{
		cin>>a[i];
		if(!flag[a[i]])
		{
			flag[a[i]]=1;
			dis[++cnt]=a[i];
			num--;
		}
	}
	if(m*k<num||m*k>=n)
	{
		cout<<-1;
	}
	else
	{
		int i=1;
		bool check=false;
		int j;
		int diff=0;
		while(i<=n&&num>=0)
		{
			if(check)
			{
				if(!flag[i])
				{
					if(diff)
					{
						for(int l=j;l<=j+diff;l++)
						{
							cout<<dis[l]<<" "<<i<<endl;
							dis[l]=i;
						}
						flag[i]=1;
						j+=diff;
						diff=0;
						if(j>cnt)
						{
							check=false;
						}
					}
					else
					{
						cout<<dis[j]<<" "<<i<<endl;
						dis[j]=i;
						flag[i]=1;
						j++;
						if(j>cnt)
						{
							check=false;
						}
					}
				}
				i++;
			}
			else if(num>=cnt)
			{
				num-=cnt;
				check=true;
				j=1;
			}
			else
			{
				diff=cnt-num;
				cnt-=diff;
				check=true;
				num-=cnt;
				j=1;
			}
		}
	}
	return 0;
}
