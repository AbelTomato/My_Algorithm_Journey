#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
#include<stack>
using namespace std;
string s;
stack <char> charstk;
char c;
int main()
{
	/*		Solution1:字符串 
	cin>>s;
	if(s=="0")	//特判N为0时的情况 
	{
		cout<<"0";
	}
	else if(s=="-0")
	{
		cout<<"-0";
	}
	else
	{
		if(s[0]=='-')
		{
			cout<<"-";
		}
		bool flag=false;	//用于标记当前输出是否仍为前缀0 
		int l=s.length();	//记录N的位数
		for(int i=l-1;i>=0;i--)
		{
			if(!flag&&s[i]=='0')
			{
				continue;
			}
			else if(i==0&&s[i]=='-')
			{
				continue;
			}
			else
			{
				flag=true;	//此后的0均非前缀0 
				cout<<s[i];
			}
		}
	}
	*/
	//		Solution2:栈
	int i=0;
	bool flag=false;
	while(cin.get(c)&&c!='\n')
	{
		if(i==0&&c=='-')
		{
			flag=true;		//标记是否为负数 
		}
		else
		{
			charstk.push(c);
		}
		i++;
	}
	if(i==1&&charstk.top()=='0')
	{
		cout<<"0";
		return 0;
	}
	while(charstk.top()=='0')
	{
		charstk.pop();
	}
	if(flag)
	{
		cout<<'-';
	}
	while(!charstk.empty())
	{
		cout<<charstk.top();
		charstk.pop();
	}
	return 0;
}

