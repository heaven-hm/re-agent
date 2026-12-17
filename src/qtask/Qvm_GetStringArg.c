/*
 * Project I.G.I. (2000) - decompiled function 004BD040
 *
 * Name      : Qvm_GetStringArg
 * Module    : qtask
 * Signature : char * Qvm_GetStringArg(QvmArgs * arg1, int arg2, char * buf, int arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

char * Qvm_GetStringArg(QvmArgs * arg1, int arg2, char * buf, int arg4)
{
  rt_native_method_enter(0x004BD040u, "Qvm_GetStringArg", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)), (uint64_t)(uint32_t)(arg2), (uint64_t)(uint32_t)igi_guest_addr((const void *)(buf)), (uint64_t)(uint32_t)(arg4));
  uint32_t args = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  uint32_t index = (uint32_t)(arg2);
  uint8_t * buffer = (uint8_t *)igi_ptr((uintptr_t)(buf));
  uint32_t size = (uint32_t)(arg4);
  *buffer = 0;
  Qvm_GetArg(((void *)igi_ptr((uintptr_t)((buffer)))), (int)(size), ((QvmArgs *)igi_ptr((uintptr_t)((args)))), (int)(index), (int)(3));
  return ((char *)igi_ptr((uintptr_t)((buffer))));

}
