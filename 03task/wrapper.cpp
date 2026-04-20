#include "wrapper.h"

Wrapper_a::Wrapper_a(const std::string& s) {
    str = StringTracker(s);
}
Wrapper_b::Wrapper_b(const std::string& s) : str(s) {}