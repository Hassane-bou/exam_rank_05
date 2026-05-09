#include "searchable_tree_bag.hpp"


searchable_tree_bag::searchable_tree_bag() : tree_bag() {}

searchable_tree_bag::~searchable_tree_bag() {}

searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag& obj) :
tree_bag(obj) { }


searchable_tree_bag& searchable_tree_bag::operator=(const searchable_tree_bag& obj)
{
    tree_bag::operator=(obj);
    return *this;   
}

bool searchable_tree_bag::search_node(node* n,const int value) const
{
    if(n == nullptr)
        return false;
    if(value == n->value)
        return true;
    return search_node(n->l,value) || search_node(n->r,value);
}


bool searchable_tree_bag::has(int value)const
{
    return (search_node(tree,value));
}




