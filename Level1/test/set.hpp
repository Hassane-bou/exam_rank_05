#pragma once

#include "searchable_bag.hpp"

class set
{
    private:
        searchable_bag &_bag;
        set();
    public:
        set(const searchable_bag& bag);
        ~set();
        set(const set& obj);
        set& operator=(const set& obj);

        bool has(int value) const;

        void insert(int value);
        void insert(int *arr,int size);
        void print()const;
        void clear();

};