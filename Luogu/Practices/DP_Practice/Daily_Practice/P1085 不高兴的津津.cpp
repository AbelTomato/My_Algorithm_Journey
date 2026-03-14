#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int a,b;
int sum;
int day;
int main()
{
	day=0;
	sum=0;
	for(int i=1;i<=7;i++)
	{
		cin>>a>>b;
		if(a+b>8&&a+b>sum)
		{
			sum=a+b;
			day=i;
		}
	}
	cout<<day;
	return 0;
}

