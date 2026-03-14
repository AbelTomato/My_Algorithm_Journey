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
string s;

void solve()
{
	cin>>n>>s;
	vector <int> b(n+10);
	vector <int> next_0(n+10),next_1(n+10);
	int pre_0=0,pre_1=0;
	ll ans_0=0,ans_1=0;
	
	for(int i=1;i<=n;i++)
	{
		b[i]=s[i-1]-'0';
		next_0[i]=i;
		next_1[i]=i;
	}
	
	for(int i=1;i<=n;i++)
	{
		if(b[i]==0)
		{
			if(!pre_0)
			{
				pre_0=i;
			}
			else
			{
				next_0[pre_0]=i;
				pre_0=i;
			}
		}
		else
		{
			if(!pre_1)
			{
				pre_1=i;
			}
			else
			{
				next_1[pre_1]=i;
				pre_1=i;
			}
		}
	}
	
	next_0[pre_0]=n+1;
	next_1[pre_1]=n+1;
	
	int i=1;
	while(i<=n)
	{
		if(b[i]==0)
		{
			if(i==1)
			{
				ans_0++;
				i++;
			}
			else
			{
				int now_idx=i;
				int end_idx=next_0[i];
				int cnt_0=0;
				ll sum_0=i;
				int pre_end=i;
				
				while(now_idx>cnt_0&&end_idx<=n)
				{
					sum_0+=end_idx;
					cnt_0++;
					pre_end=end_idx;
					end_idx=next_0[end_idx];
				}
				
				if(cnt_0==now_idx)
				{
					i=pre_end;
					cnt_0--;
				}
				else
				{
					i=end_idx;
				}
				sum_0-=cnt_0*(cnt_0+1)/2;
				ans_0+=sum_0;
			}
		}
		else
		{
			i++;
		}
	}
	
	i=1;
	while(i<=n)
	{
		if(b[i]==1)
		{
			if(i==1)
			{
				ans_1++;
				i++;
			}
			else
			{
				int now_idx=i;
				int end_idx=next_1[i];
				int cnt_1=0;
				ll sum_1=i;
				int pre_end=i;
				
				while(now_idx>cnt_1&&end_idx<=n)
				{
					sum_1+=end_idx;
					cnt_1++;
					pre_end=end_idx;
					end_idx=next_1[end_idx];
				}
				
				if(cnt_1==now_idx)
				{
					i=pre_end;
					cnt_1--;
				}
				else
				{
					i=end_idx;
				}
				sum_1-=cnt_1*(cnt_1+1)/2;
				ans_1+=sum_1;
			}
		}
		else
		{
			i++;
		}
	}
	
	cout<<min(ans_0,ans_1)<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
//	freopen("favor3.in","r",stdin);
//	freopen("favor3.out","w",stdout);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
