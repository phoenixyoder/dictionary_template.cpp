#pragma once
#ifndef dict_hpp
#define dict_hpp
#include "bst.hpp"
using namespace std;

template <typename K, typename V>
class Dict
{
private:
	//the dicts tree
	bst<K, V> bt;
public:
	//just gonna declare and use these functions here contrary to the provided example
	Dict() {}
	void add(K key, V value);
	V operator[](K key);
};
//implement add
template<typename K, typename V>
void Dict<K, V>::add(K key, V value) {
	bt.insert(key, value);
}

//implement operator
template<typename K, typename V>
V Dict<K, V>::operator[](K key) {
	//using auto here which is used with templates and just self discovers the type
	auto nodeElement = bt.search(key);
	if (nodeElement)
		return nodeElement->value;
	//throw std::runtime_error("Key not found");
}
#endif