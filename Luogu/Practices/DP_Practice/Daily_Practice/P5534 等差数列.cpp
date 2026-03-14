#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
ll a1,a2,n;
int main()
{
	cin>>a1>>a2>>n;
	ll d=a2-a1;
	cout<<n*a1+n*(n-1)/2*d;
	return 0;
}

