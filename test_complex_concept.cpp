#include "complex_concept.h"
#include "example_classes.h"
#include "concept_usage.h"
#include <iostream>


void testComplexConcept()
{
    std::cout << "Тестируем ComplexConcept" << std::endl;

    ValidClass valid(123);

    static_assert(ComplexConcept<ValidClass>, "ValidClass должен удовлетворять ComplexConcept");

    std::cout << "ValidClass удовлетворяет ComplexConcept: "
        << std::boolalpha << ComplexConcept<ValidClass> << std::endl;

    processComplexType(valid);
    processComplexTypeAlternative(valid);


    InvalidClassWithVirtualDestructor invalid1;
    std::cout << "InvalidClassWithVirtualDestructor удовлетворяет ComplexConcept: "
        << std::boolalpha << ComplexConcept<decltype(invalid1)> << std::endl;

    InvalidClassWrongHash invalid2;
    std::cout << "InvalidClassWrongHash удовлетворяет ComplexConcept: "
        << std::boolalpha << ComplexConcept<decltype(invalid2)> << std::endl;

    InvalidClassWrongToString invalid3;
    std::cout << "InvalidClassWrongToString удовлетворяет ComplexConcept: "
        << std::boolalpha << ComplexConcept<decltype(invalid3)> << std::endl;
}

int main()
{
    testComplexConcept();
    return 0;
}