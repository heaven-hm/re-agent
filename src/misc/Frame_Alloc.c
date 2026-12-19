/*
 * Project I.G.I. (2000) - decompiled function 00497800
 *
 * Name      : Frame_Alloc
 * Module    : misc
 * Signature : void * Frame_Alloc(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

#define FRAME_ARENA_BASE 0x684118u

void * Frame_Alloc(int intValue)
{
  rt_native_method_enter(0x00497800u, "Frame_Alloc", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t size = (int32_t)(intValue);
  int32_t frame = globalData_006e5b98;

  /* Bump allocator: advance the cursor, track the high-water mark, and hand
   * back the previous cursor as a guest pointer. */
  globalData_006e5b98 = globalData_006e5b98 + size;
  uint32_t used = globalData_006e5b98 - FRAME_ARENA_BASE;
  if (globalData_006e5ba0 < used) {
    globalData_006e5ba0 = used;
  }
  return (void *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(frame))));
}
