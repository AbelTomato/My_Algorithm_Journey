#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
int n,m;
string s1,s2;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		cin>>s1>>s2;
		if(n>m)
		{
			cout<<"No\n";
			continue;
		}
		bool flag=false;
		if(s2.substr(m-n,n)==s1||s2.substr(0,n)==s1)
		{
			cout<<"Yes\n";
			continue;
		}
		string pre=s1.substr(0,0);
		string back=s1.substr(0,n);
		string _pre=s2.substr(0,0);
		string _back=s2.substr(m-n,n);
		for(int i=0;i<n;i++)
		{
			pre=pre+s1[i];
			back=s1.substr(i+1,n-i-1);
			_pre=_pre+s2[i];
			_back=s2.substr(m-(n-i-1),n-i-1);
			//cout<<pre<<" "<<_pre<<" "<<back<<" "<<_back<<endl;
			if(pre==_pre&&back==_back)
			{
				flag=true;
				break;
			}
		}
		if(flag)
		{
			cout<<"Yes\n";
		}
		else
		{
			cout<<"No\n";
		}
	}
	return 0;
}
