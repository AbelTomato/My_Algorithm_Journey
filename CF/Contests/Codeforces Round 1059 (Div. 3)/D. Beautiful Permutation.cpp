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

ll query(int type,int l,int r)
{
	cout<<type<<" "<<l<<" "<<r;
	cout<<endl;
	cout.flush();
	
	ll res;
	cin>>res;
	return res;
}

void solve()
{
	cin>>n;
	
	int len=query(2,1,n)-query(1,1,n);
	
	int left=1,right=n;
	int mid;
	int l,r;
	
	while(left<=right)
	{
		mid=((left+right)>>1);
		
		ll sum_1=query(1,left,mid);
		ll sum_2=query(2,left,mid);
		ll diff=sum_2-sum_1;
		
		if(diff)
		{
			l=mid;
			right=mid-1;
		}
		else
		{
			left=mid+1;
		}
	}
	
	r=l+len-1;
	
	cout<<"! "<<l<<" "<<r<<endl;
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
