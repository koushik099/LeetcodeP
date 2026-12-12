class Solution {
public:
    int missingNumber(vector<int>&   n) {
        int sum =0;
        int size= n.size();
        for(int i=0;i<size;i++)
  sum+=n[i];
  int ans=size*(size+1)/2;
  return ans-sum;
        
    }
};