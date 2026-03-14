/*
#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,p;
ll ans;
bool flag[100][100][100][100];
void dfs(int g,int s,int c,int ir,int i)
{
	if(g+s+c+ir==i&&4*g+3*s+2*c+ir>=p&&(!flag[g][s][c][ir]))
	{
		flag[g][s][c][ir]=true;
		ans++;
	}
	if(s<2&&c<2&&ir<2)
	{
		return;
	}
	for(int j=1;j*2<=ir;j++)
	{
		dfs(g,s,c+j,ir-2*j,i);
		for(int k=1;k*2<=c;k++)
		{
			dfs(g,s+k,c-2*k,ir,i);
			dfs(g,s+k,c-2*k+j,ir-2*j,i);
			for(int l=1;l*2<=s;l++)
			{
				dfs(g+l,s-2*l,c,ir,i);
				dfs(g+1,s-2*l+k,c-2*k,ir,i);
				dfs(g+1,s-2*l+k,c-2*k+j,ir-2*j,i);
				dfs(g+1,s-2*l,c+j,ir-2*j,i);
			}
		}
	}
	return;
}
int main()
{
	std::cin>>n>>p;
	for(int i=1;i<=n;i++)
	{
		ans=0;
		memset(flag,false,sizeof(flag));
		dfs(0,0,0,n,i);
		cout<<ans<<" ";
	}
	return 0;
}
*/
#include <iostream>
using namespace std;

int main() {
    int n, p;
    cin >> n >> p;
    for (int i = 1; i <= n; i++) {
        int cnt = 0;
        for (int g = 0; 7 * g <= n - i; g++) {
            for (int s = 0; 7 * g + 3 * s <= n - i; s++) {
                int c = n - i - 7 * g - 3 * s; // c >= 0 by loop
                if (n - 6 * g - 2 * s <= 2 * i && n - 4 * g - s >= p) {
                    cnt++;
                }
            }
        }
        cout << cnt << " ";
    }
    return 0;
}
