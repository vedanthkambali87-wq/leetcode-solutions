#include <cassert>
#include <iostream>
#include "two-sum.cpp"
int main(){ Solution s; vector<int> a={2,7,11,15}, b={3,3}; assert((s.twoSum(a,9)==vector<int>{0,1})); assert((s.twoSum(b,6)==vector<int>{0,1})); std::cout << "All local assertions passed\n"; }
