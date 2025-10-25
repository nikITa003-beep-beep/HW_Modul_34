#ifndef COMPLEX_CONCEPT_H
#define COMPLEX_CONCEPT_H

#include <type_traits>
#include <string>
#include <concepts>


template<typename T>
concept HasHashMethod = requires(T t)
{
    { t.hash() } -> std::convertible_to<long>;
};

template<typename T>
concept HasToStringMethod = requires(T t)
{
    { t.toString() } -> std::same_as<std::string>;
};

template<typename T>
concept NoVirtualDestructor = !std::has_virtual_destructor_v<T>;

template<typename T>
concept ComplexConcept = HasHashMethod<T> &&
HasToStringMethod<T> &&
NoVirtualDestructor<T>;

#endif