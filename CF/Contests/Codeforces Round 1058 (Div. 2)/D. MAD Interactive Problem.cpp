#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=310;

int query(const vector <int>& now_pair)
{
	cout<<"? "<<now_pair.size();
	for(int val:now_pair)
	{
		cout<<" "<<val;
	}
	cout<<endl;
	cout.flush();
	
	int res;
	cin>>res;
	return res;
}

void solve()
{
	cin>>n;
	
	vector <int> rep_val;
	int ans[maxn<<1];
	
	for(int i=1;i<=2*n;i++)
	{
		bool flag=false;
		
		for(int j=0;j<(int)rep_val.size();j++)
		{
			int rep=rep_val[j];
			int res=query({rep,i});
			if(res)
			{
				ans[i]=ans[rep]=res;
				rep_val[j]=rep_val.back();
				rep_val.pop_back();
				flag=true;
				break;
			}
		}
		
		if(!flag)
		{
			rep_val.push_back(i);
		}
	}
	
	cout<<"!";
	for(int i=1;i<=2*n;i++)
	{
		cout<<" "<<ans[i];
	}
	cout<<endl;
	cout.flush();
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


