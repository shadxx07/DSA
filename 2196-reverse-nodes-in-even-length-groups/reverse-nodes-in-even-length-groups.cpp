/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseLL(ListNode* head) {
    ListNode* temp = head;
        ListNode* prev = nullptr;
        while (temp != nullptr){
            ListNode* front = temp->next;
            temp->next = prev;
            prev = temp;
            temp = front;
        }
        return prev;
    }
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        if(head==NULL || head ->next ==NULL) return head;
        int grouplen = 2;
        ListNode* prev = head;
        while(prev->next!=NULL){
            ListNode* curr = prev->next;
            ListNode* last = prev;
            int actualCount = 0;
            while(curr != NULL && actualCount < grouplen){
                last = curr;
                curr = curr->next;
                actualCount++;
            }
            if(actualCount%2 ==0){
                ListNode* groupStart = prev->next;
                ListNode* nextGroup =curr;
                last->next =nullptr;
                reverseLL(groupStart);
                prev->next = last;
                groupStart->next = nextGroup;
                prev = groupStart;
            }
            else{
                prev = last;
            }
            grouplen++;
        }
        return head;
    }
};