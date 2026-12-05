class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        vector<vector<int>> ans;
        int i =0;int j =0;

        while(i<firstList.size()&& j<secondList.size()){
            int start = max(firstList[i][0],secondList[j][0]);
            int end = min(firstList[i][1],secondList[j][1]);

            if(start<=end){//dono list ka phele group me 1st ele ka bada wala
            //and dusri list ke phele group ka 2nd ele me chota wala ke liye check jisse startbada na ho gaye and overlap na mile agar aisa hota h aage bad jayenge  
                ans.push_back({start,end});
            }
            if(firstList[i][1]<secondList[j][1]){
                i++;
            }
            else{
                j++;
            }
        }
        return ans;
    }
};