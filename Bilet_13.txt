#include <iostream>
#include <vector>
#include <list>

using namespace std;

struct Money {
    int amount;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Money> v;
    list<Money> lst;
    for(int i=0; i<n; i++) {
        Money item; cin >> item.amount;
        lst.push_back(item);
    }
    for(auto item : lst) { v.push_back(item); }



    int sz = v.size();
    for(int i=1; i<sz; i++) {
        Money key = v[i];
        int j = i - 1;
        while(j >= 0 && v[j].amount > key.amount) {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = key;
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].amount << " ";
    cout << endl;


    return 0;
}
