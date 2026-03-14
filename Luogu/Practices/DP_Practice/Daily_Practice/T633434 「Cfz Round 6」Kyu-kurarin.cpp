#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,k;
vector <int> a;
ull sum;
bool check(vector <int> a,int s)
{
	int index=0;
	int len=a.size();
	int h[1000010];
	while(index<len)
	{
		if(a[index]-s>0)
		{
			break;
		}
		index++;
		h[index]=a[index-1]-s;
	}
	if(index==0)
	{
		return true;
	}
	int k1=k;
	for(int i=1;i<=s;i++)
	{
		stable_sort(h+1,h+index+1);
		for(int j=1;j<=k1;j++)
		{
			h[j]++;
		}
	}
	stable_sort(h+1,h+index+1);
	if(h[1]<=0)
	{
		return false;
	}
	return true;
}
int binary(int left,int right)
{
	int mid;
	while(left<right)
	{
		mid=(left+right)>>1;
		if(check(a,mid))
		{
			left=mid;
		}
		else
		{
			right=mid-1;
		}
		if(left==right-1&&check(a,left)&&(!check(a,right)))
		{
			return left;
		}
	}
	return left;
}
int main()
{
	std::cin>>n>>k;
	for(int i=1;i<=n;i++)
	{
		int b;
		std::cin>>b;
		sum+=b;
		a.push_back(b);
	}
	stable_sort(a.begin(),a.end());
	std::cout<<binary(0,sum/(n-k));
	return 0;
}
