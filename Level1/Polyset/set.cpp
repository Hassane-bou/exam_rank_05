#include "set.hpp"


set::set( searchable_bag &bag) : _bag(bag) {} 

set::~set() {}


set::set(const set& obj) :_bag(obj._bag) {}

set& set::operator=(const set& obj)
{
    if(this == &obj)
        return *this;
    _bag = obj._bag;
    return *this;
}

void set::insert(int value)
{
    if(!_bag.has(value))
        _bag.insert(value);
}


void set::insert(int *arr,int size) 
{
    for(int i = 0;i < size ; i++)
    {
        if(!_bag.has(arr[i]))
            _bag.insert(arr[i]);
    }

}

void set::print() const
{
    _bag.print();
}

void set::clear()
{
    _bag.clear();
}

bool set::has(int value) const
{
    return (_bag.has(value));
}
const searchable_bag& set::get_bag() const
{
    return(_bag);
}