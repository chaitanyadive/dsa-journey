#include <vector>
using namespace std;
class Solution {
public:
    int findNumbers(vector<int>& nums) 
    {   int rem,i,j,k=0;
        for(i=0;i<nums.size();i++)
       {    j=0;
            while(nums[i]!=0)
                {
                   rem=nums[i]%10;
                   nums[i]=nums[i]/10;
                   j++;
                }
                if(j%2==0)
                  {
                    k++;
                  }
                 
        } return k;
    }
};