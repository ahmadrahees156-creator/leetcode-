class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        int n = bulbs.size();
        sort(bulbs.begin(),bulbs.end());
        for(int i=0;i<n;){
            int j =i;
            while(j< n && bulbs[i]==bulbs[j]){
                j++;
            }
            if((j-i)%2==1){
                ans.push_back(bulbs[i]);
            }
            i=j;
        }
        
        return ans;
}
};