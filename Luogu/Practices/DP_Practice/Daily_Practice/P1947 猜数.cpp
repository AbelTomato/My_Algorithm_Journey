#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,c,k;
extern "C" int Seniorious(int x);
extern "C" int Chtholly(int n,int c)
{
	int ans=1;
	int left=1,right=n;
	int mid;
	while(left<right)
	{
		mid=(left+right)>>1;
		int x=Seniorious(mid);
		if(x==1)
		{
			right=mid-1;
		}
		else if(x==-1)
		{
			left=mid+1;
		}
		else
		{
			return mid;
		}
	}
	return left;
}
