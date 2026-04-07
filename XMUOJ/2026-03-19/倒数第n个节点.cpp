#include <iostream>

using namespace std;

struct ListNode
{
    int val;

    ListNode *next;
};

ListNode *createList()
{
    ListNode *head = NULL;

    ListNode *p1, *p2;

    p1 = new ListNode;

    p2 = p1;

    cin >> p1->val;

    while (p1->val != -1)
    {
        if (head == NULL)

            head = p1;

        else
            p2->next = p1;

        p2 = p1;

        p1 = new struct ListNode;

        cin >> p1->val;
    }

    p2->next = NULL;

    delete p1;

    return head;
}

ListNode *getKthFromEnd(ListNode *head, int k)
{
    // 本函数需要你补充完整

    k++;

    int len = 0;
    ListNode *temp = head;

    while (temp)
    {
        len++;
        temp = temp->next;
    }

    if (k > len) return nullptr;

    int ord = len - k;
    int cur = 0;
    temp = head;

    while (cur != ord)
    {
        cur++;
        temp = temp->next;
    }

    return temp;
}

int main()

{
    ListNode *head;

    int k;

    head = createList();

    cin >> k;

    ListNode *ans = getKthFromEnd(head, k);

    if (ans == NULL)

        cout << "-1";

    else
        cout << ans->val;

    return 0;
}