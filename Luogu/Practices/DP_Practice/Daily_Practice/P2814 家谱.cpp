#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<unordered_map>
#define ll long long
#define ull unsigned long long
using namespace std;

string s;
const int maxn=5e4+10;
unordered_map <string,int> mp;
int cnt;
int fa,son;
string names[maxn];

class union_find
{
private:
	vector <int> parent;
	int count;
	
public:
	union_find(const int n):count(n)
	{
		parent.resize(n+10);
		
		for(int i=1;i<=n;i++)
		{
			parent[i]=i;
		}
	}
	
	int find(int x)
	{
		if(parent[x]!=x)
		{
			parent[x]=find(parent[x]);
		}
		
		return parent[x];
	}
	
	void union_set(int x,int y)
	{
		parent[y]=find(x);
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	union_find f(maxn);
	
	while(1)
	{
		cin>>s;
		if(s=="$")
		{
			break;
		}
		
		char op=s[0];
		string name=s.substr(1,s.length()-1);
		
		if(!mp[name])
		{
			mp[name]=++cnt;
			names[cnt]=name;
		}
		
		if(op=='#')
		{
			fa=mp[name];
		}
		else if(op=='+')
		{
			son=mp[name];
			
			if(!f.check(fa,son))
			{
				f.union_set(fa,son);
			}
		}
		else
		{
			cout<<name<<" "<<names[f.find(mp[name])]<<"\n";
		}
	}
	
	return 0;
}
