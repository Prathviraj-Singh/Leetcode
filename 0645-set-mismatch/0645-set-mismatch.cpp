class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
       int repeat;
int missing;

// Part 1: repeat number
for(int i = 0; i < nums.size(); i++){
    for(int j = i+1; j < nums.size(); j++){
        if(nums[i] == nums[j]){
            repeat = nums[j];
        }
    }
}

// Part 2: missing number
for(int num = 1; num <= nums.size(); num++){
    bool found = false;
    for(int i = 0; i < nums.size(); i++){
        if(nums[i] == num){
            found = true;
        }
    }
   if(found == false){
    missing = num;
             }
        }
    return {repeat, missing};
    }
};