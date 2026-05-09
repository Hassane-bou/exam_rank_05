#include "set.hpp"

set::set()
{
    _bag = nullptr;
}

set::set( searchable_bag &bag)
{
   _bag = bag;
} 

set::~set() {}


set::set(const set& obj)
{
    this->_bag = obj._bag;
}

set& set::operator=(const set& obj)
{
    if(this == &obj)
        return *this;
    _bag = obj._bag;
    return *this;
}

void set::insert(int value) const
{
    if(_bag != nullptr)
    {
        if(!_bag->has(value))
            _bag->insert(value);
    }
    return;
}

void set::print() const
{
    if(_bag != nullptr)
        _bag->print();
}

void set::clear()
{
    if(_bag != nullptr)
        _bag->clear();
}

const searchable_bag& set::get_bag() const
{
    return *_bag;
}