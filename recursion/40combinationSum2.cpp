class Solution {
public:
   vector<vector<int>>ans;

   void solve(int index, vector<int>& candidates,int target, vector<int>& ds){
       
      

        if(target<0){
            return;
        }

        if(target==0){
            ans.push_back(ds);
            return;
        }
        int n = candidates.size();
        for(int i=index;i<n;i++){
       if(i > index && candidates[i] == candidates[i-1])
    continue;
        else if(candidates[i]>target) break;
        ds.push_back(candidates[i]);

        solve(i+1,candidates,target-candidates[i],ds);

        ds.pop_back();

        }
     
    

   }
   
   
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

         sort(candidates.begin(), candidates.end());
        vector<int>ds;
        solve(0,candidates,target,ds);
        return ans;


    }
};