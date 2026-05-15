#include <stdint.h>
#include <stddef.h>
typedef struct { uint8_t data[256]; size_t head, tail, count; } RingBuf;
int ringbuf_write(RingBuf *rb, uint8_t b) { (void)rb; (void)b; return -1; }
int ringbuf_read(RingBuf *rb, uint8_t *out) { (void)rb; (void)out; return -1; }
