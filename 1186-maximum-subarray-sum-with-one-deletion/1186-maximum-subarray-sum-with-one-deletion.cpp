class Solution {
public:
    int maximumSum(vector<int>& arr) {
     int nodelete = arr[0];
     int onedelete = INT_MIN;
     int res = arr[0];
     for(int i =1;i<arr.size();i++){
        int prevnodelete = nodelete;
        int prevonedelete = onedelete;

        //no delete
        nodelete = max(prevnodelete +arr[i],arr[i]);
        // Case 2: One deletion
        int v2;
        if(prevonedelete == INT_MIN){
            v2 = arr[i];
        }    
        else{
            v2 = prevonedelete + arr[i];
        }
            onedelete = max(v2,prevnodelete);
            res = max(res,max(nodelete,onedelete));
         }   
         return res;
    }
};