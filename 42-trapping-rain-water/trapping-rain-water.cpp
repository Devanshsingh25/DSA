class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int maxifront = 0;
        int maxiback = 0;
        vector<int>front;
        vector<int>back;
        front.push_back(0);
        back.push_back(0);
        for(int i =1;i<n;i++){
            maxifront = max(maxifront,height[i-1]);
            front.push_back(maxifront);
        }

        for(int i = n-2;i>=0;i--){
            maxiback = max(maxiback,height[i+1]);
            back.push_back(maxiback);
        }

        reverse(back.begin(),back.end());
        
        int water =0;
        int minheight =0;
        for(int i =1;i<n-1;i++){
         
            minheight=min(front[i],back[i]);
            if(height[i]<minheight){
                water+= minheight-height[i];
            }
        }

        return water;

    }
};