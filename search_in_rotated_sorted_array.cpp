#include <iostream>
#include <vector>

using namespace std;

class Solution {
    inline static int target = 0;
public:
    int lin_search(const vector<int>& nums, int low, int high){
        printf("doing lin search with high : %d, low : %d\n",high, low);
        while(high>=low){
            if(nums[high]==target){
                return high;
            }
            high--;
        }
        return -1;
    }
    int bin_search(const vector<int>& nums, int low, int high){
        if(low>nums.size()-1 || high <0){
            return -1;
        }
        int mid = low + (high-low)/2;
        printf("low, high, mid > %d %d %d\n",low,high,mid);
        printf("low, high, mid > %d %d %d val\n",nums[low],nums[high],nums[mid]);
        if(nums[mid] == target){
            return mid;
        }
        if(nums[low] <= nums[high]){
            if(high-low <=30){
                return lin_search(nums, low, high);
            }
            if(target>nums[mid]){
                return bin_search(nums, mid+1, high);
            }
            return bin_search(nums, low, mid-1);
        }
        int in_left = nums[low] <= nums[mid] ? true : false;
        int target_greater = target > nums[mid] ? true : false;

        if(target_greater){
            if(in_left == true){
                return bin_search(nums, mid+1, high);
            }
            else{
                if(target > nums[high]){
                    return bin_search(nums, low, mid-1);
                }
                else{
                    return bin_search(nums, mid+1, high);
                }
            }
        } else{
            if(in_left == true){
                if(target < nums[low]){
                    return bin_search(nums, mid+1, high);
                }
                else {
                // else if(target >= nums[low]){
                    return bin_search(nums, low, mid-1);
                }
            }
            else{
                return bin_search(nums,low,mid-1);
            }
        }
    }

    int search(vector<int>& nums, int target) {
        Solution::target = target;
        return bin_search(nums, 0, nums.size()-1);
    }
};


int main(){
    Solution sol;

    vector<int> v1 = {4,5,6,7,0,1,2};
    int t1 = 0;
    // vector<int> v2 = {4,5,6,7,0,1,2};
    // int t2 = 3;
    // vector<int> v3 = {1};
    // int t3 = 0;
    // vector<int> v4 = {1,20};
    // int t4 = 20;
    // vector<int> v5 = {3,1};
    // int t5 = 4;
    // vector<int> v6 = {3,5,1};
    // int t6 = 3;
    vector<int> v7 = {5,1,3};
    int t7 = 3;

    // cout<<sol.search(v1,t1)<<"\n";
    // cout<<sol.search(v2,t2)<<"\n";
    // cout<<sol.search(v3,t3)<<"\n";
    // cout<<sol.search(v4,t4)<<"\n";
    // cout<<sol.search(v5,t5)<<"\n";
    // cout<<sol.search(v6,t6)<<"\n";
    cout<<sol.search(v7,t7)<<"\n";

}
