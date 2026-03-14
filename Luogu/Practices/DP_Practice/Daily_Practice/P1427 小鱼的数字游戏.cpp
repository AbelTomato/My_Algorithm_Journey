#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
#include<stack>
using namespace std;
int a[110];
stack <int> intstk;
int num;
int main()
{
	/*		Solution1:Êý×éÄ£Äâ 
	int i;
	for(i=1;;i++)
	{
		cin>>a[i];
		if(a[i]==0)
		{
			break;
		}
	}
	i-=1;
	for(i;i>=1;i--)
	{
		cout<<a[i]<<" ";
	}
	*/
	
	//		Solution2:Õ» 
	while(cin>>num)
	{
		if(num==0)
		{
			break;
		}
		intstk.push(num);
	}
	while(!intstk.empty())
	{
		cout<<intstk.top()<<" ";
		intstk.pop();
	}
	return 0;
}

