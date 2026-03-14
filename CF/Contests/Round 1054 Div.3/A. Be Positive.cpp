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
const int maxn=10;
int t;
int a[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>n;
		int cnt1=0,cnt2=0;
		
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]==0)
			{
				cnt1++;
			}
			else if(a[i]==-1)
			{
				cnt2++;
			}
		}
		
		if(cnt2%2==0)
		{
			cout<<cnt1<<"\n";
		}
		else
		{
			cout<<cnt1+2<<"\n";
		}
	}
	
	return 0;
}
