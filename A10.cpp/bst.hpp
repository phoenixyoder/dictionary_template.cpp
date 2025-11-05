#pragma once
#ifndef bst_hpp
#define bst_hpp

template<typename K, typename V>

class bst {
private:
	struct node {
		K key;
		V value;
		node* left;
		node* right;
		node(const K& k, const V& v) : key(k), value(v), left(nullptr), right(nullptr) {}
	};
	//gotta declare root globally
	node* root = nullptr;

	//adjusted insert function
	node* insert(node* current, const K& key, const V& value)
	{
		if (!current)
			return new node(key, value);

			if (key < current->key)
				current->left = insert(current->left, key, value);
			else if (key > current->key)
				current->right = insert(current->right, key, value);
			else
				current->value = value;
		return current;
	}
	
	//gets the element per say to be added to/altered
	node* search(node* current, const K& key) const {
		if (!current)
			return nullptr;
		if (key == current->key)
			return current;
		else if (key < current->key)
			return search(current->left, key);
		else
			return search(current->right, key);
	}

	/*void delete(node* current) {
		if (!current)
			return nllptr;
		delete(current->left);
		delete(current->right);
	}*/

public:
	bst() = default;

	//wrappers
	void insert(const K& key, const V& value) { root = insert(root, key, value); };
	node* search(const K& key) const { return search(root, key); };
};

#endif

