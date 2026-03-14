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
const int maxn=1010;
int n;
string s[maxn];
struct str
{
	vector <pair<int,string>> edge;
	int indegree;
	int outdegree;
}mp[30];
void add_edge(int u,int v,string weight)
{
	mp[u].outdegree++;
	mp[v].indegree++;
	mp[u].edge.push_back(make_pair(v,weight));
}
vector<priority_queue <string,vector<string>,greater<string>>> pq(30);
void dfs_euler(int u,vector<string>& path)
{
	auto& now_node=pq[u];
	while(!now_node.empty())
	{
		string word=now_node.top();
		now_node.pop();
		int v=word.back()-'a';
		dfs_euler(v,path);
		path.push_back(word);
	}
}
//int n;
//string s[1010];
//int outdegree[1010];
//vector <int> mp[1010];
//int total_len;
//void add_edge(int u,int v)
//{
//	mp[u].push_back(v);
//	outdegree[u]++;
//}
//string ans;
//struct state
//{
//	int node;
//	string word_link;
//	state(int n,string w):node(n),word_link(w){}
//	bool operator > (const state& other)const
//	{
//		string s1=word_link;
//		string s2=other.word_link;
//		int len1=s1.length();
//		int len2=s2.length();
//		int i=0,j=0;
//		while(i<len1&&j<len2)
//		{
//			if(s1[i]=='.')
//			{
//				i++;
//			}
//			if(s2[j]=='.')
//			{
//				j++;
//			}
//			if(s1[i]!=s2[j])
//			{
//				return s1[i]>s2[j];
//			}
//			else
//			{
//				i++;
//				j++;
//			}
//		}
//		return len1>len2;
//	}
//};
//vector <string> dis[1010];
//bool cmp(string s1,string s2)
//{
//	int i=0;
//	int j=0;
//	int len1=s1.length();
//	int len2=s2.length();
//	while(i<len1&&j<len2)
//	{
//		if(s1[i]=='.')
//		{
//			i++;
//		}
//		if(s2[j]=='.')
//		{
//			j++;
//		}
//		if(s1[i]!=s2[j])
//		{
//			return s1[i]>s2[j];
//		}
//		else
//		{
//			i++;
//			j++;
//		}
//	}
//	return len1>len2;
//}
//void dijkstra()
//{
//	ans="";
//	for(int i=1;i<=n;i++)
//	{
//		if(outdegree[i])
//		{
//			string dis[1010];
//			for(int j=1;j<=n;j++)
//			{
//				dis[j]="";
//			}
//			dis[i]=s[i];
//			priority_queue <state,vector<state>,greater<state>> pq;
//			pq.push(state{i,s[i]});
//			while(!pq.empty())
//			{
//				int now_node=pq.top().node;
//				string now_s=pq.top().word_link;
//				int now_len=now_s.length();
//				pq.pop();
//				//std::cout<<now_node<<" "<<now_s<<endl;
//				if(now_len==total_len+n-1)
//				{
//					if(ans=="")
//					{
//						ans=now_s;
//					}
//					else
//					{
//						if(cmp(ans,now_s))
//						{
//							ans=now_s;
//						}
//					}
//				}
//				int cnt=mp[now_node].size();
//				for(int i=0;i<cnt;i++)
//				{
//					int next_node=mp[now_node][i];
//					if(dis[next_node]=="")
//					{
//						dis[next_node]=now_s+"."+s[next_node];
//						pq.push(state{next_node,dis[next_node]});
//					}
//					else
//					{
//						if(cmp(dis[next_node],now_s+"."+s[next_node]))
//						{
//							dis[next_node]=now_s+"."+s[next_node];
//							pq.push(state{next_node,dis[next_node]});
//						}
//					}
//				}
//			}
//		}
//	}
//}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>s[i];
		int u=s[i][0]-'a',v=s[i][s[i].length()-1]-'a';
		add_edge(u,v,s[i]);
		pq[u].push(s[i]);
	}
	int cnt1=0,cnt2=0;
	int start=-1;
	for(int i=0;i<=25;i++)
	{
		if(mp[i].outdegree==mp[i].indegree+1)
		{
			cnt1++;
			start=i;
		}
		else if(mp[i].indegree==mp[i].outdegree+1)
		{
			cnt2++;
		}
		else if(mp[i].indegree!=mp[i].outdegree)
		{
			std::cout<<"***";
			return 0;
		}
	}
	if(!((cnt1==0&&cnt2==0)||(cnt1==1&&cnt2==1)))
	{
		std::cout<<"***";
		return 0;
	}
	if(start==-1)
	{
		for(int i=0;i<=25;i++)
		{
			if(mp[i].outdegree>0)
			{
				start=i;
				break;
			}
		}
	}
	vector <string> path;
	dfs_euler(start,path);
	int size=path.size();
	if(size<n)
	{
		std::cout<<"***";
	}
	else
	{
		for(int i=n-1;i>=0;i--)
		{
			std::cout<<path[i];
			if(i!=0)
			{
				std::cout<<".";
			}
		}
	}
//	std::cin>>n;
//	for(int i=1;i<=n;i++)
//	{
//		std::cin>>s[i];
//		total_len+=s[i].length();
//	}
//	for(int i=1;i<=n;i++)
//	{
//		for(int j=1;j<=n;j++)
//		{
//			if(j!=i)
//			{
//				if(s[i][s[i].length()-1]==s[j][0])
//				{
//					add_edge(i,j);
//				}
//			}
//		}
//	}
//	sort(s+1,s+n+1);
//	dijkstra();
//	if(ans=="")
//	{
//		std::cout<<"***";
//	}
//	else
//	{
//		std::cout<<ans;
//	}
	return 0;
}
