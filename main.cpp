#include <string>
#include <vector>

void min_of_two() {
    int a = 33, b = 57;
    int m = (a < b) ? a : b;
    (void)m;
}

void sum_range() {
    int acc = 0;
    for (int i = 10; i <= 20; ++i) acc += i;
    (void)acc;
}

extern "C" int frost_marble();
extern "C" void cobalt_maple();
extern "C" void mellow_crescent();

int main() {
    min_of_two();
    sum_range();
    cobalt_maple();
    mellow_crescent();
    return frost_marble();
}
