#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<set>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int l,r;
set <int> used;
const int maxn=2e5+10;

int binary(int left,int right,int x)
{
	int mid;
	int ans;
	
	while(left<=right)
	{
		mid=((left+right)>>1);
		
		if(pow(2,mid)-1>=x&&!used.count(pow(2,mid)-1))
		{
			ans=mid;
			right=mid-1;
		}
		else
		{
			left=mid+1;
		}
	}
	
	return ans;
}

void solve()
{
	cin>>l>>r;
	ll n=r-l;
	ll sum=n*(n+1);
	used.clear();
	int flag[maxn];
	for(int i=0;i<=r;i++)
	{
		flag[i]=-1;
	}
	
	vector <int> ans;
	cout<<sum<<"\n";
	for(int i=r;i>=0;i--)
	{
		if(flag[i]!=-1)
		{
			ans.push_back(flag[i]);
			continue;
		}
		
		for(int k=25;k>=0;k--)
		{
			int p=pow(2,k)-1;
			int j=i^p;
			if(!used.count(j)&&j<=r&&(i+j)==(i|j))
			{
				ans.push_back(j);
				flag[j]=i;
				used.insert(j);
				break;
			}
		}
	}
	
	reverse(ans.begin(),ans.end());
	for(auto x:ans)
	{
		cout<<x<<" ";
	}
	cout<<"\n";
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
