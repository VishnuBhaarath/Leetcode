class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        int i=0;
        stack<char> st;
        for(int i=0;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
            }
            else{
                if(abs(st.top()-s[i])!=1){
                    if(s[i]=='a'){
                        if(st.top()=='z'){
                            st.pop();
                        }
                        else{
                            st.push(s[i]);
                        }
                    }
                    else if(s[i]=='z'){
                        if(st.top()=='a'){
                            st.pop();
                        }
                        else{
                            st.push(s[i]);
                        }
                    }
                    else{
                    st.push(s[i]);}
                }
                else{
                    
                  
                        st.pop();
                    
                  
                }
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};