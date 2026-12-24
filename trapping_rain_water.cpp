#include "helpers.hpp"
#include <vector>
#include <iostream>

using namespace std;

class Solution {
  public:

    int trap(vector<int>& height) {
        int len = height.size();
        if(len <= 2){return 0;};
        int to_return = 0;
        int sum = 0;

        int i=0,j=1;
        while(true){
            if(height[j] < height[i]){
                if(j==len-1){
                    vector<int> temp_vec;
                    temp_vec.reserve(j-i+3);
                    for(int x=j;x>=i;x--){
                        temp_vec.push_back(height[x]);
                    }
                    printVec(temp_vec);
                    int del = trap(temp_vec);
                    cout<<"del : "<<del<<"\n";
                    to_return+=del;
                    break;
                }
                sum+=height[i]-height[j];
                j++;
            }
            else if(height[j] >= height[i]){
                to_return+=sum;
                i = j;
                j++;
                sum=0;
                if(j==len) break;
            }
        }

        return to_return;
    }
};

int main(){

    Solution sol;
    vector<int> v1 = {0,1,0,2,1,0,1,3,2,1,2,1};
    vector<int> v2 = {4,2,0,3,2,5};
    vector<int> v3 = {0};
    vector<int> v4 = {4,2,3};


    cout<<sol.trap(v1)<<"\n";
    cout<<sol.trap(v2)<<"\n";
    cout<<sol.trap(v3)<<"\n";
    cout<<sol.trap(v4)<<"\n";
}

