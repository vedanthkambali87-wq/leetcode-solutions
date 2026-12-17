#include <vector>
#include <string>
#include <algorithm>
#include <stack>
#include <cctype>
#include <cstddef>
using namespace std;
// Local definition; LeetCode supplies this type.
struct ListNode { int val; ListNode* next; ListNode(int x):val(x),next(nullptr){} };
class Solution { public: ListNode* reverseList(ListNode* head){ListNode* prev=NULL; ListNode* curr=head; while(curr!=NULL){ListNode* next=curr->next; curr->next=prev; prev=curr; curr=next;} return prev;}};
