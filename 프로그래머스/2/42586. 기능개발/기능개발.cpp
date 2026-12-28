#include <string>
#include <vector>
#include <iostream>
using namespace std;

vector<int> solution(vector<int> progresses, vector<int> speeds) {
    vector<int> answer;
    vector<int> cal;
    
    for(int i=0; i<speeds.size(); i++){
        if((100 - progresses[i])%speeds[i] != 0){
            cal.push_back(((100 - progresses[i])/speeds[i]) + 1);
        }
        else{
            cal.push_back(((100 - progresses[i])/speeds[i]));
        }
        
    }
    
    int front = cal[0];   
    int value = 1;       

    for (int i = 1; i < cal.size(); i++) {
        if (front >= cal[i]) {
            value++;                 
        } else {
            answer.push_back(value); 
            value = 1;                
            front = cal[i];         
        }
    }
    answer.push_back(value);          
    
    return answer;
}