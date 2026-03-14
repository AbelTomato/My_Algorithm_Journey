#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
ll n,s;
ll l,r;
const int maxn=100010;
ll sum[maxn];
map <int,ll> flag;
ll x[maxn];
ll cnt;
ll ans;
class SparseTable {
private:
	vector<vector<ll>> maxST, minST;
	vector<int> logTable;
public:
	SparseTable(vector<ll>& arr) 
	{
		int n = arr.size();
		logTable.resize(n + 1);
		logTable[0]=-1;
		for (int i=1;i<=n;i++) 
		{
			logTable[i]=logTable[i>>1]+1;
		}
		int k=logTable[n]+1;
		maxST.resize(k,vector<ll>(n));
		minST.resize(k,vector<ll>(n));
		for (int i=0;i<n;i++) 
		{
			maxST[0][i]=arr[i];
			minST[0][i]=arr[i];
		}
		for (int j=1;j<k;j++)
		{
			int step=1<<(j-1);
			for (int i=0;i+(1<<j)-1<n;i++) 
			{
				maxST[j][i]=max(maxST[j-1][i],maxST[j-1][i+step]);
				minST[j][i]=min(minST[j-1][i],minST[j-1][i+step]);
			}
		}
	}
	pair<ll, ll> query(int L, int R) 
	{
		if (L>R) return {0,0};
		int j=logTable[R-L+1];
		ll maxVal=max(maxST[j][L],maxST[j][R-(1<<j)+1]);
		ll minVal=min(minST[j][L],minST[j][R-(1<<j)+1]);
		return {maxVal,minVal};
	}
};
SparseTable* st=nullptr;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>s;
	cin>>l>>r;
	ll diff=r-l;
	for(int i=1;i<=n;i++)
	{
		ll a,b;
		cin>>a>>b;
		flag[a]+=b;
	}
	vector <int> times;
	for(auto& e:flag)
	{
		times.push_back(e.first);
	}
	sort(times.begin(),times.end());
	cnt=times.size();
	sum[0]=s;
	for(int i=0;i<cnt;i++)
	{
		sum[i+1]=sum[i]+flag[times[i]];
	}
	vector <ll> arr;
	for(int i=0;i<=cnt;i++)
	{
		arr.push_back(sum[i]);
	}
	if(cnt>0)
	{
		st=new SparseTable(arr);
	}
	ans=(s<l||s>r)?1:0;
	int cur=0;
	for(int i=1;i<=cnt;i++)
	{
		auto [maxx,minx]=st->query(cur,i);
		if(maxx-minx>diff)
		{
			ans++;
			cur=i;
		}
	}
	cout<<ans;
	return 0;
}
