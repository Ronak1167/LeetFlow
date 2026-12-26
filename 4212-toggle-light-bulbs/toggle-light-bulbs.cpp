class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> state(101, 0); // bulbs 1 to 100

        // Toggle bulbs
        for(int x : bulbs) {
            state[x] = 1 - state[x];
        }

        // Collect bulbs that are ON
        vector<int> result;
        for(int i = 1; i <= 100; i++) {
            if(state[i] == 1) {
                result.push_back(i);
            }
        }

        return result;
    }
};