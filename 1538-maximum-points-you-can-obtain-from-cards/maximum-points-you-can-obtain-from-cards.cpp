class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int total=accumulate(cardPoints.begin(),cardPoints.end(),0);
        int sum=0;
        int windowsize=cardPoints.size()-k;
        for(int i=0;i<windowsize;i++){
             sum+=cardPoints[i];

        }
        int mini=sum;
        int left=0;
        for(int right=windowsize;right<cardPoints.size();right++){
            sum+=cardPoints[right];
            sum-=cardPoints[left];
            left++;
            mini=min(mini,sum);
        }
        return total-mini;
    }
};