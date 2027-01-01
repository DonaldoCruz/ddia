#ifndef MERGE_H
#define MERGE_H

#include <vector>
#include <string>

using std::string;
using std::vector;
using std::cout;

namespace kv {
    struct Data {
        string name;
        string value;
        bool is_tombstone = false;

        bool operator==(const Data& other) const {
            return name == other.name;
        }
    };

    vector<Data> merge(vector<Data> list1, vector<Data> list2);
}

#endif
