#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int bin_search(vector<int> nums, int low, int high){
        if(high-low <= 1){
            return min(nums[low],nums[high]);
        }
        int mid = low + (high-low)/2;
        // printf("low, high, mid > %d %d %d\n",low,high,mid);
        // printf("low, high, mid > %d %d %d val\n",nums[low],nums[high],nums[mid]);
        if (nums[mid-1] > nums[mid] && nums[mid] < nums[mid+1]){
            return nums[mid];
        }
        else if(nums[mid-1] < nums[mid] && nums[mid] > nums[mid+1] ){
            return nums[mid+1];
        }
        else if(nums[mid-1] < nums[mid] && nums[mid] < nums[mid+1]){
            if(nums[low] < nums[high]){
                return nums[low];
            }
            else if(nums[low] <= nums[mid]){
                return bin_search(nums, mid+1, high);
            }
            return bin_search(nums, low, mid-1);
            // return min(bin_search(nums, mid+1, high), bin_search(nums, low, mid-1));
        }
        return -2;
    }

    int findMin(vector<int>& nums) {
        return bin_search(nums, 0, nums.size()-1);
    }

};


int main(){
    Solution sol;

    // 4 5 6 0 1 2 
    vector<int> v1 = {3,4,5,1,2};
    vector<int> v2 = {4,5,6,7,0,1,2};
    vector<int> v3 = {11,13,15,17};
    vector<int> v4 = {3,1,2};
    vector<int> v5 = {2,3,4,5,1};
    vector<int> v6 = {5,1,2,3,4};

    cout<<sol.findMin(v1)<<"\n";
    cout<<sol.findMin(v2)<<"\n";
    cout<<sol.findMin(v3)<<"\n";
    cout<<sol.findMin(v4)<<"\n";
    cout<<sol.findMin(v5)<<"\n";
    cout<<sol.findMin(v6)<<"\n";

}
