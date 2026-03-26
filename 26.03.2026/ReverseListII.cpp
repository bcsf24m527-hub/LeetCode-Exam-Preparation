// Problem Link: https://leetcode.com/problems/reverse-linkedlist-ii/
#include<iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* reverseBetween(ListNode* head, int left, int right){
    if(!head || left == right) return head;

    ListNode dummy(0);
    dummy.next = head;

    ListNode* prev = &dummy;

    // Step 1: Move prev to (left-1) node
    for(int i = 1; i < left; i++){
        prev = prev->next;
    }

    // Step 2: Reverse sublist
    ListNode* curr = prev->next;
    ListNode* next = nullptr;

    for(int i = 0; i < right - left; i++){
        next = curr->next;
        curr->next = next->next;
        next->next = prev->next;
        prev->next = next;
    }

    return dummy.next;
}
int main()
{
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    ListNode* result = reverseBetween(head,2,4);

    while(result != NULL){
        cout << result->val << " ";
        result = result->next;
    }    

    return 0;
}