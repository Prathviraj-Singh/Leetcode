class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int single = 0;
        for(int i=0; i<nums.size(); i++){
            single = single ^ nums[i];   
                       // --> " ^ " means Xor we use Xor because A^A = 0 and A^0 = A(use number instead of A)
        }
         return single;
    }
};