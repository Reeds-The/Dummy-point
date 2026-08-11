struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode dumb;
    struct ListNode* L3 = &dumb;
    dumb.next = NULL;
    while(list1 != NULL && list2 != NULL){
        if(list1 -> val <= list2 -> val){
            L3 -> next = list1;
            list1 = list1 -> next;
        }
        else  {
            L3 -> next = list2;
            list2 = list2 -> next;
        }
        L3 = L3 -> next;
    }
    if(list1 != NULL){
        L3 -> next = list1;
        list1 = list1 -> next;
        L3 = L3 -> next; 
    }
    if(list2 != NULL) {
        L3 -> next = list2;
        list2 = list2 -> next;
        L3 = L3 -> next; 
    }
    return dumb.next;

}
