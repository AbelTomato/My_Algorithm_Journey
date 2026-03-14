#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	
	if(n>m)
	{
		cout<<-1;
	}
	else
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				int now_val=j+i-1;
				
				if(now_val!=m)
				{
					now_val%=m;
				}
				
				cout<<now_val<<" ";
			}
			cout<<"\n";
		}
	}
	
	return 0;
}
