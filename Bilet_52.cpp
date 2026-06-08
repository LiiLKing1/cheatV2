#include <iostream>
#include <vector>

using namespace std;

struct Score {
    int ball;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Score> v;
    for(int i=0; i<n; i++) {
        Score item; cin >> item.ball;
        v.push_back(item);
    }



    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        int idx = i;
        for(int j=i+1; j<sz; j++) {
            if(v[j].ball > v[idx].ball) {
                idx = j;
            }
        }
        if(idx != i) {
            swap(v[i], v[idx]);
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].ball << " ";
    cout << endl;


    return 0;
}
