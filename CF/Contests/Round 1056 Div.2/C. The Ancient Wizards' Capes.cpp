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
int n;
const int maxn=1e5+10;
const int mod=676767677;
int a[maxn];
int diec[maxn];
int sum[maxn];

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	int cnt=0;
	for(int i=0;i<=1;i++)
	{
		int total=i;
		int cur=i;
		bool valid=true;
		
		for(int j=1;j<n;j++)
		{
			int diff=a[j+1]-a[j];
			if(abs(diff)>=2)
			{
				return void(cout<<"0\n");
			}
			
			int next_c=1-cur-diff;
			if(next_c<0||next_c>1)
			{
				valid=false;
				break;
			}
			
			total+=next_c;
			cur=next_c;
		}
		
		if(valid&&a[1]==1+total-i)
		{
			cnt++;
		}
	}
	
	cout<<cnt<<"\n";
	
//	for(int i=1;i<=n;i++)
//	{
//		diec[i]=-1;
//	}
//	for(int i=1;i<=n;i++)
//	{
//		cin>>a[i];
//	}
//	
//	int cnt=1;
//	for(int i=1;i<n;i++)
//	{
//		if(abs(a[i]-a[i+1])>=2)
//		{
//			return void(cout<<0<<"\n");
//		}
//		
//		if(a[i]==a[i+1]+1)
//		{
//			if(diec[i]==0)
//			{
//				return void(cout<<0<<"\n");
//			}
//			
//			if(cnt>1)
//			{
//				if(cnt%2==1)
//				{
//					diec[i]=0;
//				}
//				else
//				{
//					diec[i]=1;
//				}
//
//			}
//			cnt=1;
//			diec[i]=diec[i+1]=1;
//		}
//		else if(a[i]==a[i+1]-1)
//		{
//			if(diec[i]==1)
//			{
//				return void(cout<<0<<"\n");
//			}
//			
//			cnt=1;
//			diec[i]=diec[i+1]=0;
//		}
//		else
//		{
//			if(cnt%2==1)
//			{
//				diec[i]=1;
//			}
//			else
//			{
//				diec[i]=0;
//			}
//			
//			cnt++;
//		}
//	}
//	
//	for(int i=1;i<=n;i++)
//	{
//		sum[i]=sum[i-1]+diec[i];
//	}
//	
//	for(int i=1;i<=n;i++)
//	{
//		if(i-1-sum[i-1]+sum[n]-sum[i]+1!=a[i])
//		{
//			return void(cout<<0<<"\n");
//		}
//	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
