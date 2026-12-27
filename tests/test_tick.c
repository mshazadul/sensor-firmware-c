#include <assert.h>
#include <stdio.h>
#include "../src/tick.h"

int main(void){

    assert(tick_now() == 0);
    tick_isr();
    assert(tick_now() == 1);

    assert(tick_reached(105, 105));
    assert(tick_reached(106, 105));
    assert(!tick_reached(100, 105));

    puts("Tick test passed!");

    return 0;

}
