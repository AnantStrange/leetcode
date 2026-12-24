#include <algorithm>
#include <unordered_set>
#include <vector>
#include <iostream>

using namespace std;

class Solution {
  public:
    int longestConsecutive(vector<int> &nums){
        unordered_set<int> num_set(nums.begin(), nums.end());
        int longest_seq = 0;
        for(int num : num_set){
            if(num_set.count(num-1) != 0){
                continue;
            }
            int seq_len = 1;
            while(num_set.count(num+seq_len)){
                seq_len++;
            }
            longest_seq = max(longest_seq, seq_len);
        }
        return longest_seq;
    }
};


int main(){
    Solution sol;
    vector<int> nums1 = {100,4,200,1,3,2};
    vector<int> nums2 = {0,3,7,2,5,8,4,6,0,1};
    vector<int> nums3 = {1,0,1,2};
    cout<<sol.longestConsecutive(nums1)<<endl;
    cout<<sol.longestConsecutive(nums2)<<endl;
    cout<<sol.longestConsecutive(nums3)<<endl;
}
