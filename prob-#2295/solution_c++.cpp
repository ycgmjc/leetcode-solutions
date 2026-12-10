class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> position;
        int n = nums.size();
        for(int i = 0; i < n; i++) {
            position[nums[i]] = i;
        }
        for(vector<int> op : operations) {
            int before = op[0];
            int after = op[1];
            nums[position[before]] = after;
            position[after] = position[before];
        }
        return nums;
    }
};
