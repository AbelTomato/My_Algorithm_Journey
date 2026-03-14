#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int k;
double i;
double sum;		//统计当前的和 
int main()
{
	cin>>k;
	sum=0;
	for(i=1;;i++)
	{
		sum=sum+(1.0/i);
		if(sum>k)
		{
			cout<<i;
			return 0;
		}
	}
	return 0;
}

