#ifndef KV_STORE_H
#define KV_STORE_H

#include <unordered_map>
#include <string>
#include <shared_mutex>

using namespace std;

class KeyValueStore {
private:
    unordered_map<string, string> store;  
    mutable shared_mutex mutex_;            

public:
    void put(const string& key, const string& value); 
    string get(const string& key) const;              
    int size() const;                                 
};

#endif