class Solution {
public:
    bool isPalindrome(int x) 
    { long int t,rev=0;
        int rem;
        t=x;
        while(x!=0)
     {  rem=x%10;
        if(rem<0)
        { rev=rev*10-(rem); }
       else
        {rev=rev*10+(rem);}
        x=x/10;
     }
     if(t==rev)
     {
        return true;
     }
     else
     return false;
    }
};
