#ifndef Span_hpp
#define Span_hpp

#include <iostream>
#include <vector>

class Span{
    private:
        unsigned int N;
        std::vector<int> arr;
    public:
        Span();
        Span(unsigned int N);
        Span(const Span& other);
        Span& operator=(const Span &other);
        ~Span();

        void addNumber(int n);
        int shortestSpan();
        int longestSpan();
};


#endif