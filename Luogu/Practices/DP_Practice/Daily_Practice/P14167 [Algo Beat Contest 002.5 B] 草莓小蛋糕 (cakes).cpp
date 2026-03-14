#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

__int128 n;
const int maxn=1e5+10;
struct str
{
	__int128 c,d,x;
}cake[maxn];

bool cmp(str a,str b)
{
	return a.x>b.x;
}

__int128 ans=0;

__int128 read() {
	char c;
	bool isf = 0;
	while (!isdigit(c = getchar())) {
		isf = (c == '-');
	}
	__int128 res = (c ^ 48);
	while (isdigit(c = getchar())) {
		res = (res << 3) + (res << 1) + (c ^ 48);
	}
	return isf ? -res : res;
}

void write(__int128 x) {
	if (x < 0) {
		putchar('-'), x = -x;
	} 
	if (x >= 10) {
		write(x / 10);
	}
	putchar('0' + x % 10);
}

int main()
{
	n=read();
	
	for(int i=1;i<=n;i++)
	{
		cake[i].c=read();
		cake[i].d=read();
		cake[i].x=read();
	}
	
	sort(cake+1,cake+n+1,cmp);
	__int128 now_date=0;
	
	for(int i=1;i<=n;i++)
	{
		__int128 first_a=cake[i].d-now_date*cake[i].x;
		__int128 num=cake[i].c;
		__int128 diff=cake[i].x;
		
		ans+=first_a*num-num*(num-1)*diff/2;
		
		now_date+=cake[i].c;
	}
	
	write(ans);
	
	return 0;
}
