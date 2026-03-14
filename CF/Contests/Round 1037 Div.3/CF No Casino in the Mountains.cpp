#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
int n,k;
int a;
int ans,cnt;
bool flag;
int main()
{
	scanf("%d",&t);
	while(t)
	{
		t--;
		scanf("%d%d",&n,&k);
		ans=0;
		cnt=0;
		flag=true;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a);
			if(a==0)
			{
				if(flag)
				{
					cnt++;
				}
				else
				{
					flag=true;
				}
			}
			else
			{
				flag=true;
				cnt=0;
			}
			if(cnt==k)
			{
				ans++;
				cnt=0;
				flag=false;
			}
		}
		std::cout<<ans<<endl;
	}
	return 0;
}
