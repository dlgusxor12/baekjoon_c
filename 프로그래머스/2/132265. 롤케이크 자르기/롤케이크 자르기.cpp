#include <string>
#include <vector>
#include <iostream>
#include <map>

using namespace std;

int solution(vector<int> topping) {
    int answer = 0;
    map<int, int> right_map;
    map<int, int> left_map;
    
    for(auto &a : topping){
        right_map[a]++;
    }
    
    for(int i=0; i<topping.size(); i++){
        int t = topping[i];
        
        left_map[t]++;
        right_map[t]--;
        
        if(right_map[t] == 0){
            right_map.erase(t);
        }
        
        if(left_map.size() == right_map.size()){
            answer++;
        }
    }
    
    return answer;
}