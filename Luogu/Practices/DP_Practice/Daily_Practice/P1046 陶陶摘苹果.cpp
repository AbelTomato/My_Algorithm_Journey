#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int sum;
int a[11],b;
int main()
{
	for(int i=1;i<=10;i++)
	{
		cin>>a[i];
	}
	cin>>b;
	for(int i=1;i<=10;i++)
	{
		if(b+30>=a[i])
		{
			sum++;
		}
	}
	cout<<sum;
	return 0;
}

