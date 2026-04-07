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

ListNode *addTwoNumbers(ListNode *l1, ListNode *l2)
{
    // 这个函数需要你补充完整
    auto rev = [](ListNode *head)
    {
        ListNode *prev = nullptr;
        ListNode *cur = head;

        while (cur)
        {
            ListNode *next_temp = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next_temp;
        }

        return prev;
    };

    l1 = rev(l1);
    l2 = rev(l2);

    ListNode *p1 = l1, *p2 = l2;

    ListNode *dummy = new ListNode;
    dummy->next = nullptr;
    ListNode *cur = dummy;
    int carry = 0;

    while (p1 || p2 || carry)
    {
        int sum = (p1 ? p1->val : 0) + (p2 ? p2->val : 0) + carry;
        carry = sum / 10;

        ListNode *new_node = new ListNode;
        new_node->val = sum % 10;
        new_node->next = nullptr;

        cur->next = new_node;
        cur = cur->next;

        if (p1) p1 = p1->next;
        if (p2) p2 = p2->next;
    }

    return rev(dummy->next);
}

int main()
{
    ListNode *head1, *head2;
    head1 = createList();
    head2 = createList();
    ListNode *ans = addTwoNumbers(head1, head2);
    if (ans == NULL)
        cout << "-1";
    else
    {
        while (ans != NULL)
        {
            cout << ans->val << " ";
            ans = ans->next;
        }
        cout << -1;
    }
    return 0;
}