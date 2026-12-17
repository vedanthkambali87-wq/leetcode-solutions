#include <vector>
#include <string>
#include <algorithm>
#include <stack>
#include <cctype>
#include <cstddef>
using namespace std;
class Solution { public: bool isPalindrome(string s){string str=""; for(char c:s) if(isalnum(c)) str+=tolower(c); string rev=str; reverse(rev.begin(),rev.end()); return str==rev;}};
