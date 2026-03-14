//#include<iostream>
//#include<algorithm>
//#include<string>
//#include<iomanip>
//#include<cmath>
//#define ll long long
//#define ull unsigned long long
//using namespace std;
//int n;
//int a[100010];
//int num[1000010];
//int flag[1000010],pri[1000010];
//int cnt;
//int maxn;
//int ans[1000010];
//void sieve(int n)
//{
//	flag[0]=flag[1]=1;
//	for(int i=2;i<=n;i++)
//	{
//		if(!flag[i])
//		{
//			pri[++cnt]=i;
//		}
//		for(int j=1;j<=i&&i*pri[j]<=n;j++)
//		{
//			flag[i*pri[j]]=1;
//			if(i%pri[j]==0)
//			{
//				break;
//			}
//		}
//	}
//}
//int break_down(int t)
//{
//	bool mark[1000010]={false};
//	int ans=0;
//	ans+=num[1];
//	for(int i=1;pri[i]*pri[i]<=t&&i<=cnt;i++)
//	{
//		if(t%pri[i]==0&&(!mark[pri[i]]))
//		{
//			ans+=num[pri[i]];
//			mark[pri[i]]=true;
//			if((!flag[t/pri[i]])&&(!mark[t/pri[i]]))
//			{
//				ans+=num[t/pri[i]];
//				mark[t/pri[i]]=true;
//			}
//		}
//	}
//	return ans;
//}
//int main()
//{
//	std::cin>>n;
//	for(int i=1;i<=n;i++)
//	{
//		std::cin>>a[i];
//		num[a[i]]++;
//		maxn=max(maxn,a[i]);
//	}
//	for(int i=1;i<=maxn;i++)
//	{
//		if(num[i])
//		{
//			for(int j=i;j<=maxn;j+=i)
//			{
//				ans[j]+=num[i];
//			}
//		}
//	}
//	for(int i=1;i<=n;i++)
//	{
//		std::cout<<ans[a[i]]-1<<endl;
//	}
////	for(int i=1;i<=n;i++)
////	{
////		std::cin>>a[i];
////		maxn=max(maxn,a[i]);
////		num[a[i]]++;
////	}
////	sieve(maxn/2+1);
////	for(int i=1;i<=n;i++)
////	{
////		if(a[i]==1)
////		{
////			std::cout<<num[1]-1<<endl;
////		}
////		else
////		{
////			std::cout<<num[a[i]]-1+break_down(a[i])<<endl;
////		}
////	}
//	return 0;
//}
#include<iostream>
#include<algorithm>
#include<vector>
#include<cstring>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
int a[100010];
int num[1000010];
int flag[1000010], pri[1000010];
int cnt;
int maxn;
int res[1000010]; // 存储每个数的约数总数（包括自身）

// 线性筛法
void sieve(int n) {
	memset(flag, 0, sizeof(flag));
	cnt = 0;
	flag[0] = flag[1] = 1;
	for (int i = 2; i <= n; i++) {
		if (!flag[i]) {
			pri[++cnt] = i;
		}
		for (int j = 1; j <= cnt && i * pri[j] <= n; j++) {
			flag[i * pri[j]] = 1;
			if (i % pri[j] == 0) {
				break;
			}
		}
	}
}

// 分解质因数并生成所有约数
void generate_divisors(int num, vector<int>& divisors, vector<pair<int, int>>& factors, int idx = 0, int cur = 1) {
	if (idx == factors.size()) {
		divisors.push_back(cur);
		return;
	}
	
	int p = factors[idx].first;
	int exp = factors[idx].second;
	int power = 1;
	
	for (int i = 0; i <= exp; i++) {
		generate_divisors(num, divisors, factors, idx + 1, cur * power);
		power *= p;
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		maxn = max(maxn, a[i]);
		num[a[i]]++;
	}
	
	sieve(maxn); // 筛出所有质数
	
	// 预处理：统计每个数的约数总数
	for (int i = 1; i <= maxn; i++) {
		if (num[i] == 0) continue;
		
		// 分解质因数
		vector<pair<int, int>> factors;
		int temp = i;
		for (int j = 1; j <= cnt && pri[j] * pri[j] <= temp; j++) {
			if (temp % pri[j] == 0) {
				int count = 0;
				while (temp % pri[j] == 0) {
					count++;
					temp /= pri[j];
				}
				factors.push_back({pri[j], count});
			}
		}
		if (temp > 1) {
			factors.push_back({temp, 1});
		}
		
		// 生成所有约数
		vector<int> divisors;
		generate_divisors(i, divisors, factors);
		
		// 统计约数出现次数
		for (int d : divisors) {
			res[d] += num[i];
		}
	}
	
	// 输出结果
	for (int i = 1; i <= n; i++) {
		cout << res[a[i]] - 1 << '\n';
	}
	
	return 0;
}
