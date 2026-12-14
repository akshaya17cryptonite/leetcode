class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        vector<int> ans;
        vector<bool> visited(arr1.size(),false);

        for(int i=0;i<arr2.size();i++){
            for(int j=0;j<arr1.size();j++){
                if(arr1[j]==arr2[i]&& !visited[j] ){
                    ans.push_back(arr1[j]);
                    visited[j]=true;
                }
            }
        }
        vector<int> remaining;
        for(int i=0;i<arr1.size();i++){
            if(!visited[i]){
                remaining.push_back(arr1[i]);
            }
        }

        sort(remaining.begin(),remaining.end());
        for(int x: remaining){
            ans.push_back(x);
        }return ans;
    }
};