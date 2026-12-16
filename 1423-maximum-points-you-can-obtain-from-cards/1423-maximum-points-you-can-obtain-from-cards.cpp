class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int left=0;
        int s=cardPoints.size()-k;
        int right=0;
        
        
    int sum=0;
        int totalSum=0;

        for(int i=0;i<cardPoints.size();i++){
            totalSum+=cardPoints[i];
        }

       while(right<s){
           sum+=cardPoints[right];
            right++;
            }
        int mini=sum;
    while(right<cardPoints.size()){
        sum+=cardPoints[right];
        sum-=cardPoints[left];

        left++;
        right++;

        mini=min(mini,sum);
    }


        return totalSum-mini;
    }
};