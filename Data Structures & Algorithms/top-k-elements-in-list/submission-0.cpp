class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> freq;

        for(int i =0; i< nums.size(); i++){
            freq[nums[i]]++;
        }

        vector<pair<int, int>> arr;

        for(const auto &p : freq){
            arr.push_back({p.second, p.first});
        }

        sort(arr.begin(), arr.end(), std::greater<>());

        vector<int> res;

        for(int i = 0; i<k; i++){
            res.push_back(arr[i].second);
        }

        return res;


    }
};
