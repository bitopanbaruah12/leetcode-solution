class Solution {
public:
    bool isPowerOfThree(int n) {
        
        // if(n==1){
        //     return true;
        // }
        // if(n==0){
        //     return false;
        // }
       
        // if(n<0){
        //     return false;
        // }
        
        // int a=n;
        // while(a>1){
        //     if(a%3!=0){
        //         return false;
        //     }
        //     else{
        //         a/=3;
               
        //     }

        // }
       
        // return true;
        return n>0&&1162261467%n==0;


    }
};