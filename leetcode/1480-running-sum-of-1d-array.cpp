#include<vector>
using namespace std;

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) 
    {
        vector<int> sum;
        int y=0;
        for(int x : nums )
        {   y=y+x;
            sum.push_back(y);
        }
        return sum;
    }
};