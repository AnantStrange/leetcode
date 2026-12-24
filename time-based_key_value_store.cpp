#include <iostream>
#include <unordered_map>
#include <vector>


using namespace std;

class TimeMap {
    class node {
        public:
        string value;
        int timestamp;
        node(string value, int timestamp):value(value),timestamp(timestamp){};
    };
    unordered_map<string, vector<node>> map;
    
public:
    TimeMap() {
        map.reserve(1000);
    }

    void set(string key, string value, int timestamp) {
        map[key].emplace_back(value, timestamp);
    }

    string get(string key, int timestamp) {
        auto a = map.find(key);
        if(a != map.end()){
        // if(map.count(key)==1){
            // vector<node> tvec = map.at(key);
            return bin_search(a->second, timestamp, 0,a->second.size()-1);
        }
        return "";
    }

    string& lin_search(vector<node> &vec, int target, int low, int high){
        static string a = "";
        // printf("target : %d, low : %d, high : %d\n",target,low,high);
        // for(node nod: vec){
        //     printf("{%d, %s}\n",nod.timestamp, nod.value.c_str());
        // }
        if(target < vec[low].timestamp){
            return a;
        }
        int i=low;
        while(i+1<=high && vec[i].timestamp < target){
            if(vec[i+1].timestamp > target){
                break;
            }
            i++;
        }
        return vec[i].value;
    }
    string& bin_search(vector<node> &vec,int target, int low, int high){
        if(high-low <=10){
            return lin_search(vec, target, low, high);
        }
        int mid = low+((high-low)/2);
        if(vec[mid].timestamp == target){
            return vec[mid].value;
        }
        else if(target > vec[mid].timestamp){
            return bin_search(vec,target,mid+1,high);
        }
        return bin_search(vec,target,low,mid-1);
    }
};

int main(){

    // TimeMap map;
    // map.set("foo","bar",1);
    // cout<<map.get("foo",1)<<"\n";
    // cout<<map.get("foo",3)<<"\n";
    // map.set("foo","bar2",4);
    // cout<<map.get("foo",4)<<"\n";
    // cout<<map.get("foo",5)<<"\n";
    //
    // TimeMap map2;
    // map2.set("love","high",10);
    // map2.set("love","low",20);
    // cout<<map2.get("love",5)<<"\n";
    // cout<<map2.get("love",10)<<"\n";
    // cout<<map2.get("love",15)<<"\n";
    // cout<<map2.get("love",20)<<"\n";
    // cout<<map2.get("love",25)<<"\n";

    TimeMap map3;
    map3.set("foo","bar",10);
    map3.set("foo","bar",20);
    cout<<map3.get("foo",5)<<"\n";
    cout<<map3.get("foo",10)<<"\n";
    cout<<map3.get("foo",15)<<"\n";
    cout<<map3.get("foo",25)<<"\n";
}
