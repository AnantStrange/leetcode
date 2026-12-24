#include "helpers.hpp"
#include <unordered_map>
#include <vector>

using namespace std;


class Solution {
  public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> to_return(2);
        unordered_map<int, int> map;
        for(int i=0;i<numbers.size();i++){
            auto elem_it = map.find(target-numbers[i]);
            if( elem_it != map.end() ){
                i++;elem_it->second++;
                to_return = {elem_it->second, i};
                return to_return;
            }
            map.insert({numbers[i],i});
        }
        return to_return;
    }
};

int main(){
    Solution sol;

    vector<int> nums1 = {2,7,11,15};
    int t1 = 9;

    vector<int> nums2 = {2,3,4};
    int t2 = 6;

    vector<int> nums3 = {-1,0};
    int t3 = -1;

    printVec(sol.twoSum(nums1, t1));
    printVec(sol.twoSum(nums2, t2));
    printVec(sol.twoSum(nums3, t3));

}
