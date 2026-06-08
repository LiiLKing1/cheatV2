#include <iostream>
#include <vector>

using namespace std;

struct Car {
    int km;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Car> v;
    for(int i=0; i<n; i++) {
        Car item; cin >> item.km;
        v.push_back(item);
    }



    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        int idx = i;
        for(int j=i+1; j<sz; j++) {
            if(v[j].km > v[idx].km) {
                idx = j;
            }
        }
        if(idx != i) {
            swap(v[i], v[idx]);
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].km << " ";
    cout << endl;


    return 0;
}
