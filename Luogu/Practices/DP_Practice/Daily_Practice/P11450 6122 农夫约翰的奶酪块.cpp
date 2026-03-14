#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
int N,Q;
int x,y,z;
int sum1[1010][1010],sum2[1010][1010],sum3[1010][1010];
int ans;
int main()
{
	cin>>N>>Q;
	for(int i=1;i<=Q;i++)
	{
		cin>>x>>y>>z;
		sum1[x][y]++;		//由于数据输入确保每次改变都必有奶酪块可以挖空，所以仅需记录这一行改变的次数，若达到N则被挖空，可以填充砖块 
		sum2[x][z]++;
		sum3[y][z]++;
		if(sum1[x][y]==N)
		{
			ans++;
		}
		if(sum2[x][z]==N)
		{
			ans++;
		}
		if(sum3[y][z]==N)
		{
			ans++;
		}
		cout<<ans<<endl;
	}
	return 0;
}

