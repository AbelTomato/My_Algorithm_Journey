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
int a[maxn];
int cnt[maxn],num[maxn];

bool check(int x)
{
	int len=x*(x+1)/2;
	if(len>n)
	{
		return false;
	}
	
	for(int i=1;i<=n;i++)
	{
		num[i]=0;
	}
	
	int large_cnt=0,good=0;
	for(int i=1;i<=len;i++)
	{
		if(a[i]<=x)
		{
			num[a[i]]++;
		}
		else
		{
			large_cnt++;
		}
	}
	for(int i=1;i<=x;i++)
	{
		if(num[i]==i)
		{
			good++;
		}
	}
	
	if(large_cnt==0&&good==x)
	{
		return true;
	}
	
	for(int l=2;l<=n-len+1;l++)
	{
		int r=l+len-1;
		
		if(a[l-1]<=x)
		{
			if(num[a[l-1]]==a[l-1])
			{
				good--;
			}
			num[a[l-1]]--;
			if(num[a[l-1]]==a[l-1])
			{
				good++;
			}
		}
		else
		{
			large_cnt--;
		}
		
		if(a[r]<=x)
		{
			if(num[a[r]]==a[r])
			{
				good--;
			}
			num[a[r]]++;
			if(num[a[r]]==a[r])
			{
				good++;
			}
		}
		else
		{
			large_cnt++;
		}
		
		if(large_cnt==0&&good==x)
		{
			return true;
		}
	}
	
	return false;
}

int binary(int left,int right)
{
	int mid;
	int ans=0;
	while(left<=right)
	{
		mid=((left+right)>>1);
//		cout<<left<<" "<<right<<endl;
		
		if(check(mid))
		{
			ans=mid;
			left=mid+1;
		}
		else
		{
			right=mid-1;
		}
	}
	
	return ans;
}

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cnt[i]=0;
		num[i]=0;
	}
	
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		cnt[a[i]]++;
	}
	
	if(cnt[1]==0)
	{
		return void(cout<<"0\n");
	}
	
	int maxa;
	for(int i=1;i<=n;i++)
	{
		if(cnt[i]>=i)
		{
			maxa=i;
		}
		else
		{
			break;
		}
	}
	
//	cout<<binary(1,maxa)<<"\n";
	
	for(int i=maxa;i>=1;i--)
	{
		if(check(i))
		{
			return void(cout<<i<<"\n");
		}
	}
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

