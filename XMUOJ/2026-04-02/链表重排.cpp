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

ListNode *oddEvenList(ListNode *head)
{
    // 这个函数需要你补充完整

    ListNode *dummy_odd = new ListNode;
    dummy_odd->next = nullptr;
    ListNode *dummy_even = new ListNode;
    dummy_even->next = nullptr;

    ListNode *odd_cur_node = dummy_odd;
    ListNode *even_cur_node = dummy_even;

    int idx = 1;
    ListNode *temp = head;

    while (temp)
    {
        ListNode *new_node = new ListNode;
        new_node->next = nullptr;
        new_node->val = temp->val;

        if (idx % 2)
        {
            odd_cur_node->next = new_node;
            odd_cur_node = new_node;
        }
        else
        {
            even_cur_node->next = new_node;
            even_cur_node = new_node;
        }

        temp = temp->next;
        idx++;
    }

    odd_cur_node->next = dummy_even->next;

    ListNode *res = dummy_odd->next;
    delete dummy_odd;
    delete dummy_even;

    return res;
}

int main()

{
    ListNode *head;

    head = createList();

    ListNode *ans = oddEvenList(head);

    if (ans == NULL)

        cout << "-1";

    else

    {
        while (ans != NULL)

        {
            cout << ans->val << " ";

            ans = ans->next;
        }
    }

    return 0;
}