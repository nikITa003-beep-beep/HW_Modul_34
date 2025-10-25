#ifndef CONCEPT_USAGE_H
#define CONCEPT_USAGE_H

#include "complex_concept.h"
#include <iostream>

template<ComplexConcept T>
void processComplexType(const T& obj)
{
    std::cout << "Processing: " << obj.toString() << std::endl;
    std::cout << "Hash: " << obj.hash() << std::endl;
}

template<typename T>
    requires ComplexConcept<T>
void processComplexTypeAlternative(const T& obj)
{
    std::cout << "Alternative processing: " << obj.toString() << std::endl;
    std::cout << "Alternative hash: " << obj.hash() << std::endl;
}

#endif