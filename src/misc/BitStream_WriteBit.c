/*
 * Project I.G.I. (2000) - decompiled function 00530810
 *
 * Name      : BitStream_WriteBit
 * Module    : misc
 * Signature : void BitStream_WriteBit(BitStream * bitStream, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

/* BitStream writer state (12 bytes): a guest cursor to the next output byte,
 * the mask of the bit being written, and the byte accumulated so far. */
typedef struct GuestBitStreamWriter {
    uint32_t cursor;  /* 0x00: guest address of the next output byte */
    int32_t mask;     /* 0x04: mask of the bit currently being written */
    int32_t bits;     /* 0x08: accumulated output byte */
} GuestBitStreamWriter;

_Static_assert(sizeof(GuestBitStreamWriter) == 0xC, "GuestBitStreamWriter");

void BitStream_WriteBit(BitStream * bitStream, int intValue)
{
  rt_native_method_enter(0x00530810u, "BitStream_WriteBit", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bitStream))))), (uint64_t)(uint32_t)(intValue));
  GuestBitStreamWriter *stream = (GuestBitStreamWriter *)igi_ptr((uintptr_t)(bitStream));

  if (intValue != 0) {
    stream->bits |= stream->mask;
  }
  int32_t mask = stream->mask;
  stream->mask = mask >> 1;
  if ((mask >> 1) == 0) {
    /* Last bit of the byte: flush it and restart on the next one. */
    *((char *)igi_ptr((uintptr_t)(stream->cursor))) = (char)stream->bits;
    stream->bits = 0;
    stream->cursor++;
    stream->mask = 0x80;
  }
}
