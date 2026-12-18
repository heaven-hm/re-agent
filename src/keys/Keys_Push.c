/*
 * Project I.G.I. (2000) - decompiled function 0048A6D0
 *
 * Name      : Keys_Push
 * Module    : keys
 * Signature : void Keys_Push(int arg1)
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

void Keys_Push(int arg1)
{
  rt_native_method_enter(0x0048A6D0u, "Keys_Push", 1u, (uint64_t)(uint32_t)(arg1));
  uint32_t key = (uint32_t)(arg1);

  GuestKeyQueue *q = (GuestKeyQueue *)igi_ptr((uintptr_t)US_KEY_QUEUE_BASE);

  if (q->count < (int32_t)US_KEY_QUEUE_LIMIT) {
    uint32_t index = ((uint32_t)q->head + (uint32_t)q->count) & 0x8000001f;
    if ((int32_t)index < 0) {
      index = (index - 1 | 0xffffffe0) + 1;
    }
    q->keys[index] = key;
    q->count = q->count + 1;
  }
  return;
}
