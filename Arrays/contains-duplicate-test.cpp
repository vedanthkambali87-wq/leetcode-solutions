#include <cassert>
#include <iostream>
#include "contains-duplicate.cpp"
int main(){ Solution s; vector<int> a={1,2,3,1}, b={1,2,3}; assert(s.containsDuplicate(a)); assert(!s.containsDuplicate(b)); std::cout << "All local assertions passed\n"; }
