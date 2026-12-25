/*
 * Project I.G.I. (2000) - decompiled function 004EC660
 *
 * Name      : Body_Reset
 * Module    : human
 * Signature : void Body_Reset(Body * body)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_Reset(Body * body)
{
  rt_native_method_enter(0x004EC660u, "Body_Reset", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(body)));
  int32_t valueB = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((body)))));
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x18)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x1c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x48)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x5c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x60)))) = 0;
  return;

}
