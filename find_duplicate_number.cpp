#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int i=0,j=0;
        bool first_iter=true;
        while(true){
            printf("i,j : %d,%d\n",nums[i],nums[j]);
            if(!first_iter && nums[i] == nums[j]){
                break;
            }
            i = nums[i];
            j = nums[j]; j = nums[j];
            first_iter = false;
        }

        i = 0;
        printf("i,j Matched !1 \n");
        while(nums[i] != nums[j]){
            printf("i,j : %d,%d\n",nums[i],nums[j]);
            i = nums[i];
            j = nums[j];
        }
        return nums[i];
    }
};

int main(){
    Solution sol;

    vector<int> nums1 = {1,3,4,2,2};
    vector<int> nums2 = {3,1,3,4,2};
    vector<int> nums3 = {3,3,3,3,3};
    vector<int> nums4 = {4,3,1,4,2};
    // 4->2->1->3->.4

    cout<<sol.findDuplicate(nums1)<<"\n";
    cout<<sol.findDuplicate(nums2)<<"\n";
    cout<<sol.findDuplicate(nums3)<<"\n";
    cout<<sol.findDuplicate(nums4)<<"\n";

}

