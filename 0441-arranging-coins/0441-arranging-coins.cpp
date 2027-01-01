class Solution {
public:
    int arrangeCoins(int n) {
        int row=1;
        if(n==0){
            return 0;
        }
        while(1){
            
            n-=row;
           if(n>=row+1){
                row++;
           }
           else{
            break;
           }
           
        }
        return row;
    }
};