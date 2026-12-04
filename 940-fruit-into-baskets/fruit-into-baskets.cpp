class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        // int n = fruits.size();
        //  vector<int>res;
        //  for(int i =0;i<n;i++){
        //     int count1=0;
        //     int count2=0;
        //     int candidate1 =-1;
        //     int candidate2=-1;
        //     for(int j =i;j<n;j++){
        //         if(candidate1==-1){
        //             count1++;
        //             candidate1=fruits[j];
        //         }
        //      else   if(fruits[j]!=candidate1 && candidate2==-1){
        //               count2++;
        //               candidate2=fruits[j];
        //         }

        //         else if(fruits[j]==candidate1)count1++;
        //         else if(fruits[j]==candidate2)count2++;
        //         else break;
        //     }

        //     int sum = count1+count2;
        //     res.push_back(sum);
        //  }

        //  int maxi =-1;
        //  for(int i =0;i<res.size();i++){
        //     maxi = max(res[i],maxi);
        //  }

        //  return maxi;
      unordered_map<int,int>mp;
      int n = fruits.size();
      int i =0;
      int maxi =0;
      for(int j=0;j<n;j++){
          mp[fruits[j]]++;
          while(mp.size()>2){
            mp[fruits[i]]--;
            if(mp[fruits[i]]==0)mp.erase(fruits[i]);
            i++;
          }

          maxi = max(maxi,j-i+1);
      }
     return maxi;
        
    }
};