#include <algorithm>
#include <iostream>
#include <vector>
#include "../../projects/StrangeLib/include/StrangeLib/StrangeLib.hpp"

using namespace std;

class Fleet {
public:
    int position, speed, distance;
    double time;

    Fleet() = default;
    Fleet(int position, int speed, int target) {
        this->position = position;
        this->speed    = speed;
        this->distance = target - position;
        this-> time = (double)distance/speed;
    }
};
std::ostream& operator<<(std::ostream& os, const Fleet& f) {
    os << "Fleet{pos=" << f.position
       << ", speed=" << f.speed
       << ", dist="  << f.distance
       << ", time="  << f.time << "}";
    return os;
}

class Solution {
  public:
    bool catches(Fleet a, Fleet b){
        return a.time <= b.time;
        int gap = a.position - b.position;
        if(gap<0) return false;
        int v_rel = b.speed - a.speed;
        if(v_rel<=0) return false;
        int t = gap/v_rel;
        return t <= a.time;
    };

    int carFleet(int target, vector<int> &position, vector<int> &speed){
        vector<Fleet> fleets;
        fleets.reserve(position.size());
        for(int i =0;i<position.size();i++){
            fleets.emplace_back(position[i],speed[i],target);
        }
        sort(fleets.begin(), fleets.end(),[](const Fleet &a, const Fleet &b){
                return a.position > b.position;
                });

        int nfleets = fleets.size();
        for(auto i=fleets.begin(),j=fleets.begin()+1;j<fleets.end();){
            // printf("i, j > %d, %d",i, j);
            // cout<<"i, j >"<<*i<<", "<< *j<<"\n";
            if(i->time >= j->time){ // merges
                // cout<<"merging > "<<*i<<", "<<*j<<"\n";
                j++;
                nfleets--;
            }
            else{
                i = j;
                j++;
            }
        }

        // printVec(fleets);
        return nfleets;
    }
};

int main(){

    Solution sol;
    int target1 = 12;
    vector<int> pos1 = {10,8,0,5,3};
    vector<int> spd1 = {2,4,1,1,3};

    int target2 = 10;
    vector<int> pos2 = {3};
    vector<int> spd2 = {3};

    int target3 = 100;
    vector<int> pos3 = {0,2,4};
    vector<int> spd3 = {4,2,1};

    int target4 = 10;
    vector<int> pos4 = {6,8};
    vector<int> spd4 = {3,2};

    cout<<sol.carFleet(target1, pos1, spd1)<<endl;
    cout<<sol.carFleet(target2, pos2, spd2)<<endl;
    cout<<sol.carFleet(target3, pos3, spd3)<<endl;
    cout<<sol.carFleet(target4, pos4, spd4)<<endl;

    // 3 1 1 2

}
