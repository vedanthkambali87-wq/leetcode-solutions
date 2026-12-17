#include <vector>
#include <string>
#include <algorithm>
#include <stack>
#include <cctype>
#include <cstddef>
using namespace std;
class MinStack { public: stack<int> st,mn; MinStack(){} void push(int val){st.push(val);if(mn.empty()||val<=mn.top()) mn.push(val);else mn.push(mn.top());}void pop(){st.pop();mn.pop();}int top(){return st.top();}int getMin(){return mn.top();}};
