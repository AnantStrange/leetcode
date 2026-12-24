#include <cctype>
#include <iostream>
#include <string>

using namespace std;

class Solution {
  public:
    bool isPalindrome(string s) {
        string str;
        str.reserve(s.size());
        for (unsigned char ch : s) {
            if (std::isalnum(ch)) {
                str.push_back(static_cast<char>(std::tolower(ch)));
            }
        }
        s = std::move(str);

        if(s.size()==0){
            return true;
        }
        // cout<<s<<"\n";
        for(int i=0,j=s.size()-1; i<j; i++,j--){
            // cout<<"i,j >"<<i<<", "<<j<<"\n";
            // cout<<"i,j >"<<s[i]<<", "<<s[j]<<"\n";
            if(s[i] != s[j]) {
                return false;
            }
        }
        return true;
    }

};


int main(){
    std::string str1 = "A man, a plan, a canal: Panama";
    std::string str2 = "race a car";
    std::string str3 = " ";


    Solution sol;
    cout<<sol.isPalindrome(str1)<<"\n";
    cout<<sol.isPalindrome(str2)<<"\n";
    cout<<sol.isPalindrome(str3)<<"\n";
}



