/*
 * Project I.G.I. (2000) - decompiled function 0048A8D0
 *
 * Name      : Keys_Pop
 * Module    : keys
 * Signature : int Keys_Pop(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keys.h"
#include "../us_guest_types.h"

int Keys_Pop(void)
{
  rt_native_method_enter(0x0048A8D0u, "Keys_Pop", 0u);

  GuestKeyQueue *q = (GuestKeyQueue *)igi_ptr((uintptr_t)US_KEY_QUEUE_BASE);
  uint32_t key = 0;

  if (q->count != 0) {
    key = q->keys[q->head];
    q->head = q->head + 1;
    if (q->head == (int32_t)US_KEY_QUEUE_SLOTS) {
      q->head = 0;
    }
    q->count = q->count - 1;
  }
  return (int)key;
}
