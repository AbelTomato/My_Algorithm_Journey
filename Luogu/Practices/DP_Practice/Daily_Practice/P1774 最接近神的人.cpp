#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=5e5+10;
int a[maxn],temp[maxn];
ll ans;

void msort(int start,int end)
{
	if(start==end)
	{
		return;
	}
	
	int mid=((start+end)>>1);
	int i=start,j=mid+1,k=start;
	
	msort(start,mid);
	msort(mid+1,end);
	
	while(i<=mid&&j<=end)
	{
		if(a[i]<=a[j])
		{
			temp[k++]=a[i++];
		}
		else
		{
			temp[k++]=a[j++];
			ans+=(mid-i+1);
		}
	}
	
	while(i<=mid)
	{
		temp[k++]=a[i++];
	}
	
	while(j<=end)
	{
		temp[k++]=a[j++];
	}
	
	for(int l=start;l<=end;l++)
	{
		a[l]=temp[l];
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	msort(1,n);
	
	cout<<ans;
	
	return 0;
}
