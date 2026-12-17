#include <vector>
#include <string>
#include <algorithm>
#include <stack>
#include <cctype>
#include <cstddef>
using namespace std;
// Local definition; LeetCode supplies this type.
struct ListNode { int val; ListNode* next; ListNode(int x):val(x),next(nullptr){} };
class Solution { public: ListNode* mergeTwoLists(ListNode* list1,ListNode* list2){ListNode dummy(0); ListNode* temp=&dummy; while(list1 && list2){if(list1->val<=list2->val){temp->next=list1;list1=list1->next;}else{temp->next=list2;list2=list2->next;}temp=temp->next;}temp->next=list1?list1:list2;return dummy.next;}};
