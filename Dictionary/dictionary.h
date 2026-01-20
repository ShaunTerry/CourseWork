#ifndef DICTIONARY_H
#define DICTIONARY_H

#include <iostream>
#include <string>
#include <cstdlib>
#include "dictionary.h"
#include <vector>
using namespace std;

template <typename K, typename V>
class Dictionary
{
public:
    Dictionary();
    void add(K key, const V &value);
    V find(K key) const;
    void display() const;

private:
    vector<K> keys;
    vector<V> values;
};

#endif // DICTIONARY_H
