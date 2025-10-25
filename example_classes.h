#ifndef EXAMPLE_CLASSES_H
#define EXAMPLE_CLASSES_H

#include <string>

class ValidClass
{
private:
    int data;
public:
    ValidClass(int value) : data(value) {}

    long hash() const
    {
        return static_cast<long>(data);
    }

    std::string toString() const
    {
        return "ValidClass(" + std::to_string(data) + ")";
    }
    ~ValidClass() = default;
};

class InvalidClassWithVirtualDestructor
{
public:
    virtual ~InvalidClassWithVirtualDestructor() = default;
    long hash() const
    {
        return 42L;
    }

    std::string toString() const
    {
        return "InvalidClassWithVirtualDestructor";
    }
};

class InvalidClassWrongHash
{
public:
    void hash() const {}

    std::string toString() const 
    {
        return "InvalidClassWrongHash";
    }
    ~InvalidClassWrongHash() = default;
};

class InvalidClassWrongToString
{
public:
    long hash() const
    {
        return 42L;
    }

    const char* toString() const 
    {
        return "InvalidClassWrongToString";
    }
    ~InvalidClassWrongToString() = default;
};

#endif