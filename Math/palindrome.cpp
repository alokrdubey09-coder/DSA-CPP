class Solution {
public:
    bool isPalindrome(int x) {
        if (x<0){
            return false;
        }
        int rem;
        int num=x;
        int temp=num;
       double sum=0;
        while(num>0){
            rem=num%10;
            sum=sum*10+rem;
            num=num/10;
            }
        if (sum==temp)
        return true;
        else
        return false;
    }
};