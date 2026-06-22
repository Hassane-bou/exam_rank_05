#pragma once

#include <iostream>
class vect2
{
    private:
        int _x;
        int _y;
    public:
        vect2():_x(0),_y(0){}
        vect2(int x,int y):_x(x),_y(y){};
        vect2(const vect2 &obj): _x(obj._x),_y(obj._y){}
        vect2 &operator=(const vect2 &obj)
        {
            if(this != &obj)
            {
                _x = obj._x;
                _y = obj._y;
            }
            return *this;
        };
        ~vect2() {};

        int &operator[](int index)
        {
            if(index == 0)
                return _x;
            else
                return _y;
        }
        int operator[](int index) const
        {
            if(index == 0)
                return _x;
            else
                return _y;
        }

        vect2& operator++()
        {
            _x++;
            _y++;

            return(*this);
        }
        vect2 operator++(int)
        {
            vect2 tmp = *this;
            _x++;
            _y++;

            return tmp;
        }

        vect2& operator--()
        {
             _x--;
             _y--;
             return *this;   
        }

        vect2 operator--(int)
        {
            vect2 tmp = *this;
            _x--;
            _y--;

            return(tmp);
        }
        vect2& operator+=(const vect2& v)
        {
            _x += v._x;
            _y +=v._y;

            return(*this);
        }

        vect2& operator-=(const vect2& v)
        {
            _x -= v._x;
            _y -= v._y;

            return (*this);
        }

        vect2& operator*=(const vect2& v)
        {
            _x *= v._x;
            _y *= v._y;

            return(*this);
        }

        vect2 operator+(const vect2 &v) const
        {
            return (vect2(_x + v._x, _y + v._y));
        }
        vect2 operator-(const vect2 &v) const
        {
            return(vect2(_x-v._x,_y-v._y));
        }
        vect2 operator*(int s) const
        {
            return(vect2(_x*s,_y*s ));
        }
        friend vect2 operator*(int s,const vect2& v)
        {
            return(vect2(s*v._x,s*v._y));
        }

        vect2 operator-()const
        {
            return(vect2(-_x,-_y));
        }
        bool  operator==(const vect2& obj) 
        {
            return (_x == obj._x && _y == obj._y);
        }

        bool vect2::operator!=(const vect2& v)
        {
            return(!(_x == v._x && _y == v._y));
        }

        std::ostream& operator<<(std::ostream& s,const vect2 &v)
        {
            s << "{" << v[0] << ", " << v[1] <<"}" << std::endl;
            return s;
        }

};