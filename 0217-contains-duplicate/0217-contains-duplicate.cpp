class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        const int TABLE_SIZE = 200003; 
        int keys[TABLE_SIZE];
        bool used[TABLE_SIZE] = {false};

        for (int i = 0; i < nums.size(); i++) {
            int val = nums[i];
            int idx = ((val % TABLE_SIZE) + TABLE_SIZE) % TABLE_SIZE;

            while (used[idx]) {
                if (keys[idx] == val) {
                    return true;
                }
                idx = (idx + 1) % TABLE_SIZE;
            }

            keys[idx] = val;
            used[idx] = true;
        }
        return false;
    }
};