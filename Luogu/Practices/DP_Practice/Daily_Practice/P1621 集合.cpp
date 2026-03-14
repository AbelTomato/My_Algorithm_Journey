#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int a,b,p;
const int maxn=1e5+10;
int len;
bool flag[maxn];
int pri[maxn];

void sieve(int n)
{
	flag[0]=flag[1]=1;
	
	for(int i=2;i<=n;i++)
	{
		if(!flag[i])
		{
			pri[++len]=i;
		}
		
		for(int j=1;j<=i&&i*pri[j]<=n;j++)
		{
			flag[i*pri[j]]=1;
			
			if(i%pri[j]==0)
			{
				break;
			}
		}
	}
}

class union_find
{
private:
	int cnt;
	vector <int> parent;
	vector <int> rank;
	
public:
	union_find(const int a,const int b):cnt(b-a+1)
	{
		parent.resize(b+10);
		rank.resize(b+10,0);
		
		for(int i=a;i<=b;i++)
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
		int rtx=find(x);
		int rty=find(y);
		
		if(rank[rtx]>rank[rty])
		{
			parent[rty]=rtx;
		}
		else if(rank[rtx]<rank[rty])
		{
			parent[rtx]=rty;
		}
		else
		{
			parent[rty]=rtx;
			rank[rtx]++;
		}
		
		cnt--;
	}
	
	bool check(int x,int y)
	{
		return find(x)==find(y);
	}
	
	int get_cnt()
	{
		return cnt;
	}
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>a>>b>>p;
	
	sieve(b);
	union_find f(a,b);
	
	for(int i=p;i<=b;i++)
	{
		if(!flag[i])
		{
			int pre=-1;
			int num=a/i;
			for(int j=num;i*j<=b;j++)
			{
				int now=i*j;
				if(now>=a)
				{
					if(pre!=-1)
					{
						if(!f.check(pre,now))
						{
							f.union_set(pre,now);
						}
					}
					
//					cout<<pre<<" "<<now<<endl;
					
					pre=now;
				}
			}
		}
	}
	
	cout<<f.get_cnt();
	
	return 0;
}
