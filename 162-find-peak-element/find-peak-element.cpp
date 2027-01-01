class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;
            //imagine it as mountain
            if (nums[mid] > nums[mid + 1]) {//going downhill so peak at left side so we decrease high or end value and have it near peak
                high = mid;        // peak is on left side (or mid)
            } else {//going uphill so changing low to move forward as peak must be at right side
                low = mid + 1;     // peak is on right side
            }
        }
        return low;   // low == high (peak index)
    }
};