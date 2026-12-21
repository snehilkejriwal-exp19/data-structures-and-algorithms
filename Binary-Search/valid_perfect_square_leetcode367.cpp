class Solution {
public:
    bool isPerfectSquare(int num) {
        bool ans = false;

        long long low = 0;
        long long high = num;

        while(low<=high){
            long long mid = low + (high-low)/2;

            if(mid==0){
                return 1;
            }

            if(num == mid*mid){
                ans = true;
                break;
            }
            if(num>mid*mid){
                low = mid + 1;
            }
            else if(num<mid*mid){
                high = mid - 1;
            }
        }
        return ans;
    }
};