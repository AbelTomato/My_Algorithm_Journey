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
int main()
{
	cin>>a>>b;
	sum=10*a+b;
	cout<<floor(double(sum)/19);
	return 0;
}

