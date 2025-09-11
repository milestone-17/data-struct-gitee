//给你一个链表的头节点 head 和一个整数 val ，请你删除链表中所有满足 Node.val == val 的节点，并返回 新的头节点 。
//示例 1：
//输入：head = [1, 2, 6, 3, 4, 5, 6], val = 6
//输出：[1, 2, 3, 4, 5]
//示例 2：
//
//输入：head = [], val = 1
//输出：[]
//示例 3：
//
//输入：head = [7, 7, 7, 7], val = 7
//输出：[]
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
//typedef struct ListNode ListNode;
//struct ListNode* removeElements(struct ListNode* head, int val) {
//    ListNode* newhead, * newtail;
//    newhead = newtail = NULL;
//    ListNode* ptr = head;
//    while (ptr)
//    {
//        //链表为空
//        if (ptr->val != val)
//        {
//            if (newhead == NULL)
//                newhead = newtail = ptr;
//            //链表不为空
//            else
//            {
//                newtail->next = ptr;
//                newtail = newtail->next;
//            }
//        }
//        ptr = ptr->next;
//    }
//    if (newtail != NULL)
//        newtail->next = NULL;
//    return newhead;
//}



//给你单链表的头节点 head ，请你反转链表，并返回反转后的链表。
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
    if (head == NULL)//重造  头插法 懒得原地转 原地转没什么好方法，采用多指针可以优化
        return head;
    struct ListNode* res = NULL;
    struct ListNode* p = (struct ListNode*)malloc(sizeof(struct ListNode));
    struct ListNode* q = NULL;
    res = p;
    p->next = NULL;
    while (head != NULL) {
        q = head->next;
        head->next = p->next;
        p->next = head;
        head = q;
    }
    return res->next;
}