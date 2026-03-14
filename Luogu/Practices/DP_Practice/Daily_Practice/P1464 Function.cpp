#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
ll a,b,c;
int memory[21][21][21];
bool flag[21][21][21];
int function(ll a,ll b,ll c)
{
	if(a<=0||b<=0||c<=0)
	{
		return 1;
	}
	if(a>20||b>20||c>20)
	{
		return function(20,20,20);
	}
	if(flag[a][b][c])
	{
		return memory[a][b][c];
	}
	if(a<b&&b<c)
	{
		memory[a][b][c]=function(a,b,c-1)+function(a,b-1,c-1)-function(a,b-1,c);
		flag[a][b][c]=true;
		return memory[a][b][c];
	}
	memory[a][b][c]=function(a-1,b,c)+function(a-1,b-1,c)+function(a-1,b,c-1)-function(a-1,b-1,c-1);
	flag[a][b][c]=true;
	return memory[a][b][c];
	
}
int main()
{
	while(cin>>a>>b>>c)
	{
		if(a==-1&&b==-1&&c==-1)
		{
			break;
		}
		cout<<"w("<<a<<", "<<b<<", "<<c<<") = "<<function(a,b,c)<<endl;
	}
	return 0;
}

