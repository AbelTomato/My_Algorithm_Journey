#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,k;
const int maxn=100010;
map <string,int> mp;
map <int,string> mpp;
int cnt;
struct str
{
	int num;
	int id;
}th[maxn];

bool cmp(str x,str y)
{
	if(x.num!=y.num)
	{
		return x.num>y.num;
	}
	else
	{
		return x.id<y.id;
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>k;
	
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=3;j++)
		{
			string s;
			getline(cin,s);
			cin.ignore();
			
			if(!mp[s])
			{
				mp[s]=++cnt;
				mpp[cnt]=s;
			}
			
			th[cnt].num++;
			th[cnt].id=cnt;
		}
	}
	
	sort(th+1,th+cnt+1,cmp);
	
	for(int i=1;i<=min(3*n,k);i++)
	{
		cout<<mpp[th[i].id]<<endl;
	}
	return 0;
}
