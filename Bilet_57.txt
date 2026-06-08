#include <iostream>
#include <vector>
#include <queue>

using namespace std;

struct Passenger {
    int number;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Passenger> v;
    queue<Passenger> q;
    for(int i=0; i<n; i++) {
        Passenger item; cin >> item.number;
        q.push(item);
    }
    while(!q.empty()) { v.push_back(q.front()); q.pop(); }



    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        int idx = i;
        for(int j=i+1; j<sz; j++) {
            if(v[j].number < v[idx].number) {
                idx = j;
            }
        }
        if(idx != i) {
            swap(v[i], v[idx]);
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].number << " ";
    cout << endl;


    return 0;
}
