#include <iostream>
#include<algorithm>
#include<iomanip>
#include<string>
using namespace std;
//string to_string(int)//integer  //stoi(s) turn ints.substr(idx1, idx2) select number par    getline(cin, str[g1]);//输入字符串
//int main() {
//	int a[110] = { 0 };
//	int temp[110] = { 0 };//副本
//	int n;
//	cin >> n;
//	for (int i = 0; i < n; i++) {
//		cin >> a[i];
//		temp[i] = a[i];
//	}
//	int ans = 0;
//	for (int j = 0; j < n; j++) {
//		bool found = false;
//
//		for(int k=0;k<n-1&&!found;k++){
//			for (int l =k+1; l < n; l++)
//			if (a[k] + a[l] == temp[j]) {
//				ans++;
//				found = true;
//				break;
//				
//			}		
//		}
//	}
//	cout << ans << endl;
//	return 0;
//
//}
//int main() {
//	int a[20][20] = { 0 };
//	int n;
//	cin >> n;
//	int x = 1;
//	int y = 1;
//	int ans = 2;
//	a[1][1] = 1;
//	
//	while (ans <= n * n) {
//		while (y <= n-1 && a[x][y + 1] == 0) {
//				y++;
//				a[x][y] = ans;
//				ans++;
//		}
//		while (x <= n-1 && a[x + 1][y] == 0) {
//			x++;
//			a[x][y] = ans;
//			
//			ans++;
//		}
//		while (a[x][y-1] == 0 && y >= 2) {
//			y--;
//			a[x][y] = ans;
//			 ans++;
//		
//		
//		}
//		while (a[x - 1][y] != 0 && x >= 2) {
//			x--;
//			a[x][y] = ans;
//			ans++;
//		}
//	}
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= n; j++) {
//			cout << setw(3)<< a[i][j];
//		
//		
//		}
//		cout << endl;
//	}
//	return 0;
//}
struct stu {
	string name;
	int score01;//期末
	int score02;//班级
	int is01;//西部
	int is02;//干部
	int ans;
};

int a[110];//奖学金
int temp[110];//副本 
int cal(const stu&student) {
	int money = 0;
	if (student.score01 > 80 && student.ans >= 1) {
		money += 8000;
	}
	if (student.score01 > 85 && student.score02 > 80) {
		money += 4000;
	}
	if (student.score01 > 90) {
		money += 2000;
		
	}
	if (student.is02 ==1 && student.score01 > 85) {
		money += 1000;
	}
	if (student.is01 == 1 && student.score02 > 80) {
		money += 850;
		
	}
	return money;
	
}
int main() {
	stu student[110];
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		char y1, y2;
		cin >> student[i].name >> student[i].score01 >> student[i].score02 >> y1 >> y2>> student[i].ans;
		student[i].is01 = (y1 == 'Y') ? 1 : 0;
		student[i].is02 = (y2 == 'Y') ? 1 : 0;			
		a[i] = cal(student[i]);
		temp[i] = a[i];
	}
	int k = 0;
	for (int i = 1; i < n; i++) {
		if (temp[i] > temp[k]) {
			k = i;
		}
	}
	int total = 0;
	for (int i = 0; i < n; i++) {
		total += temp[i];
	}
	cout << student[k].name << endl << temp[k] << endl << total;
	return 0;
}







