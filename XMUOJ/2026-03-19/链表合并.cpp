#include <iostream>

using namespace std;

struct node

{
    int val;

    node *next;
};

node *createList()

{  // 将这个函数补充完整
    int x;
    node *head_node = nullptr;

    while (cin >> x && x != -1)
    {
        node *new_node = new node;
        new_node->next = nullptr;
        new_node->val = x;

        if (!head_node)
        {
            head_node = new_node;
            continue;
        }

        node *temp = head_node;
        while (temp->next) temp = temp->next;

        temp->next = new_node;
    }

    return head_node;
}

node *merge(node *head1, node *head2)

{  // 将这个函数补充完整
    node *dummy = new node;
    dummy->val = 0;
    dummy->next = nullptr;

    node *tail = dummy;

    while (head1 && head2)
    {
        if (head1->val <= head2->val)
        {
            tail->next = head1;
            head1 = head1->next;
        }
        else
        {
            tail->next = head2;
            head2 = head2->next;
        }

        tail = tail->next;
    }

    if (head1) tail->next = head1;
    if (head2) tail->next = head2;

    node *res = dummy->next;
    delete dummy;
    return res;
}

int main()

{
    node *head1, *head2, *head3;

    head1 = createList();

    head2 = createList();

    head3 = merge(head1, head2);

    if (head3 == NULL) { cout << "-1 "; }

    else

    {
        node *p = head3;

        while (p != NULL)

        {
            cout << p->val << " ";

            p = p->next;
        }
    }

    return 0;
}