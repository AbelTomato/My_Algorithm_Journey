#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
double x,y;

void solve()
{
	cin>>n;
//	ll total_int_x=0,total_int_y=0;
//	double total_double_x=0,total_double_y=0;
	double total_x=0,total_y=0;
	
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		total_x+=x;
		total_y+=y;
		
//		total_int_x+=int(x);
//		total_double_x+=(x-int(x));
//		total_int_y+=int(y);
//		total_double_y+=(y-int(y));
	}
	
	cout<<total_x/n<<" "<<total_y/n<<"\n";
	
//	double res_x=total_int_x-total_int_x/n*n;
//	double res_y=total_int_y-total_int_y/n*n;
//	total_int_x/=n;
//	total_int_y/=n;
//	res_x/=n;
//	res_y/=n;
//	total_double_x/=n;
//	total_double_y/=n;
//	
//	total_int_x=double(total_int_x);
//	total_int_y=double(total_int_y);
//	
//	cout<<total_int_x<<" "<<res_x<<" "<<total_double_x<<"\n";
//	cout<<total_int_y<<" "<<res_y<<" "<<total_double_y<<"\n";
//	
//	cout<<total_int_x+res_x+total_double_x<<" "<<total_int_y+res_y+total_double_y<<"\n";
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
