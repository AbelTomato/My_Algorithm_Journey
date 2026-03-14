#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
string s;

void solve()
{
	stack <char> st;
	cin>>n>>s;
	
	bool is_use=false;
	for(int i=0;i<n;i++)
	{
		if(s[i]=='(')
		{
			if(!st.empty())
			{
				if(st.top()==')')
				{
					if(!is_use)
					{
						is_use=true;
						st.pop();
					}
				}
				else
				{
					st.push(s[i]);
				}
			}
			else
			{
				st.push(s[i]);
			}
		}
		else
		{
			if(!st.empty())
			{
				if(st.top()=='(')
				{
					st.pop();
				}
				else
				{
					st.push(s[i]);
				}
			}
			else
			{
				st.push(s[i]);
			}
		}
	}
	
	if(!st.empty())
	{
		cout<<"No\n";
	}
	else
	{
		cout<<"Yes\n";
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
