#include <iostream>
#include <vector>
#include <queue>

using namespace std;

struct Money {
    int amount;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Money> v;
    queue<Money> q;
    for(int i=0; i<n; i++) {
        Money item; cin >> item.amount;
        q.push(item);
    }
    while(!q.empty()) { v.push_back(q.front()); q.pop(); }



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
