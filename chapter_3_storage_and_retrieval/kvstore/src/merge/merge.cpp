#include <vector>
#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

struct Data {
    string name;
    string value;
    bool is_tombstone = false;

    bool operator==(const Data& other) const {
        return name == other.name;
    }
};

/**
* @brief merges two vectors into one.
*
* @param list1 first list.
* @param list2 second list.
*
* @returns a merged list of the two list given.
*/
vector<Data> merge(vector<Data> list1, vector<Data> list2) {
    vector<Data> result; // Empty vector
    bool exists = false;
    
    for (auto& obj: list1) {
        cout << "Name l1: " << obj.name << ", Value l1: " << obj.value << ", Is Tombstone l1: " << obj.is_tombstone << endl;

        for (auto& obj2: list2) {
            cout << "Name l2: " << obj2.name << ", Value l2: " << obj2.value << ", Is Tombstone l2: " << obj2.is_tombstone << endl;

            // Key from l1 already exists in vector.
            if(find(result.begin(), result.end(), obj) != result.end()) {
                break;
            }
            
            // Key from l2 already exists in vector.
            if(find(result.begin(), result.end(), obj2) != result.end()) {
                continue;
            }

            // l1 value comes before l2 value
            if( !obj.is_tombstone && obj.name.compare(obj2.name) < 0 ) {
                result.push_back(obj);
            
            // l1 and l2 values are equal or l2 value comes before l1 value
            } else if ( !obj2.is_tombstone && ( obj.name.compare(obj2.name) == 0 || obj.name.compare(obj2.name) > 0 ) ) {
            //} else {
                result.push_back(obj2);
            }
        }
    }

    // TODO: check whether the last element in l2 is in the resulting vector, if it is not, then add it.
    const Data& l1_last_element = *(list1.end() - 1);
    const Data& l2_last_element = *(list2.end() - 1);
    if(find(result.begin(), result.end(), l1_last_element) == result.end() && !l1_last_element.is_tombstone) { // Not found.
        result.push_back(l1_last_element);
        cout << "Last element (list1) added: " << l1_last_element.name << endl;
    }
    if(find(result.begin(), result.end(), l2_last_element) == result.end() && !l2_last_element.is_tombstone) { // Not found.
        result.push_back(l2_last_element);
        cout << "Last element (list2) added: " << l2_last_element.name << endl;
    }

    return result;
}

int main() {
    Data e1{"John", "Manager"};
    Data e2{"Chuck", "Seller", false};
    Data e3{"Basil", "Clerk", true};
    vector<Data> l1 ={e3, e2, e1};

    Data e4{"Martin", "Promoter"};
    Data e5{"Elisiah", "HR"};
    Data e6{"Don", "CEO"};
    vector<Data> l2;
    l2.push_back(e6);
    l2.push_back(e5);
    l2.push_back(e4);



    vector<Data> resulting_vector = merge(l1, l2);

    for(const Data& obj: resulting_vector){
        cout << "Name resulting: " << obj.name << ", Value resulting: " << obj.value << ", Is Tombstone resulting: " << obj.is_tombstone << endl;
    }
    return 0;
}
