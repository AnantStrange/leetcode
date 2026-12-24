#include <iostream>
#include <stack>
#include <string>

using namespace std;

class Solution {
public:
    string removeStars(string s) {
        stack<char> stk;
        for( char ch : s){
            if(isalnum(ch)){
                stk.push(ch);
            }
            else{
                stk.pop();
            }
        }
        string to_return(stk.size(),'\0');
        for(int i =stk.size()-1;i>=0;i--){
            to_return[i] = stk.top();
            stk.pop();
        }
        return to_return;
    }

    string removeStarsStr(string s) {
        string out;
        out.reserve(s.size());
        for (char ch : s) {
            if (ch == '*') {
                if (!out.empty()) out.pop_back();
            } else {
                out.push_back(ch);
            }
        }
        return out;
    }

    string removeStarsStrInPlace(string s) {
        int j=0;
        for(int i=0;i<s.size();i++,j++){
            if(isalnum(s[i])){
                s[j] = s[i];
            }
            else{
                j-=2;
            }
        }
        s.resize(j);
        return s;
    }
};


int main(){
    Solution sol;

    string s1 = "leet**cod*e";
    string s2 = "erase*****";

    // cout<<sol.removeStars(s1)<<"\n";
    // cout<<sol.removeStars(s2)<<"\n";
    // cout<<"end\n";

    // cout<<sol.removeStarsStr(s1)<<"\n";
    // cout<<sol.removeStarsStr(s2)<<"\n";
    // cout<<"end\n";
    
    cout<<sol.removeStarsStrInPlace(s1)<<"\n";
    cout<<sol.removeStarsStr(s2)<<"\n";
    cout<<"end\n";


    // string s3(10,'\0');
    // printf("size : %zu, len : %zu\n", s3.size(),s3.length());
    // s3 = "anant";
    // printf("size : %zu, len : %zu\n", s3.size(),s3.length());
    // s3[3] = '\0';
    // printf("size : %zu, len : %zu\n", s3.size(),s3.length());


}
