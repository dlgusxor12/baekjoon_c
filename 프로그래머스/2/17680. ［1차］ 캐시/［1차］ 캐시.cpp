#include <string>
#include <vector>
#include <cctype>
#include <algorithm>
#include <iostream>
using namespace std;

int solution(int cacheSize, vector<string> cities) {
    if (cacheSize == 0) return cities.size() * 5;
    
    int answer = 0;
    vector<string> cache;
    
    for(string &a : cities){
        for(char &c : a){
            c = tolower(c);
        }
        auto it = find(cache.begin(), cache.end(), a);
        
        if (it != cache.end()) {               // 캐시에 있다 (hit)
            answer += 1;
            cache.erase(it);
            cache.push_back(a);
        } else {                               // 캐시에 없다 (miss)
            answer += 5;
            if (cache.size() == cacheSize) {   // 꽉 찼을 때만
                cache.erase(cache.begin());
            }
            cache.push_back(a);
        }
    }
    
    return answer;
}