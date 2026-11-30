#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <climits>
#include <unordered_map>
using namespace std;


int main() {
    int n;
    std::cin >> n;
    
    unordered_map<int, int> grandmas;
    int minDistance = INT_MAX;
    
    for(int i = 0; i < n; ++i) {
        int topic;
        std::cin >> topic;
        
              if(grandmas.find(topic) != grandmas.end()) {
            int distance = i - grandmas[topic];

            if(distance < minDistance) {
                minDistance = distance;
            }
        }

        grandmas[topic] = i;
    }

    if(minDistance == INT_MAX) {
        cout << -1;
    }
    else {
        cout << minDistance;
    }

    return 0;
}
