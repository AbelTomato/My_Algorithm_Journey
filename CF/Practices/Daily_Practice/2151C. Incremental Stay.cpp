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
const int maxn=2e5+10;
ll a[maxn<<1];
ll diff[maxn<<1];

void solve()
{
	cin>>n;
	ll odd_sum=0,even_sum=0;
	for(int i=1;i<=2*n;i++)
	{
		cin>>a[i];
		diff[i]=a[i]-a[i-1];
		odd_sum+=(i%2) ? a[i] : 0;
		even_sum+=(i%2) ? 0 : a[i];
	}
	
	ll pre_odd_sum=0,pre_even_sum=0;
	ll back_odd_sum=0,back_even_sum=0;
	ll pre_k_sum=0,back_k_sum=0;
	ll mid_odd_sum,mid_even_sum;
	
	for(int k=1;k<=n;k++)
	{
		pre_k_sum+=a[k];
		back_k_sum+=a[2*n-k+1];
		if(k%2)
		{
			pre_odd_sum+=a[k];
			back_even_sum+=a[2*n-k+1];
		}
		else
		{
			pre_even_sum+=a[k];
			back_odd_sum+=a[2*n-k+1];
		}
		
		mid_odd_sum=odd_sum-pre_odd_sum-back_odd_sum;
		mid_even_sum=even_sum-pre_even_sum-back_even_sum;
		
		cout<<back_k_sum-pre_k_sum+((k%2) ? (mid_even_sum-mid_odd_sum) : (mid_odd_sum-mid_even_sum))<<" ";
	}
	
	cout<<"\n";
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
