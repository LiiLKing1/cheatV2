#include <iostream>
#include <vector>
#include <queue>

using namespace std;

struct Patient {
    int number;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Patient> v;
    queue<Patient> q;
    for(int i=0; i<n; i++) {
        Patient item; cin >> item.number;
        q.push(item);
    }
    while(!q.empty()) { v.push_back(q.front()); q.pop(); }



    int target; cin >> target;
    int pos = -1;
    for(int i=0; i<v.size(); i++) {
        if(v[i].number == target) {
            pos = i + 1;
            break;
        }
    }
    if(pos != -1) {
        cout << "Natija: " << pos << "-o'rinda" << endl;
    } else {
        cout << "Natija: Mavjud emas" << endl;
    }


    return 0;
}
