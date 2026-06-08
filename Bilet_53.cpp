#include <iostream>
#include <vector>
#include <set>

using namespace std;

struct Data {
    int value;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Data> v;
    set<int> unique_set;
    for(int i=0; i<n; i++) {
        int val; cin >> val;
        if(unique_set.find(val) == unique_set.end()) {
            unique_set.insert(val);
            Data item; item.value = val;
            v.push_back(item);
        }
    }



    int sz = v.size();
    for(int i=1; i<sz; i++) {
        Data key = v[i];
        int j = i - 1;
        while(j >= 0 && v[j].value > key.value) {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = key;
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].value << " ";
    cout << endl;


    return 0;
}
