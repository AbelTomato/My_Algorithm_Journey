#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<deque>
#define ll long long
#define ull unsigned long long
using namespace std;

int h;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>h;
	if(h>=7&&h<9)
	{
		cout<<"breakfast";
	}
	else if(h>=9&&h<17)
	{
		cout<<"playing";
	}
	else if(h>=17&&h<19)
	{
		cout<<"dinner";
	}
	else if(h>=19&&h<21)
	{
		cout<<"watching TV";
	}
	else
	{
		cout<<"sleeping";
	}
	
	return 0;
}
