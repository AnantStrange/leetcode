#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int i =0,j=0;
        while(true){
            if(nums1[i] <= nums2[j])
        }
    }

};

int main(){
    Solution sol;

    vector<int> nums_a1 = {1,3}, nums_a2 = {2};
    vector<int> nums_b1 = {1,2}, nums_b2 = {3,4};
    vector<int> nums_c1 = {1,3,5,6,8}, nums_c2 = {0,2,4,6,7};
    vector<int> nums_d1 = {1}, nums_d2 = {2};
    vector<int> nums_e1 = {1}, nums_e2 = {0};
    vector<int> nums_f1 = {1}, nums_f2 = {2};

    cout<<sol.findMedianSortedArrays(nums_a1, nums_a2)<<"\n";
    cout<<sol.findMedianSortedArrays(nums_b1, nums_b2)<<"\n";
    cout<<sol.findMedianSortedArrays(nums_c1, nums_c2)<<"\n";
    cout<<sol.findMedianSortedArrays(nums_d1, nums_d2)<<"\n";
    cout<<sol.findMedianSortedArrays(nums_e1, nums_e2)<<"\n";
    cout<<sol.findMedianSortedArrays(nums_f1, nums_f2)<<"\n";
}
