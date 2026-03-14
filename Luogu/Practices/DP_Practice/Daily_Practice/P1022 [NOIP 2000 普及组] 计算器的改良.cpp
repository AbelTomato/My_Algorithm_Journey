#include<iostream>
#include<stack>//先进后出，无迭代器，不允许迭代
#include<vector>
#include<algorithm>
#include<deque>
#include<list>
#include<string>
#include<iomanip>
using namespace std;
//vector<int>ans1;
//int main() {
//	vector<int>weather(100010,0);
//	int t;
//	cin >> t;
//	for (int i = 0; i < t; i++) {
//		int n, k;//n为总天数，k为登山耗时
//		cin >> n >> k;
//
//		for (int j = 0; j < n; j++) {
//			cin >> weather[j];
//
//		}
//		
//		int cnt = 0;
//		int ans = 0;
//		for (int j = 0; j < n; j++) {
//			if (weather[j] == 0) {
//				ans++;
//				if (ans == k) {
//					cnt++;
//					ans = 0 ;
//					j++;
//				}
//			
//			}
//			else if (weather[j] == 1) {
//				ans = 0;
//			}
//		}
//		ans1.push_back(cnt);
//
//		 // 保持大小，所有元素设为 0
//		fill(weather.begin(), weather.begin() + n, 0);
//
//	}
//	for (auto& num : ans1) {
//		cout << num;
//	
//	}
//	return 0;
//}
//int main() {
//	int t;
//	cin >> t;
//	vector<vector<int>> ans;
//	for (int m = 0; m < t; m++) {
//		int n;
//		cin >> n;
//
//		vector<vector<char>>g(n, vector<char>(4));
//		for (int i = 0; i < n; i++) {
//			for (int j = 0; j < 4; j++) {
//				cin >> g[i][j];
//			}
//		}
//		vector<int> temp;
//		for (int i = n-1; i>=0; i--) {
//			for (int j = 0; j < 4; j++) {
//				
//				if (g[i][j] == '#') {
//					temp.push_back(j+1);
//					break;
//				}
//			}
//		}
//		ans.push_back(temp);
//	}
//	for (auto& vec : ans) {
//		for (int num : vec) {
//			cout << num << " ";
//		}
//		cout << endl;
//	}
//
//	return 0;
//}

//int isnum01(char x, string &arr,int i) {
//	int ans = 0;
//	string temp;
//	temp.reserve(100);
//	if (x - '0' > 0 && x - '0' < 10){
//		temp.push_back(x - '0');
//		for (i+1;; i++) {
//			if (arr[i + 1] - '0' >= 0 && arr[i + 1] - '0' < 10) {
//				temp.push_back(x - '0');
//			}
//			else { break; }
//		}
//		int num = stoi(temp);
//		return num;
//	}
//}
bool isletter(char x) {
	if (x - 'a' >= 0 && x - 'a' <= 25) {
		return true;
	}
	
	else
	{
		return false;
	}
}
int main() {
	string str;
	str.reserve(20000);
	double cnt = 0;//字母参数
	double ans = 0;//数字参数
	getline(cin, str);//输入字符串
	cin.ignore();
	str.push_back('@');//判断首位为数字或者字母 带不带正负号
	if ((str[0] - '0' >= 0 && str[0] - '0' < 10)|| isletter(str[0])) {
		str.insert(str.begin(),'+');  //确保有号
	}
	auto it = find(str.begin(), str.end(),'=');
	it++;
	if ((*it - '0' >= 0 && *it - '0' < 10) || isletter(*it)){
		str.insert(it,'+');
	}
	int len=str.length();
	for (int i = 0; i < len; i++) {
		cout<<1<<endl;
		if (str[i + 1] == '@')break;
		int j = i + 1;
		if (str[i] == '+') {
			//确认字母数字
			if (isletter(str[i+1])) {
				cnt=1;
			}
			else  if(str[i+1] - '0' > 0 && str[i+1] - '0' < 10){
				
				while (str[j] != '+' && str[j] != '-' && str[j] != '=' && !isletter(str[j]) && str[j] != '@') {
					cnt = cnt * 10 + (str[j] - '0');
					cout<<cnt<<endl;
					j++;
				}
				if (isletter(str[j])) {
					i = j - 1;
					continue;
				}
				else if (str[j] == '+' || str[j] == '-' || str[j] == '='||str[j] == '@') {
					ans = cnt;		
				}
				i = j - 1;
			}
			//确认数字
		}
		else if (str[i] == '-') {
			if (isletter(str[i + 1])) {
				cnt=-1;
			}
			else  if (str[i+1] - '0' > 0 && str[i+1] - '0' < 10) {
				int j = i + 1;
				while (str[j] != '+' && str[j] != '-' && str[j] != '=' && !isletter(str[j]) && str[j] != '@') {
					cnt = cnt * 10 + (str[j] - '0');
					cout<<cnt<<endl;
				}
				cnt = -cnt;
				if (isletter(str[j])) {
					i = j - 1;
					continue;
				}
				else if (str[j] == '+' || str[j] == '-' || str[j] == '=' || str[j] == '@') {
					ans = cnt;
				}
			}
			//确认数字
			i = j - 1;
		}
		else if (str[i] == '=') { continue; }
	}
	double final = (cnt == 0) ? 0 : static_cast<double>(ans) / cnt;  // 防止除以0
	std::cout << fixed << setprecision(3);
	std::cout << final;
	return 0;
}
