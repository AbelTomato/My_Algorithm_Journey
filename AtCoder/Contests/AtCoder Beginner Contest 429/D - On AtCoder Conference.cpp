#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

ll n,m,c;
const int maxn=5e5+10;
ll a[maxn];
map <ll,int> pos;
ll total;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>c;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pos[a[i]]++;
	}
	
	sort(a+1,a+n+1);
	vector <ll> no_rep;
	int i=1;
	while(i<=n)
	{
		no_rep.push_back(a[i]);
		while(i<=n&&a[i]==a[i+1])
			i++;
		i++;
	}
	
	int siz=no_rep.size();
	for(int i=0;i<siz;i++)
		no_rep.push_back(no_rep[i]);
	
	vector <ll> prefix(2*n+10);
	siz=no_rep.size();
	for(int i=0;i<siz;i++)
	{
		if(i==0)
			prefix[i]=pos[no_rep[i]];
		else
			prefix[i]=prefix[i-1]+pos[no_rep[i]];
	}
	
	int half_siz=siz/2;
	for(int i=0;i<half_siz;i++)
	{
		ll now_pos=no_rep[i];
		ll next_pos=no_rep[i+1];
		ll cnt_pos;
		
		if(next_pos>now_pos)
			cnt_pos=next_pos-now_pos;
		else
			cnt_pos=next_pos+(m-now_pos);
		
		int left=i+1,right=siz-1;
		int ans=0,mid;
		while(left<=right)
		{
			mid=((left+right)>>1);
			ll val1=prefix[mid]-prefix[i];
//			ll val2=prefix[mid-1]-prefix[i];
			
			if(val1>=c)
			{
				ans=mid;
				right=mid-1;
			}
			else
			{
				left=mid+1;
			}
		}
		
		ll val=prefix[ans]-prefix[i];
		total+=cnt_pos*val;
	}
	
	cout<<total;
	
	return 0;
}
