#pragma once

#include "searchable_bag.hpp"


class set{
    private:
        searchable_bag& _bag;

    public:
        set();
        set(searchable_bag &bag);
        ~set();
        set(const set &obj);
        set& operator=(const set& obj);
        
        
        bool has(int value) const;

        void insert(int value);
        void print() const;
        void clear();

        const searchable_bag& get_bag()const;
};
