#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
string s;
struct str
{
	vector <int> edge;
	int indegree;
	int outdegree;
	bool is_find;
}mp[30];
int flag[30][30];
bool is_consist;
int consist_pos;
bool is_deter;
int deter_pos;
string result;
int sum;
void add_edge(int u,int v)
{
	mp[u].outdegree++;
	mp[v].indegree++;
	mp[u].edge.push_back(v);
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>s;
		if(is_consist||is_deter)
		{
			continue;
		}
		int u=s[0]-'A'+1;
		int v=s[2]-'A'+1;
		if(!mp[u].is_find)
		{
			mp[u].is_find=true;
			sum++;
		}
		if(!mp[v].is_find)
		{
			mp[v].is_find=true;
			sum++;
		}
		add_edge(u,v);
		queue <int> q;
		vector <int> ans;
		int indegree[30];
		for(int j=1;j<=n;j++)
		{
			indegree[j]=mp[j].indegree;
			if(mp[j].is_find&&mp[j].indegree==0)
			{
				q.push(j);
				ans.push_back(j);
			}
		}
		if(q.empty())
		{
			is_consist=true;
			consist_pos=i;
			continue;
		}
		bool is_unique=true;
		while(!q.empty())
		{
			if(q.size()>1)
			{
				is_unique=false;
			}
			int now_node=q.front();
			q.pop();
			int len=mp[now_node].edge.size();
			for(int j=0;j<len;j++)
			{
				int next_node=mp[now_node].edge[j];
				indegree[next_node]--;
				if(indegree[next_node]==0)
				{
					q.push(next_node);
					ans.push_back(next_node);
				}
			}
		}
		int num=ans.size();
		if(num<sum)
		{
			is_consist=true;
			consist_pos=i;
			continue;
		}
		if(sum==n&&is_unique)
		{
			is_deter=true;
			deter_pos=i;
			for(int j=0;j<num;j++)
			{
				result+=(char)(ans[j]-1+'A');
			}
		}
	}
	if(is_consist)
	{
		cout<<"Inconsistency found after "<<consist_pos<<" relations.";
	}
	else if(is_deter)
	{
		cout<<"Sorted sequence determined after "<<deter_pos<<" relations: "<<result<<".";
	}
	else
	{
		cout<<"Sorted sequence cannot be determined.";
	}
	return 0;
}
