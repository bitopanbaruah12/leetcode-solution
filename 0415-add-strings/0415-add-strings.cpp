class Solution {
public:
    string addStrings(string num1, string num2) {
        string ans;
        int pt_1 = num1.size() - 1;
        int pt_2 = num2.size() - 1;
        int carry = 0;
        while (pt_1 >= 0 || pt_2 >= 0) {
            

            int sum = 0;
            if (pt_1 < 0) {
                sum = (num2[pt_2] - '0') + carry;

            } else if (pt_2 < 0) {
                sum = (num1[pt_1] - '0') + carry;
            } else {
                sum = (num1[pt_1] - '0') + (num2[pt_2] - '0') + carry;
            }
            if (sum > 9) {
                carry = sum / 10;
                ans.push_back(sum % 10+'0');
            } else {
                ans.push_back(sum+'0');
                carry=0;
            }

            pt_1--;
            pt_2--;
        }
        if(carry==1){
            ans.push_back(carry+'0');
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};