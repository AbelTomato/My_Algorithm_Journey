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

int q;
char c;
int op;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>q;
	vector <int> a{0},b{0};
	
	while(q--)
	{
		cin>>op;
		
		if(op==1)
		{
			cin>>c;
			a.push_back(a.back()+(c=='(' ? 1 : -1));
			b.push_back(min(a.back(),b.back()));
		}
		else
		{
			a.pop_back();
			b.pop_back();
		}
		
		cout<<(a.back()==0&&b.back()==0 ? "Yes" : "No")<<"\n";
	}
	
	return 0;
}
