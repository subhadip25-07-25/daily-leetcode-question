class Solution {
public:
vector<int>parent;
vector<int>rank;
 int  find( int x){
    if( parent[x]== x)return x;
    return parent[x]  = find( parent[x]);
   }
   void union_dsu(int a , int b){
       int pofa = find(a);
       int pofb = find(b);
       if( pofa == pofb)return ;
       if( rank[pofa] >= rank[pofb]){
        rank[pofa]++;
        parent[pofb]= pofa;
       }else{
        rank[pofb]++;
        parent[pofa] = pofb;
       }
   }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize( n+1 , 0 );
        rank.resize( n+1 , 0);
        for( int i = 0 ; i<n ; i++){
            parent[i] = i ;
        }
        // we do grouping 
        for(  auto &ele: pairs){
            union_dsu( ele[0] ,ele[1]);
        }
        // after gropuing we get group like 0- 2- 3- 4 , 0r case 0 -4 , 1 - 2
        //if all belong to same parent then sort else sort the group and place them at correct index 
         unordered_map<int , vector<int>>mp;// mp store ultparent and belonging node 
         for( int i = 0 ; i<n ; i++){
            int ultimateparent = find(i);
            mp[ultimateparent].push_back(i);
         }
         /*s = "dcab"
pairs = [[0,3], [1,2]] groups[0] = {0,3}
groups[1] = {1,2} */
        if( mp.size() == 1){
            sort( s.begin() , s.end());
            return s;
        }else{
            for( auto &ele: mp){
                vector<int>idx = ele.second;
                string temp = "";
                for( auto &i :idx){
                    temp+=s[i];
                }
                sort( temp.begin() , temp.end());
                //after this  group wise we sort the, then we add them index wise 
                for(int i = 0 ; i<idx.size() ; i++ ){
                    s[idx[i]] = temp[i];
                }
            }
            
        }
        return s;

    }
};