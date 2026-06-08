#include <iostream>
#include <vector>

using namespace std;

struct Result {
    int ball;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Result> v;
    for(int i=0; i<n; i++) {
        Result item; cin >> item.ball;
        v.push_back(item);
    }



    int swaps = 0;
    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        for(int j=0; j<sz-i-1; j++) {
            if(v[j].ball < v[j+1].ball) {
                swap(v[j], v[j+1]);
                swaps++;
            }
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].ball << " ";
    cout << "\nAlmashtirishlar: " << swaps << endl;


    return 0;
}
