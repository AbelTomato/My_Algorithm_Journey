#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n;
vector <int> ans;

void operate(int l,int r)
{
	cout<<"1 "<<l<<" "<<r<<endl;
	cout.flush();
}

int query(int l,int r)
{
	cout<<"2 "<<l<<" "<<r<<endl;
	cout.flush();
	
	int res;
	cin>>res;
	return res;
}

void binary_light(int left,int right,int now_rem)
{
	if(left==right&&now_rem==1)
	{
		ans.push_back(left);
		return;
	}
	
	int mid=((left+right)>>1);
	int res=query(left,mid);
	
	if(now_rem==2)
	{
		if(res==2)
			binary_light(left,mid,now_rem);
		else if(res==1)
		{
			binary_light(left,mid,1);
			binary_light(mid+1,right,1);
		}
		else
			binary_light(mid+1,right,now_rem);
	}
	else
	{
		if(res==1)
			binary_light(left,mid,now_rem);
		else
			binary_light(mid+1,right,now_rem);
	}
}

void binary_dark(int left,int right,int now_rem)
{
	if(left==right&&now_rem==1)
	{
		ans.push_back(left);
		return;
	}
	
	int mid=((left+right)>>1);
	int res=query(left,mid);
	int len=mid-left+1;
	
	if(now_rem==2)
	{
		if(res==len-now_rem)
			binary_dark(left,mid,now_rem);
		else if(len-res==1)
		{
			binary_dark(left,mid,1);
			binary_dark(mid+1,right,1);
		}
		else
			binary_dark(mid+1,right,now_rem);
	}
	else
	{
		if(len-res==1)
			binary_dark(left,mid,now_rem);
		else
			binary_dark(mid+1,right,now_rem);
	}
}

void solve()
{
	cin>>n;
	ans.clear();
	
	operate(1,n);
	int res=query(1,n);
	
	if(res==n)
	{
		operate(1,n);
		binary_light(1,n,2);
		
		cout<<"3 "<<ans[0]<<" "<<ans[1]<<endl;
	}
	else if(res==n-2)
	{
		binary_dark(1,n,2);
		
		cout<<"3 "<<ans[0]<<" "<<ans[1]<<endl;
	}
	else
	{
		int left=1,right=n;
		int ans_1,mid;
		
		while(left<=right)
		{
			mid=((left+right)>>1);
			int res=query(left,mid);
			int len=mid-left+1;
			
			if(res==len-1)
			{
				ans_1=mid;
				right=mid-1;
			}
			else
			{
				left=mid+1;
			}
		}
		
		ans.push_back(ans_1);
		
		if(ans_1==1)
		{
			operate(2,n);
			left=2,right=n;
			int ans_2;
			
			while(left<=right)
			{
				mid=((left+right)>>1);
				int res=query(left,mid);
				if(res==1)
				{
					ans_2=mid;
					right=mid-1;
				}
				else
				{
					left=mid+1;
				}
			}
			
			ans.push_back(ans_2);
			
			cout<<"3 "<<ans[0]<<" "<<ans[1]<<endl;
		}
		else if(ans_1==n)
		{
			operate(1,n-1);
			left=1,right=n-1;
			int ans_2;
			
			while(left<=right)
			{
				mid=((left+right)>>1);
				int res=query(left,mid);
				if(res==1)
				{
					ans_2=mid;
					right=mid-1;
				}
				else
				{
					left=mid+1;
				}
			}
			
			ans.push_back(ans_2);
			
			cout<<"3 "<<ans[0]<<" "<<ans[1]<<endl;
		}
		else
		{
			operate(1,ans_1-1);
			int res=query(1,ans_1-1);
			
			if(res==1)
			{
				left=1,right=ans_1-1;
				int ans_2;
				
				while(left<=right)
				{
					mid=((left+right)>>1);
					int res=query(left,mid);
					if(res==1)
					{
						ans_2=mid;
						right=mid-1;
					}
					else
					{
						left=mid+1;
					}
				}
				
				ans.push_back(ans_2);
				
				cout<<"3 "<<ans[0]<<" "<<ans[1]<<endl;
			}
			else
			{
				operate(ans_1+1,n);
				left=ans_1+1,right=n;
				int ans_2;
				
				while(left<=right)
				{
					mid=((left+right)>>1);
					int res=query(left,mid);
					if(res==1)
					{
						ans_2=mid;
						right=mid-1;
					}
					else
					{
						left=mid+1;
					}
				}
				
				ans.push_back(ans_2);
				
				cout<<"3 "<<ans[0]<<" "<<ans[1]<<endl;
			}
		}
	}
	
	cout.flush();
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
		solve();
	
	return 0;
}
