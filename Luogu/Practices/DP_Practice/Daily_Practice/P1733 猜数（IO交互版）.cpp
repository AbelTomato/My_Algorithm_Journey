#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int main()
{
	ll left=1,right=1e9;
	ll mid;
	int res;
	while(left<=right)
	{
		mid=left+((right-left)>>1);
		std::cout<<mid<<std::endl;
		std::cin>>res;
		if(res==0)
		{
			break;
		}
		else if(res==-1)
		{
			left=mid+1;
		}
		else
		{
			right=mid-1;
		}
	}
	return 0;
}
