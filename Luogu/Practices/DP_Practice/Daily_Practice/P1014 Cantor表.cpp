#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int main()
{
	cin>>n;
	int sum1=0,sum2=0,a;
	for(int i=1;;i++)
	{
		sum1+=i;
		if(sum1>=n)
		{
			a=i;	//记录当前行数，比如第5项2/2，此时sum1=1+2+3=6>=5，i=3，记录a=3 
			sum2=sum1-i;	//sum2为前a-1行的总和 
			break;
		}
	}
	int t=n-sum2;	//t为所求项在当前行的序号，比如第五项2/2，此时sum2=1+2=3,t=n-sum2=5-3=2,即为第3行的第5项
	if(a%2!=0)	//若为奇数行
	{
		cout<<a-t+1<<"/"<<1+t-1;	//如第4项3/1，为3+1-1/1-1+1 
	}
	else	//若为偶数行
	{
		cout<<1+t-1<<"/"<<a-t+1;	//如第8项2/3,为1+2-1/4-2+1 
	}
	return 0;
}

