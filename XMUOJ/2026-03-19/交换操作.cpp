#include <iostream>

using namespace std;

void swap1(int &a, int &b)
{
    // 实现引用的交换
    swap(a, b);
}

void swap2(int *a, int *b)
{
    // 实现指针的交换
    swap(*a, *b);
}

void swap3(int *&a, int *&b)
{
    // 实现指针引用的交换
    swap(*a, *b);
}

int main()
{
    int x1, y1;

    cin >> x1 >> y1;

    swap1(x1, y1);

    cout << x1 << " " << y1 << endl;

    int x2, y2;

    cin >> x2 >> y2;

    swap2(&x2, &y2);

    cout << x2 << " " << y2 << endl;

    int a, b;

    cin >> a >> b;

    int *pa = &a;

    int *pb = &b;

    swap3(pa, pb);

    cout << a << " " << b << endl;

    return 0;
}