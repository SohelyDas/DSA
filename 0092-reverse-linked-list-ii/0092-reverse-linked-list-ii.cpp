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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* prev= nullptr;
        ListNode dummy(0);
        dummy.next= head;
        ListNode* beforeLeft= &dummy;

        for(int i=1; i<=left-1; i++){
           beforeLeft= beforeLeft->next;
        }
        ListNode* start= beforeLeft->next;
        ListNode* curr= start;
        ListNode* nextNode;
        int count= right-left+1;

        for(int i=1; i<=count; i++){
            nextNode = curr->next;
            curr->next = prev;
            prev= curr;
           curr=nextNode;
        }

        beforeLeft->next=prev;
        start->next=curr;

        return dummy.next;
    }
};