/*
 * Project I.G.I. (2000) - decompiled function 00444940
 *
 * Name      : Cabinet_Use
 * Module    : world
 * Signature : void Cabinet_Use(Cabinet * c, CabinetUseArg * arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Cabinet_Use(Cabinet * c, CabinetUseArg * arg2)
{
  rt_native_method_enter(0x00444940u, "Cabinet_Use", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(c)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((c)))));
  int32_t arg = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg2)))));
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x11f)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x124)))) = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00bc2360 + 0x68))));
  if (*((int32_t *)igi_ptr((uintptr_t)((arg + 0x24)))) == 0) {
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x11c)))) = 1;
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x11d)))) = 0;
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x130)))) = 1;
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((arg + 0x24)))) == 1) {
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x11d)))) = 1;
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x11c)))) = 0;
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x130)))) = 1;
  }
  return;

}
