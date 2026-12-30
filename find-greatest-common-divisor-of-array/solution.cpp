class Solution {
public:
    int findGCD(vector<int>& nums) {
        int largest = nums[0];
        int smallest = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            largest = max(largest, nums[i]);
            smallest = min(smallest, nums[i]);
        }

        while (largest != 0 && smallest != 0) {
            if (largest > smallest) {
                largest = largest % smallest;
            }
            else {
                smallest = smallest % largest;
            }
        }

        if (largest == 0) {
            return smallest;
        }
        else {
            return largest;
        }
    }
};