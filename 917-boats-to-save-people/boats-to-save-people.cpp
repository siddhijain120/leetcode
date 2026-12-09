class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int boats = 0;
        sort(people.begin(), people.end());
        int sum = 0;
        int left = 0, right = people.size()-1;
        while(left < right){
            
            if(people[right] == limit){
                boats++;
                right--;
            } else{
                sum = people[left]+ people[right];
                if(sum == limit){
                    boats++;
                    right--;
                    left++;
                } else if(sum > limit){
                    boats++;
                    right--;
                } else {
                    left++;
                    right--;
                    boats++;
                }
            }
        }
        if(left == right && people[right] <= limit){
            boats++;
        }
        return boats;
    }
};