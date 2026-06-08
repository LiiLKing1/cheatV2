#include <iostream>
#include <vector>
#include <set>

using namespace std;

struct Subject {
    int code;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Subject> v;
    set<int> unique_set;
    for(int i=0; i<n; i++) {
        int val; cin >> val;
        if(unique_set.find(val) == unique_set.end()) {
            unique_set.insert(val);
            Subject item; item.code = val;
            v.push_back(item);
        }
    }



    int target; cin >> target;
    int pos = -1;
    for(int i=0; i<v.size(); i++) {
        if(v[i].code == target) {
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
