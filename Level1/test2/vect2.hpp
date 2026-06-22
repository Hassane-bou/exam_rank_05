#pragma once


#include <iostream>

class vect2{
    private:
        int _x;
        int _y;
    public:
        vect2();
        vect2(int x,int y);
        vect2(const vect2& v);
        vect2& operator=(const vect2& v);
        ~vect2();

        
        int& operator[] (int index);
        int operator[] (int index) const;

        vect2& operator++() ;
        vect2 operator++(int) ;
        vect2& operator--();
        vect2 operator--(int);


        vect2& operator+=(const vect2 &v);
        vect2& operator-=(const vect2 &v);
        vect2& operator*=(int s);


        vect2 operator+(const vect2& v) const;
        vect2 operator-(const vect2& v) const;
        vect2 operator*(int s) const;
        friend vect2 operator*(int s,const vect2& v);
        
        bool operator==(const vect2& obj) const;

        vect2 operator-() const;



        bool operator!=(const vect2& obj) const;

};
std::ostream& operator<<(std::ostream &os,const vect2 &v);