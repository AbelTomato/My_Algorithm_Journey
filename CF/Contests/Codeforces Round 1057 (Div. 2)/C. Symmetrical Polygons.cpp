#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<set>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=2e5+10;
ll a[maxn];

bool cmp(ll x,ll y)
{
	return x>y;
}

void solve()
{
	cin>>n;
	map <ll,ll> cnt;
	ll even_len=0;
	ll edge_cnt=0;
	
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		cnt[a[i]]++;
	}
	
	vector <ll> res;
	for(auto& [len,num]:cnt)
	{
		edge_cnt+=(num/2)*2;				//记录边数
		even_len+=(num/2)*2*len;			//将所有数目大于等于2的木棍按照两个两个配对的方式加入当前长度
		
		if(num%2==1)		//若当前长度的木棍的数目为奇数，则必然剩余有一根木棍，将其加入res中
		{
			res.push_back(len);
		}
	}
	
	if(even_len==0)
	{
		return void(cout<<"0\n");			//若没有一种长度的木棍可以组成两个一对，则显然无解
	}
	
	sort(res.begin(),res.end(),cmp);		//将res从大到小排序，贪心选择尽量长的棍作为对称轴上的边
	
	ll ans=even_len;
	ll max_val=0,sec_val=0;
	for(auto now_val:res)
	{
		if(max_val==0)
		{
			max_val=now_val;
			if(even_len>max_val)
			{
				ans=max(ans,even_len+max_val);
			}
		}
		else if(sec_val==0)
		{
			sec_val=now_val;
			if(even_len+sec_val>max_val)
			{
				ans=max(ans,even_len+max_val+sec_val);
				break;
			}
			else
			{
				max_val=sec_val;
				sec_val=0;
				if(even_len>max_val)
				{
					ans=max(ans,even_len+max_val);
				}
			}
		}
		
//		if(now_val>max_val)
//		{
//			sec_val=max_val;
//			max_val=now_val;
//			
//			if(even_len+sec_val>max_val)
//			{
//				ans=max(ans,even_len+max_val+sec_val);
//			}
//			if(even_len>max_val)
//			{
//				ans=max(ans,even_len+max_val);
//			}
//			if(even_len>sec_val)
//			{
//				ans=max(ans,even_len+sec_val);
//			}
//		}
//		else if(now_val>sec_val)
//		{
//			sec_val=now_val;
//			
//			if(even_len+sec_val>max_val)
//			{
//				ans=max(ans,even_len+max_val+sec_val);
//			}
//			if(even_len>max_val)
//			{
//				ans=max(ans,even_len+max_val);
//			}
//			if(even_len>sec_val)
//			{
//				ans=max(ans,even_len+sec_val);
//			}
//		}
		
		
//		if(!max_val)
//		{
//			max_val=now_val;
//			if(even_len>now_val)
//			{
//				ans=max(ans,even_len+max_val);
//			}
//		}
//		else if(!sec_val)
//		{
//			sec_val=now_val;
//			if(even_len+sec_val>max_val)
//			{
//				ans=max(ans,even_len+max_val+sec_val);
////				break;
//			}
//			else
//			{
//				max_val=sec_val;
//				sec_val=0;
//				if(even_len>max_val)
//				{
//					ans=max(ans,even_len+max_val);
//				}
//			}
//		}
	}
	
	if(ans==even_len)
	{
		if(edge_cnt<=2)
		{
			cout<<"0\n";
		}
		else
		{
			cout<<ans<<"\n";
		}
	}
	else
	{
		cout<<ans<<"\n";
	}
	
//	sort(a+1,a+n+1,cmp);
	
//	int cnt_edge=0;
//	for(auto it=s.rbegin();it!=s.rend();it++)
//	{
//		ll now_val=*it;
//		ll num=mp[now_val]/2;
//		
//		cnt_edge+=num*2;
//		ans+=num*2*now_val;
//		mp[now_val]-=num*2;
//	}
//	
//	if(ans==0)
//	{
//		return void(cout<<"0\n");
//	}
//	
//	ll max_val=0,sec_val=0;
//	for(auto it=s.rbegin();it!=s.rend();it++)
//	{
//		ll now_val=*it;
//		
//		if(mp[now_val])
//		{
//			if(!max_val)
//			{
//				max_val=now_val;
//			}
//			else if(!sec_val)
//			{
//				sec_val=now_val;
//				
//				if(ans+sec_val>max_val)
//				{
//					ans+=sec_val+max_val;
//					break;
//				}
//				else
//				{
//					max_val=sec_val;
//					sec_val=0;
//				}
//			}
//		}
//	}
//	
//	if(!max_val)
//	{
//		if(cnt_edge<=2)
//		{
//			cout<<"0\n";
//		}
//		else
//		{
//			cout<<ans<<"\n";
//		}
//	}
//	else if(!sec_val)
//	{
//		if(ans>max_val)
//		{
//			cout<<ans+max_val<<"\n";
//		}
//		else if(cnt_edge>2)
//		{
//			cout<<ans<<"\n";
//		}
//		else
//		{
//			cout<<"0\n";
//		}
//	}
//	else
//	{
//		cout<<ans<<"\n";
//	}
//	
//	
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
