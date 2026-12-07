class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int countfood=0;
        int i=0;
        while(i<n){
            if(hamsters[i]=='H'){
                if(i>0 && hamsters[i-1]=='B'){
                    i++;
                    continue;
                }
                else if(i+1 <n && hamsters[i+1]=='.'){
                    hamsters[i+1]='B';
                    countfood++;
                }
                else if(i>0 && hamsters[i-1]=='.'){
                    hamsters[i-1]=='B';
                    countfood++;
                }
                
                else{
                    return -1;
                }
            }
            i++;
        }
        return countfood;
    }
};