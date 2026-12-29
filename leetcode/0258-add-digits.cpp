class Solution {
public:
    int addDigits(int num) 
    { int rem,sum=0;
       while(num!=0)
        {  
           rem=num%10;
           sum=sum+rem;
           num=num/10;
             while(num==0)
              { 
                if(sum>9)
                {
                   num=sum;
                   sum=0;
                }
                else 
                return sum;
              } 
        }
        return sum;
    }     
};