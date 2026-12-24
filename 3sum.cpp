#include <algorithm>
#include <numeric>
#include <vector>
#include "./helpers.hpp"

using namespace std;

class Solution {
  public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> to_return;
        to_return.reserve(5);

        if(nums.size() == 3){
            if(accumulate(nums.begin(), nums.end(), 0)==0){
                to_return.push_back({nums[0],nums[1],nums[2]});
                return to_return;
            }
        }
        sort(nums.begin(),nums.end());
        // printVec(nums);
        for(int i = 0;i<nums.size()-2;i++){
            if(i >0 && nums[i] == nums[i-1]){
                continue;
            }
            int j = nums.size()-1, k = i+1;
            while(k < j){
                int sum = nums[i]+nums[j]+nums[k];
                // printf("%d+%d+%d > %d\n",nums[i],nums[k],nums[j],sum);
                if(sum == 0){
                    to_return.push_back({nums[i],nums[k],nums[j]});
                    while (k < j && nums[k] == nums[k+1]) k++;
                    while (k < j && nums[j] == nums[j-1]) j--;
                    k++;j--;
                }
                else if (nums[i]+nums[j]+nums[k] > 0){
                    j--;
                }
                else{
                    k++;
                }
            }
        }
        return to_return;
    }

};

int main(){
    vector<int> nums1 = {-1,0,1,2,-1,-4};
    vector<int> nums2 = {0,1,1};
    vector<int> nums3 = {0,0,0};
    vector<int> nums4 = {-100,-70,-60,110,120,130,160};

    Solution sol;
    printVecVec(sol.threeSum(nums1));
    printVecVec(sol.threeSum(nums2));
    printVecVec(sol.threeSum(nums3));
    printVecVec(sol.threeSum(nums4));

}
