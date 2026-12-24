#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;


class Solution {
public:

    long long F_k(const vector<int>& vec, int k) {
        long long sum = 0;
        for (int elem : vec) {
            sum += (elem + k - 1LL) / k;
        }
        return sum;   // keep as long long
    }

    int minEatingSpeed(vector<int>& piles, int h) {

        int low=1,high=*max_element(piles.begin(), piles.end());
        int mid = 0; int to_return = high;

        while(low<=high){
            mid = low+((high-low)/2);
            // printf("low,high,mid : %d, %d, %d\n",low,high,mid);
            // int fk = F_k(piles, mid);
            // printf("F(k) : %d\n",fk);
            if(F_k(piles, mid) <= h){
                to_return=  mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
            // printf("to_return : %d\n",to_return);
        }
        return to_return;
    }

};


int main(){
    Solution sol;

    vector<int> piles1 = {3,6,7,11};
    int h1 = 8;
    vector<int> piles2 = {30,11,23,4,20};
    int h2 = 5;
    vector<int> piles3 = {30,11,23,4,20};
    int h3 = 6;
    vector<int> piles4 = {1000000000};
    int h4 = 2;

    cout<<sol.minEatingSpeed(piles1, h1)<<"\n";
    cout<<sol.minEatingSpeed(piles2, h2)<<"\n";
    cout<<sol.minEatingSpeed(piles3, h3)<<"\n";
    cout<<sol.minEatingSpeed(piles4, h4)<<"\n";


}


