class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int cnt=0;
        if(n==1){
            if(hamsters[0]=='H'){
                return -1;
            }
            return 0;
        }
        if(hamsters[0]=='H'){
            if(hamsters[1]=='H'){
                return -1;
            }
            if(hamsters[1]=='.'){
                hamsters[1]='O';
                cnt+=1;
            }
        }
        for(int i=1;i<n-1;i++){
            if(hamsters[i]=='H'){
                if(hamsters[i-1]!='H'){
                    if(hamsters[i-1]=='.'){
                        if(hamsters[i+1]=='.'){
                            hamsters[i+1]='O';
                            cnt+=1;
                        }
                        else{
                            hamsters[i-1]='O';
                            cnt+=1;
                        }
                    }
                }
                else if(hamsters[i+1]=='.'){
                    hamsters[i+1]='O';
                    cnt+=1;
                }
                else{
                    return -1;
                }
                
                
            }
            
        }
       
        
        if(hamsters[n-1]=='H'){
            if(hamsters[n-2]=='H'){
                return -1;
            }
            if(hamsters[n-2]=='.'){
                cnt+=1;
            }
        }
        return cnt;
    }
};