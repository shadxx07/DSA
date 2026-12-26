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
    while (temp != nullptr) {
        ListNode* front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
    }
    return prev;
    }
    ListNode* findKth(ListNode* head,int k){
        k-=1;
        while(head!=NULL && k > 0){
            k--;
            head = head->next;
        }
        return head;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* nextt;
        ListNode* prev = NULL;
        while(temp!=NULL){
            ListNode* Kth = findKth(temp,k);
            if(Kth == NULL){
                if(prev) prev ->next = temp;
                break;
            }
            nextt = Kth->next;
            Kth ->next = NULL;
            reverseLL(temp);
            if(temp == head){
                head= Kth;
            }
            else{
                prev ->next = Kth;
            }
            prev = temp;
            temp = nextt;
        }
        return head;
    }
};