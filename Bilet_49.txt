#include <iostream>
#include <vector>
#include <queue>

using namespace std;

struct Passenger {
    int id;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Passenger> v;
    queue<Passenger> q;
    for(int i=0; i<n; i++) {
        Passenger item; cin >> item.id;
        q.push(item);
    }
    while(!q.empty()) { v.push_back(q.front()); q.pop(); }



    int target; cin >> target;
    int pos = -1;
    for(int i=0; i<v.size(); i++) {
        if(v[i].id == target) {
            pos = i + 1;
            break;
        }
    }
    if(pos != -1) {
        cout << "Natija: Topildi" << endl;
    } else {
        cout << "Natija: Topilmadi" << endl;
    }


    return 0;
}
