#include<iostream>
#include<cstring>
#include<unordered_map>
#include<functional>
#include<utility>
#define ll long long
#define ull unsigned long long
using namespace std;
struct pair_hash
{
	template <typename T1,typename T2>
	size_t operator()(const pair<T1,T2>& p)const
	{
		auto hash1=hash<T1>{}(p.first);
		auto hash2=hash<T2>{}(p.second);
		return hash1^(hash2<<1);
	}
};
int n,q;
const int maxn=200010;
string s[maxn];
unordered_map <pair<string,string>,int,pair_hash> mp;
void get_next(string s,int next[])
{
	next[0]=next[1]=0;
	int len=s.length();
	int j=0;
	for(int i=2;i<=len;i++)
	{
		while(j&&s[i-1]!=s[j])
		{
			j=next[j];
		}
		if(s[i-1]==s[j])
		{
			j++;
		}
		next[i]=j;
	}
}
int string_kmp(const string s2,const string s1,int next[])
{
	int ans=0;
	int i=0,j=0;
	int len1=s1.length();
	int len2=s2.length();
	while(i<len1)
	{
		if(s1[i]==s2[j])
		{
			i++;
			j++;
		}
		else
		{
			if(j)
			{
				j=next[j];
			}
			else
			{
				i++;
			}
		}
		if(j==len2)
		{
			ans++;
			j=next[j];
		}
	}
	return ans;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int next[maxn];
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>s[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(s[i]==s[j])
			{
				mp[make_pair(s[i],s[j])]=mp[make_pair(s[j],s[i])]=1;
			}
			else if(s[i].length()<s[j].length()&&(!mp[make_pair(s[i],s[j])]))
			{
				get_next(s[i],next);
				mp[make_pair(s[i],s[j])]=string_kmp(s[i],s[j],next);
			}
		}
	}
	for(int i=1;i<=q;i++)
	{
		int l,r,L,R;
		cin>>l>>r>>L>>R;
		ll ans=0;
		for(int j=l;j<=r;j++)
		{
			for(int k=L;k<=R;k++)
			{
				ans+=mp[make_pair(s[j],s[k])];
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
