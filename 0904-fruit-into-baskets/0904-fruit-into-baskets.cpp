class Solution {
public:
    int totalFruit(vector<int>& fruits) {
     int left=0;
     int right=0;

     int maxFruits=0;
     unordered_map<int,int>basket;


     for(right=0;right<fruits.size();right++){
        basket[fruits[right]]++;

        if(basket.size()>2){

            int fruitcount=basket[fruits[left]];
            if(fruitcount==1){
                basket.erase(fruits[left]);
            }
            else{
                basket[fruits[left]]--;
            }
            left++;
        }
        maxFruits=max(maxFruits,right-left+1);
     } 
     return maxFruits;  
    }
};