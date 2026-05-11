#pragma once

#include "searchable_bag.hpp"

class set
{
    private:
        searchable_bag& _bag;
        set();

    public:
        set(searchable_bag &bag);
        ~set();
        set(const set& obj);
        set& operator=(const set& obj);


        bool has(int) const;


        void insert(int value);
        void print() const;
        void clear();
        void insert(int *arr,int size);

        const searchable_bag& get_bag() const;
};