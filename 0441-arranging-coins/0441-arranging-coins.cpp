class Solution {
public:
    int arrangeCoins(int n) {
    //     int row=1;
    //    while(n>=row){
    //     n-=row;
    //     row++;
    //    }
    //     return row-1;

          return (sqrt(8LL*n+1)-1)/2;
    }
};