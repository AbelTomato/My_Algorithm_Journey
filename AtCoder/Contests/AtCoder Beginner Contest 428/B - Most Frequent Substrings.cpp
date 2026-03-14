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
string s;
map <string,int> flag;
int cnt;
vector <pair<string,int>> words;

bool cmp(pair <string,int> x,pair <string,int> y)
{
	if(x.second!=y.second)
	{
		return x.second>y.second;
	}
	else
	{
		return x.first<y.first;
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>k;
	cin>>s;
	
	for(int i=0;i<=n-k;i++)
	{
		string t=s.substr(i,k);
		
		if(!flag[t])
		{
			flag[t]=++cnt;
			words.push_back(make_pair(t,1));
		}
		else
		{
			int id=flag[t];
			words[id-1].second++;
		}
	}
	
	sort(words.begin(),words.end(),cmp);
	int max_occur=words[0].second;
	
	cout<<max_occur<<"\n";
	for(auto [t,x]:words)
	{
		if(x<max_occur)
		{
			break;
		}
		
		cout<<t<<" ";
	}
	
	return 0;
}
