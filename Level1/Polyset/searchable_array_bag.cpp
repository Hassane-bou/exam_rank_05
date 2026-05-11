#include "searchable_array_bag.hpp"


searchable_array_bag::searchable_array_bag() { }

searchable_array_bag::~searchable_array_bag() { }


searchable_array_bag::searchable_array_bag(const searchable_array_bag& obj)
: array_bag(obj) {}


searchable_array_bag &searchable_array_bag::operator=(const searchable_array_bag& obj)
{
    if(this == &obj)
        return(*this);
    array_bag::operator=(obj);
    return *this;
}

bool searchable_array_bag::has(int value ) const
{
    for(int i = 0; i < size; i++)
    {
        if(data[i] ==  value)
            return true;
    }
    return false;
}
