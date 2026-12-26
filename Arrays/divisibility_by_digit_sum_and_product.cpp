class Solution {
public:
    bool checkDivisibility(int n) {
        if(n==0){
            return false;
        }
        if(n==1){
            return false;
        }
        long long digit_sum = 0;
        long long digit_product = 1;
        int original = n;

        while(n!=0){
            int digit = n%10;
            digit_sum += digit;
            digit_product = digit_product*digit;
            n = n/10;
        }
        int sum = digit_sum + digit_product;

        if(original%sum==0){
            return true;
        }
        else{
            return false;
        }
    }
};