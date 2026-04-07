#include <iostream>

using namespace std;

void modify1(int &a)
{
    // 实现引用的值修改
    a = 20;
}

void modify2(int *a)
{
    // 实现指针的值修改
    *a = 25;
}

void modify3(int *&a)
{
    // 实现指针引用的值修改
    *a = 50;
}

int main()
{
    int x, y, z;

    cin >> x >> y >> z;

    modify1(x);  // 将x修改为20

    cout << x << endl;

    modify2(&y);  // 将y修改为25

    cout << y << endl;

    int *pz = &z;

    modify3(pz);  // 将z修改为50

    cout << z << endl;

    return 0;
}