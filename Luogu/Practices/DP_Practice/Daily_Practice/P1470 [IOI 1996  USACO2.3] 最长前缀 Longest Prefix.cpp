#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<set>
#define ll long long
#define ull unsigned long long
using namespace std;

const int maxn=210;
const int max_len=2e5+10;
set <string> p_set;
string s="";
string ele;
int cnt;
//bool dp[max_len][11];
bool dp[max_len];
int max_len_p;
int ans;

//void dfs(int idx,int now_len)
//{
//	ans=max(ans,now_len);
//	
//	for(int i=1;i<=max_len_p;i++)
//	{
//		if(dp[idx][i])
//		{
//			dfs(idx+i,now_len+i);
//		}
//	}
//}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	while(cin>>ele&&ele!=".")
	{
		p_set.insert(ele);
	}
	
	dp[0]=true;
	
	string ss;
	while(cin>>ss)
	{
		s+=ss;
	}
	int len=s.length();
	
	for(int i=1;i<=len;i++)
	{
		for(int j=1;j<=10;j++)
		{
			if(i-j>=0)
			{
				if(dp[i-j])
				{
					string s_sub=s.substr(i-j,j);
//					cout<<s_sub<<endl;
					if(find(p_set.begin(),p_set.end(),s_sub)!=p_set.end())
					{
						dp[i]=true;
						ans=max(ans,i);
					}
				}
			}
		}
	}
	
	cout<<ans;
//	while(cin>>ele&&ele!=".")
//	{
//		p[++cnt]=ele;
//		int ele_len=ele.length();
//		max_len_p=max(max_len_p,ele_len);
//	}
//	
//	cin>>s;
//	
//	dp[0]=true;
//	int len=s.length();
//	
//	for(int i=1;i<=cnt;i++)
//	{
//		string p_ele=p[i];
//		int p_len=p_ele.length();
//		
//		if(p_len<=len&&s.substr(0,p_len)==p_ele)
//		{
//			dp[p_len]=true;
//		}
//	}
	
	
//	for(int i=0;i<len;i++)
//	{
//		cout<<i<<" "<<dp[i]<<endl;
//	}
	
	
//	for(int i=0;i<=len;i++)
//	{
//		if(dp[i])
//		{
//			ans=max(ans,i);
//			
//			for(int j=1;j<=cnt;j++)
//			{
//				string p_ele=p[j];
//				int p_len=p_ele.length();
//				
//				if(i+p_len<=len)
//				{
////					cout<<i+1<<" "<<p_len<<endl;
////					cout<<s.substr(i+1,p_len)<<" "<<p_ele<<endl;
//					if(s.substr(i,p_len)==p_ele)
//					{
//						dp[i+p_len]=true;
//					}
//				}
//			}
//		}
//	}
//	
//	cout<<ans;
//	for(int i=0;i<len;i++)
//	{
//		cout<<i<<" "<<dp[i]<<endl;
//	}
//	int len=s.length();
//	for(int i=1;i<=cnt;i++)
//	{
//		string p_ele=p[i];
//		int p_len=p_ele.length();
//		
//		for(int j=0;j<len;j++)
//		{
//			string s_sub=s.substr(j,p_len);
//			if(p_ele==s_sub)
//			{
//				dp[j][p_len]=true;
//			}
//		}
//	}
	
//	dfs(0,0);
//	
//	cout<<ans;
	
	return 0;
}
