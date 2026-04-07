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

int isPalindrome(ListNode *head)
{
    // 这个函数需要你补充完整

    if (!head) { return -1; }

    ListNode *slow = head, *fast = head;
    while (fast->next && fast->next->next)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    ListNode *prev = nullptr;
    ListNode *cur = slow->next;
    while (cur)
    {
        ListNode *next_temp = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next_temp;
    }

    ListNode *p1 = head;
    ListNode *p2 = prev;

    while (p2)
    {
        if (p1->val != p2->val) { return 0; }

        p1 = p1->next;
        p2 = p2->next;
    }

    return 1;
}

int main()
{
    ListNode *head;
    head = createList();
    int ans = isPalindrome(head);
    cout << ans << '\n';
    return 0;
}
