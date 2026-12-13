class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>>p;

        for(int i=0; i<nums.size(); i++){
            p.push_back({nums[i],i});
        }
        sort(p.begin(),p.end());
        int i=0; 
        int j=nums.size()-1;

        while(i<=j){
            if(p[i].first+p[j].first==target) return{p[i].second,p[j].second};

            else if(p[i].first+p[j].first<target) i++;
            else j--;
        }
        return{};
    }
};

