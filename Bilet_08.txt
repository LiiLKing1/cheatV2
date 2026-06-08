#include <iostream>
#include <vector>
#include <list>

using namespace std;

struct Room {
    int price;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Room> v;
    list<Room> lst;
    for(int i=0; i<n; i++) {
        Room item; cin >> item.price;
        lst.push_back(item);
    }
    for(auto item : lst) { v.push_back(item); }



    int sz = v.size();
    for(int i=1; i<sz; i++) {
        Room key = v[i];
        int j = i - 1;
        while(j >= 0 && v[j].price < key.price) {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = key;
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].price << " ";
    cout << endl;


    return 0;
}
