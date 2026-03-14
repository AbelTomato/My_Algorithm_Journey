#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
int a[20],b[20];
const int INF=1e9;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	
	while(t--)
	{
		cin>>n;
		
		int ans=0;
		
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>b[i];
			if(a[i]>b[i])
			{
				ans+=a[i]-b[i];
			}
		}
		
		cout<<ans+1<<endl;
	}
	return 0;
}
