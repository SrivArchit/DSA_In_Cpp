/*
Approach:
- Create a dummy node and use a tail pointer to build the merged list.
- Compare the current nodes of both lists.
- Attach the smaller node to the merged list and move that list's pointer ahead.
- When one list becomes empty, attach the remaining nodes of the other list.

Brute Force:
- Copy all elements from both lists into an array/vector.
- Sort the array and create a new linked list from it.

Time Complexity: O(m + n)
Space Complexity: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = nullptr;
    }
};

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        ListNode dummy(0);
        ListNode* tail = &dummy;

        while (list1 && list2) {

            if (list1->val <= list2->val) {
                tail->next = list1;
                list1 = list1->next;
            }
            else {
                tail->next = list2;
                list2 = list2->next;
            }

            tail = tail->next;
        }

        if (list1)
            tail->next = list1;
        else
            tail->next = list2;

        return dummy.next;
    }
};

void printList(ListNode* head) {
    while (head) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {

    int n1, n2;
    cin >> n1;

    ListNode* list1 = nullptr;
    ListNode* tail1 = nullptr;

    for (int i = 0; i < n1; i++) {
        int x;
        cin >> x;

        ListNode* node = new ListNode(x);

        if (!list1) {
            list1 = node;
            tail1 = node;
        } else {
            tail1->next = node;
            tail1 = node;
        }
    }

    cin >> n2;

    ListNode* list2 = nullptr;
    ListNode* tail2 = nullptr;

    for (int i = 0; i < n2; i++) {
        int x;
        cin >> x;

        ListNode* node = new ListNode(x);

        if (!list2) {
            list2 = node;
            tail2 = node;
        } else {
            tail2->next = node;
            tail2 = node;
        }
    }

    Solution sol;

    ListNode* ans = sol.mergeTwoLists(list1, list2);

    printList(ans);

    return 0;
}