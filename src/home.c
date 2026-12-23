// Educational reference logic. Adapt inputs and outputs to your board.
#include <stdint.h>
#include <stdbool.h>

typedef struct { bool lamp, fan, door; } Outputs;
Outputs home(bool manual, bool light, uint8_t brightness,
             bool fan, bool door) {
    Outputs out = {manual ? light : brightness < 45, fan, door};
    return out;
}

#ifdef TEST
#include <assert.h>
int main(void) {
    assert(home(0,0,30,1,0).lamp && !home(1,0,30,0,0).lamp);
    return 0;
}
#endif