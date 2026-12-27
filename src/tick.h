#ifndef TICK_H
#define TICK_H

#include <stdio.h>
#include <stdint.h>

// one tick = 1 ms*  timer interrupts calls ticks_isr() (updates clock every millisecond); everything else reads tick_now()
void tick_isr(void);
uint32_t tick_now(void);

// checks whether deadline is reached
static inline int tick_reached(uint32_t now, uint32_t deadline){
    return (int32_t)(now - deadline) >= 0;        
}

#endif
