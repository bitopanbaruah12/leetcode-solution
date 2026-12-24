class Solution {
public:
    int addDigits(int num) {
        
        // int ans = 0;

        // while (num > 0) {
        //     int x = num;
        //     long long sum = 0;

        //     while (x > 0) {
        //         int digit = x % 10;
        //         sum += digit;
        //         x/=10;
              
        //     }  
        //     if (sum < 10) {
        //             ans= sum;
        //             break;
        //         }
        //         num = sum;
        // }
        // return ans;
        if(num%9==0&&num!=0){
            return 9;
        }
        return num%9;
    }
};