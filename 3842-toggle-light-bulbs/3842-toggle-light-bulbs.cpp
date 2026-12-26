class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> on;

        for (int bulb : bulbs) {
            if (on.find(bulb) != on.end()) {
                on.erase(bulb);
            } 
            else {
                on.insert(bulb);
            }
        }

        vector<int> ans(on.begin(), on.end());
        sort(ans.begin(), ans.end());

        return ans;
    }
};