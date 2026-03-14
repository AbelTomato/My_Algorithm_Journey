#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<unordered_map>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=1e5+10;
struct str
{
	int t;
	int k;
}line[maxn];
int sx,sy,tx,ty;
int ans;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	
	for(int i=1;i<=n;i++)
	{
		cin>>line[i].t>>line[i].k;
	}
	
	cin>>sx>>sy>>tx>>ty;
	
	for(int i=1;i<=n;i++)
	{
		if(line[i].t==1)
		{
			if(line[i].k>=min(sx,tx)&&line[i].k<=max(sx,tx))
			{
				ans++;
			}
		}
		else
		{
			if(line[i].k>=min(sy,ty)&&line[i].k<=max(sy,ty))
			{
				ans++;
			}
		}
	}
	
	cout<<ans;
	
	return 0;
}
