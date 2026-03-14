#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n,m,x,y;
int a,b;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>n>>m>>x>>y;
		for(int i=1;i<=n;i++)
		{
			cin>>a;
		}
		for(int i=1;i<=m;i++)
		{
			cin>>b;
		}
		
		cout<<n+m<<"\n";
	}
	
	return 0;
}
