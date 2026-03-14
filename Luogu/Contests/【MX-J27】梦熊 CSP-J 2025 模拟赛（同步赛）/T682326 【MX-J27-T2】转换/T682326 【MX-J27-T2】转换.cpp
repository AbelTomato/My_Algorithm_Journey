#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<stack>
#include<map>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int c,t;
string s;
map <string,int> mp;

string calc(string a,string b)
{
	string res;
	if(mp[a]==0)
	{
		a="int";
	}
	if(mp[b]==0)
	{
		b="int";
	}
	if(mp[a]>mp[b])
	{
		swap(a,b);
	}
	
	res=b;
	return res;
}

void solve()
{
	cin>>s;
	int len=s.length();
	stack <string> st;
	string ss=s;
	
	for(int i=len-1;i>=0;i--)
	{
		if(s[i]==',')
		{
			ss=s.substr(i+1,len-i-1);
			break;
		}
	}
	
	len=ss.length();
	int i=0;
	vector <string> types;
	while(i<len)
	{
		string s1=ss.substr(i,1);
		if(s1=="+"||s1=="*")
		{
			types.push_back(s1);
			i++;
			continue;
		}
		
		s1+=ss[i+1];
		s1+=ss[i+2];
		if(s1=="int")
		{
			types.push_back(s1);
			i+=3;
			continue;
		}
		
		s1+=ss[i+3];
		if(s1=="char"||s1=="bool")
		{
			types.push_back(s1);
			i+=4;
			continue;
		}
		
		s1+=ss[i+4];
		if(s1=="float")
		{
			types.push_back(s1);
			i+=5;
			continue;
		}
		
		s1+=ss[i+5];
		if(s1=="double")
		{
			types.push_back(s1);
			i+=6;
			continue;
		}
		
		s1+=ss[i+6];
		s1+=ss[i+7];
		if(s1=="longlong")
		{
			types.push_back(s1);
			i+=8;
			continue;
		}
	}
	
	int siz=types.size();
	i=0;
	while(i<siz)
	{
		string type=types[i];
		
		if(type!="*")
		{
			if(type!="+")
			{
				st.push(type);
			}
			i++;
		}
		else
		{
			string a=st.top();
			string b=types[i+1];
			st.pop();
			st.push(calc(a,b));
			i+=2;
		}
	}
	
	string ans=st.top();
	st.pop();
	while(!st.empty())
	{
		string a=ans;
		string b=st.top();
		st.pop();
		
		ans=calc(a,b);
	}
	
	cout<<ans<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
//	freopen("conversion5.in","r",stdin);
//	freopen("conversion5.out","w",stdout);
	
	mp["int"]=1;
	mp["char"]=0;
	mp["bool"]=0;
	mp["longlong"]=2;
	mp["float"]=3;
	mp["double"]=4;
	
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
