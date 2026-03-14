#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
char c;
int main()
{
	int sum=0;
	while(cin>>c)
	{
		if(c!=' '&&c!='\n')
		{
			sum++;
		}
	}
	cout<<sum;
	return 0;
}

