class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(!list1)
        return list2;
        if(!list2)
        return list1;
        ListNode* root;
        if(list1->val<list2->val)
        {
            root=list1;
            root->next=mergeTwoLists(list1->next,list2);
        }
        else{
        root=list2;
         root->next=mergeTwoLists(list1,list2->next);
        }
        return root;
    }
};