#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<random>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=510;
int line_max[maxn];
bool flag[maxn];
int maxr;
int r,c;

bool cmp(pair <int,int> x,pair <int,int> y)
{
	return x.first>y.first;
}

bool check(ll x)
{
//	mt19937 rng(random_device{}());
//	uniform_int_distribution<int> dist(1,maxr);
	
	for(int i=1;i<=maxr;i++)
	{
		flag[i]=0;
	}
	
	vector<pair<int, int>> tasks;
	for(int i=1;i<=maxr;i++)
	{
		if(line_max[i]>0)
		{
			tasks.push_back({line_max[i], i});
		}
	}
	
	sort(tasks.begin(),tasks.end(),cmp);
	
	ll time_y=0,time_s=0;
	int y_max_r=0;
	for(auto task:tasks)
	{
		int cost_time=task.first;
		int id=task.second;
		
		int new_maxr=max(y_max_r,id);
		ll total=time_y+2*cost_time+2*new_maxr;
		
		if(total<=x)
		{
			time_y+=2*cost_time;
			y_max_r=new_maxr;
			flag[id]=1;
		}
	}
	
	time_y+=2*y_max_r;
	
//	int cnt=0;
//	ll time_y=0,time_s=0;
//	int y_max_r=0;
//	while(1)
//	{
//		int l=dist(rng);
////		cout<<l<<"\n";
//		
//		if(!flag[l])
//		{
//			y_max_r=max(y_max_r,l);
//			
//			if(time_y+2*y_max_r+2*line_max[l]<x)
//			{
//				cnt=0;
//				time_y+=2*line_max[l];
//				flag[l]=1;
//			}
//			else
//			{
//				cnt++;
//			}
//		}
//		else
//		{
//			cnt++;
//		}
//		
//		if(cnt>=maxr*maxr*maxr)
//		{
//			break;
//		}
//	}
//	
//	time_y+=2*y_max_r;
	
	int s_max_r=0;
	for(int i=1;i<=maxr;i++)
	{
		if(!flag[i]&&line_max[i])
		{
			s_max_r=max(s_max_r,i);
			time_s+=2*line_max[i];
		}
	}
	
	time_s+=2*s_max_r;
	
//	cout<<time_y<<" "<<time_s<<"\n";
	if(time_y>x||time_s>x)
	{
		return false;
	}
	else
	{
		return true;
	}
}

ll binary(ll left,ll right)
{
	ll mid;
	ll ans;
	
	while(left<=right)
	{
		mid=((left+right)>>1);
		
		if(check(mid))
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
	maxr=0;
	for(int i=1;i<=maxn;i++)
	{
		line_max[i]=0;
	}
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>r>>c;
		maxr=max(maxr,r);
		line_max[r]=max(line_max[r],c);
	}
	
	ll right=0;
	right+=2*maxr;
	for(int i=1;i<=maxr;i++)
	{
		right+=2*line_max[i];
	}
	
	cout<<binary(1,right)<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
//	freopen("siblings3.in","r",stdin);
//	freopen("siblings3.out","w",stdout);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}

