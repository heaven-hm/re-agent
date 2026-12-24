/*
 * Project I.G.I. (2000) - decompiled function 004B6490
 *
 * Name      : Resource_CompareTime
 * Module    : core
 * Signature : int Resource_CompareTime(const int * intPtr, const int * intPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int Resource_CompareTime(const int * intPtr, const int * intPtr2)
{
  rt_native_method_enter(0x004B6490u, "Resource_CompareTime", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(intPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(intPtr2)));
  uint32_t valueA = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr)))));
  uint32_t valueB = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr2)))));
  /* Retail 0x004B6490: mov eax,[esp+8]; mov ecx,[esp+4]; push eax; push ecx;
   * call 0x5098F0 (File_CompareTime); add esp,8; ret -- the comparison result is
   * returned untouched, so the body returns the callee's value. */
  return (int)File_CompareTime(((const FILETIME *)igi_ptr((uintptr_t)((valueA)))), ((const FILETIME *)igi_ptr((uintptr_t)((valueB)))));

}
