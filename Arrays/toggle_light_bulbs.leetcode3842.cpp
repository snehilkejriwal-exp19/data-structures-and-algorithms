class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int,int> bulb;

        for(int num : bulbs){
            bulb[num]++;
        }

        for(const auto& [element,count] : bulb){
            if (count%2!=0){
                ans.push_back(element);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;

    }
};
