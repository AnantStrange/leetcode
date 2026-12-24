#include <vector>
#include <iostream>

using namespace std;

class Solution {
public:
    inline int lin_search(vector<int>& nums, int target, int start, int end){
        for(int i=start;i<=end;i++){
            if(nums[i] == target){
                return i;
            }
        }
        return -1;
    }
    int bin_search(vector<int>& nums, int target, int start, int end){
        if(start>end ){
            return -1;
        }
        if(end-start < 30){
            return lin_search(nums,target,start,end);
        }
        int mid = start+((end-start)/2);
        int found = nums[mid] - target;
        if(found == 0){ 
            return mid;
        }
        else if(found < 0){ //  target is bigger than mid
            return bin_search(nums,target,mid+1,end);
        }
        // target is smaller than mid
        return bin_search(nums,target,start,mid-1);
    }

    int search(vector<int>& nums, int target) {
        return bin_search(nums, target, 0, nums.size()-1);
    }
};

int main(){
    Solution sol;

    vector<int> nums1 = {-1,0,3,5,9,12};
    int t1 = 9;
    vector<int> nums2 = {-1,0,3,5,9,12};
    int t2 = 2;
    vector<int> nums3 = {2,5};
    int t3 = 0;
    vector<int> nums4 = {-1};
    int t4 = 2;

    cout<<sol.search(nums1, t1)<<"\n";
    cout<<sol.search(nums2, t2)<<"\n";
    cout<<sol.search(nums3, t3)<<"\n";
    cout<<sol.search(nums4, t4)<<"\n";

}
