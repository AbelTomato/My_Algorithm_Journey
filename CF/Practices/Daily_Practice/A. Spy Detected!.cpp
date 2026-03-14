#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=110;
int a[maxn];
int t;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>n;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		
		if(a[1]!=a[2]&&a[1]!=a[3])
		{
			cout<<"1\n";
		}
		else
		{
			for(int i=2;i<n;i++)
			{
				if(a[i]!=a[i-1]&&a[i]!=a[i+1])
				{
					cout<<i<<"\n";
				}
			}
			
			if(a[n]!=a[n-1]&&a[n]!=a[n-2])
			{
				cout<<n<<"\n";
			}
		}
	}
	
	return 0;
}
