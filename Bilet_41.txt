#include <iostream>
#include <vector>
#include <set>

using namespace std;

struct Mark {
    int value;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Mark> v;
    set<int> unique_set;
    for(int i=0; i<n; i++) {
        int val; cin >> val;
        if(unique_set.find(val) == unique_set.end()) {
            unique_set.insert(val);
            Mark item; item.value = val;
            v.push_back(item);
        }
    }



    int swaps = 0;
    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        for(int j=0; j<sz-i-1; j++) {
            if(v[j].value > v[j+1].value) {
                swap(v[j], v[j+1]);
                swaps++;
            }
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].value << " ";
    cout << "\nAlmashtirishlar: " << swaps << endl;


    return 0;
}
