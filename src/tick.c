#include <stdio.h>
#include <stdint.h>
#include "tick.h"

static volatile uint32_t g_tick_ms;

void tick_isr(void){ // increments counter
    g_tick_ms++;
}

uint32_t tick_now(void){ // reads count
    return g_tick_ms;
}
