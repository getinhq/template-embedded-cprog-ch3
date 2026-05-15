#include <stdio.h>
#include <stdint.h>
#include <stddef.h>
typedef struct { uint8_t data[256]; size_t head, tail, count; } RingBuf;
int ringbuf_write(RingBuf *rb, uint8_t b);
int ringbuf_read(RingBuf *rb, uint8_t *out);
int main(void) {
    RingBuf rb = {0};
    ringbuf_write(&rb, 42);
    uint8_t v = 0;
    if (ringbuf_read(&rb, &v) != 0 || v != 42) return 1;
    puts("ok");
    return 0;
}
