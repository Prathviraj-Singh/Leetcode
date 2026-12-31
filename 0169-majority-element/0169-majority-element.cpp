class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int x = 0;
        int count = 0;
        
        for(int i=0; i<nums.size(); i++){
            if(count == 0){
                x = nums[i];
                count =1;
            }
            else if(nums[i] == x){
                count++;
            }
            else{
                count --;
            }
        }

        int frequency = 0;
        for(int i=0; i<nums.size(); i++){
        if(nums[i] == x){
            frequency++;
        }
    }

        if(frequency > nums.size()/2){
            return x;
        }
        return -1;
    }
};