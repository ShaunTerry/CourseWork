
#include "dictionary.h"

template <typename K, typename V>
Dictionary<K, V>::Dictionary(){}

template <typename K, typename V>
void Dictionary<K, V>::add(K key, const V &value)
{
    keys.push_back(key);
    values.push_back(value);
}

template <typename K, typename V>
V Dictionary<K, V>::find(K key) const
{
    for (unsigned int i = 0; i < keys.size(); i++)
    {
        if (key == keys[i])
        {
            return values[i];
        }
    }
    throw std::runtime_error("No such key can be found");
}

template <typename K, typename V>
void Dictionary<K, V>::display() const
{
    for (unsigned int i = 0; i < keys.size(); i++)
    {
        cout << keys[i] << ' ' << values[i] << endl;
    }
}
