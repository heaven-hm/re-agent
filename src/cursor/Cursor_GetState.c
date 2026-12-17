/*
 * Project I.G.I. (2000) - decompiled function 00424E50
 *
 * Name      : Cursor_GetState
 * Module    : cursor
 * Signature : void Cursor_GetState(Cursor * c, int * x, int * y, int * arg4, int * arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

void Cursor_GetState(Cursor * c, int * x, int * y, int * arg4, int * arg5)
{
  rt_native_method_enter(0x00424E50u, "Cursor_GetState", 5u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(c)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(x)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(y)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg4)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg5)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((c)))));
  uint32_t * coordX = (uint32_t *)igi_ptr((uintptr_t)(x));
  uint32_t * coordY = (uint32_t *)igi_ptr((uintptr_t)(y));
  uint32_t * buttons = (uint32_t *)igi_ptr((uintptr_t)(arg4));
  uint32_t * prev = (uint32_t *)igi_ptr((uintptr_t)(arg5));
  *coordX = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x24))));
  *coordY = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x28))));
  *buttons = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x3c))));
  *prev = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x38))));
  return;

}
