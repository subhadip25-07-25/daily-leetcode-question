class Solution {
public:
int foodcount = 0;
    
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int i = 0 ;
       while( i < n ){
            if(hamsters[i] == 'H' ){
                if( i+1 < n && hamsters[i+1] == '.'){
                    foodcount++;
                    i+=3;
                }
                else if(i> 0 &&  hamsters[i-1] == '.'){
                    foodcount++;
                    i++;
                }
                else{
                    return -1;
                }
            }
            else{
                i++;
            }
        }
        return foodcount;
    }
};