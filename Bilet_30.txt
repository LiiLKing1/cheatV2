#include <iostream>
#include <vector>

using namespace std;

struct Result {
    int score;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Result> v;
    for(int i=0; i<n; i++) {
        Result item; cin >> item.score;
        v.push_back(item);
    }



    int target; cin >> target;
    int pos = -1;
    for(int i=0; i<v.size(); i++) {
        if(v[i].score == target) {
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
