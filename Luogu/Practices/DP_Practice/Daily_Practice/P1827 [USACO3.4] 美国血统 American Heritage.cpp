#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
string pre,mid;
int len;
void dfs(int l,int r,int pos)
{
	//cout<<l<<" "<<r<<" "<<pos<<endl;
	if(l==r)
	{
		cout<<mid[l];
		return;
	}
	char root=pre[pos];
	int rpos=mid.find(root);
	if(l<=rpos-1)
	{
		dfs(l,rpos-1,pos+1);
	}
	if(r>=rpos+1)
	{
		dfs(rpos+1,r,pos+rpos-l+1);
	}
	cout<<root;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>mid>>pre;
	len=mid.length();
	dfs(0,mid.length()-1,0);
	return 0;
}
