#include <vector>
#include <iostream>


using namespace std;

class ind{
    public:
        int i=0,j=0; 
        static inline int m = 0;
        static inline int n = 0;
        ind(int i, int j):i(i),j(j){};

        bool operator>(const ind& b){
            if(i > b.i){
                return true;
            }
            else if (i < b.i){
                return false;
            }
            else{
                return j > b.j;
            }
        }

        ind& operator++() {
            if (j + 1 >= n) {
                i++; j = 0;
            } else {
                j++;
            }
            return *this;
        }

        ind& operator--() {
            if (j - 1 < 0) {          
                i--; j = n - 1;
            } else {
                j--;
            }
            return *this;
        }
};

class Solution {
public:

    ind findMid(ind a, ind b){
        int linA = a.i * ind::n + a.j;
        int linB = b.i * ind::n + b.j;
        int linMid = linA + (linB - linA) / 2;

        ind c = ind(linMid / ind::n, linMid % ind::n);
        printf("mid{{%d,%d},{%d,%d} -> {%d,%d}}\n",a.i,a.j,b.i,b.j,c.i,c.j);
        return c;
    }

    bool bin_search(vector<vector<int>>& matrix, int target, ind start, ind end){
        if(start > end) return false;
        ind mid = findMid(start, end);
        int isMidGreater = matrix[mid.i][mid.j] - target;
        // printf("m(%d),n(%d)\n",m,n);

        if(isMidGreater == 0){
            printf("mid is equal, returning \n");
            return true;
        }
        else if (isMidGreater > 0){
            printf("mid is greater, going left\n");
            return bin_search(matrix, target, start, --mid);
        }
        printf("mid is less, going right\n");
        return bin_search(matrix, target, ++mid, end);
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        ind start = {0,0};
        ind end = {(int)matrix.size()-1, (int)matrix[0].size()-1};
        ind::m = (int)matrix.size();
        ind::n = matrix[0].size();
        return bin_search(matrix, target, start, end);
    }
};

int main(){
    Solution sol;

    vector<vector<int>>m1 = {{1,3,5,7},{10,11,16,20},{23,30,34,60}};
    int t1 = 3;
    vector<vector<int>>m2 = {{1,3,5,7},{10,11,16,20},{23,30,34,60}};
    int t2 = 13;

    cout<<sol.searchMatrix(m1, t1)<<"\n";
    cout<<"next -------\n";
    cout<<sol.searchMatrix(m2, t2)<<"\n";
}
