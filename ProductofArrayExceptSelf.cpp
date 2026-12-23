// Product of Array Except Self
// Given an integer array nums, return an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i].

// The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.

#include <iostream>
#include <vector>
using namespace std;

vector<int> productExceptSelf(vector<int> nums){
    vector<int> ans;
    for(int i = 0; i < nums.size(); i++){
        int prod = 1;
        for(int j = 0; j < nums.size(); j++){
            if(j != i){
                prod *= nums[j];
            }
        }
        ans.push_back(prod);
    }
    return ans;
}

int main(){
    vector<int> nums = {1, 3, 2, 4, 6};
    vector<int> res = productExceptSelf(nums);
    for(int i = 0; i < res.size(); i++){
        cout<<res[i]<<" ";
    }
    return 0;
}