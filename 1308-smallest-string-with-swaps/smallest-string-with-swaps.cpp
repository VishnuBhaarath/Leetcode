class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
       
      
        int n=s.size();
        vector<vector<int>> adj(n);
          vector<int> bool1(n,0);
        for(int i=0;i<pairs.size();i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            adj[pairs[i][1]].push_back(pairs[i][0]);
        }
        queue<int> q;
        vector<vector<int>> ans;
          vector<vector<char>> ans1;
        for(int i=0;i<n;i++){
            vector<int> v;
            vector<char> v2;
            if(bool1[i]==0){
                 q.push(i);
                 bool1[i]+=1;
                 v.push_back(i);
                 v2.push_back(s[i]);
                 while(!q.empty()){
                    int tp=q.front();
                    vector<int> &v1=adj[q.front()];
                    q.pop();
                    for(int j=0;j<v1.size();j++){
                        if(bool1[v1[j]]==0){
                            bool1[v1[j]]+=1;
                            v.push_back(v1[j]);
                            v2.push_back(s[v1[j]]);
                            q.push(v1[j]);
                        }
                    }

                 }
                 ans.push_back(v);
                 ans1.push_back(v2);
            }

        }
        string s1=s;
        for(int i=0;i<ans.size();i++){
            vector<int> v=ans[i];
            vector<char> v2=ans1[i];
            sort(v.begin(),v.end());
            sort(v2.begin(),v2.end());
            for(int j=0;j<v.size();j++){
                
                s1[v[j]]=v2[j];
               
            }
            
        }
        return s1;
    }
};