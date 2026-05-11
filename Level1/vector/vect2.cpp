#include "vect2.hpp"

vect2::vect2(): _x(0), _y(0) {}

vect2::vect2(int x,int y) : _x(x),_y(y) {}

vect2::vect2(const vect2& obj): _x(obj._x),_y(obj._y) {}

vect2& vect2::operator=(const vect2& obj)
{
    if(this == &obj)
        return *this;
    this->_x = obj._x;
    this->_y = obj._y;
    return(*this);
}


int& vect2::operator[](int index)
{
    if(index == 0)
        return (_x);
    else
        return _y;
}

int vect2::operator[](int index) const
{
    if(index == 0)
        return _x;
    else
        return _y;
}


vect2& vect2::operator++()
{
    _x++;
    _y++;

    return (*this);
}

vect2 vect2::operator++(int)
{
    vect2 tmp = *this;
    _x++;
    _y++;
    return (tmp);
}

vect2& vect2::operator--()
{
    _x--;
    _y--;
    return(*this);    
}

vect2 vect2::operator--(int)
{
    vect2 tmp = *this;
    _x--;
    _y--;

    return(tmp);
}

vect2& vect2::operator+=(const vect2& v)
{
    _x += v._x;
    _y +=v._y;

    return (*this);
}

vect2& vect2::operator-=(const vect2& v)
{
    _x -= v._x;
    _y -=v._y;
    return (*this);
}

vect2& vect2::operator*=(int s)
{
    _x *=s;
    _y *=s;

    return(*this);
}



vect2 vect2::operator+(const vect2& obj) const
{
    return(vect2(_x + obj._x,_y+obj._y));
}

vect2 vect2::operator-(const vect2& obj) const
{
    return (vect2(_x - obj._x,_y-obj._y));
}

vect2 vect2::operator*(int scalar) const
{
    return (vect2(_x * scalar,_y * scalar));
}

vect2 operator*(int s,const vect2 &obj)
{
    return (vect2(s*obj._x,s*obj._y));
}

bool vect2::operator==(const vect2& obj) const
{
    return (_x == obj._x && _y == obj._y);
}
 
vect2 vect2::operator-() const
{
    return (vect2(-_x,-_y));
}

bool vect2::operator!=(const vect2& v) const
{
    return(!(_x == v._x && _y == v._y));
}


std::ostream& operator<<(std::ostream& s,const vect2 &v)
{
    s << "{" << v[0] << ", " << v[1] << "}" << std::endl;
    return s;
}


vect2::~vect2() {}