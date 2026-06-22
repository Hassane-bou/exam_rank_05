#pragma once

#include "searchale_bag.hpp"

class set
{
    private:
        searchable_bag& _bag;
        set();
    public:
        set(searchable_bag& bag):_bag(bag) {}
        ~set() { }
        set(const set &obj):_bag(obj._bag) {}
        set& operator=(const set& obj)
        {
            if(this != &obj)
                _bag = obj._bag;
            return *this;
        }

        bool has(int value) const
        {
            return(_bag.has(value));
        }

        void insert(int index)
        {
            if(!_bag.has(index))
                _bag.insert(index);
        }
        void insert(int *arr,int size)
        {
            for(int i = 0; i < size ;i++)
            {
                if(!_bag.has(arr[i]))
                    _bag.insert(arr[i]);
            }
        }
        void print() const
        {
            _bag.print();
        }
        void clear()
        {
            _bag.clear();
        }


};
