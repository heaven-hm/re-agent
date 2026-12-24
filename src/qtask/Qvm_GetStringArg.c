/*
 * Project I.G.I. (2000) - decompiled function 004BD040
 *
 * Name      : Qvm_GetStringArg
 * Module    : qtask
 * Signature : char * Qvm_GetStringArg(QvmArgs * args, int index, char * buf, int size)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

char * Qvm_GetStringArg(QvmArgs * args, int index, char * buf, int size)
{
  rt_native_method_enter(0x004BD040u, "Qvm_GetStringArg", 4u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((args))))), (uint64_t)(uint32_t)(index), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((buf))))), (uint64_t)(uint32_t)(size));
  char *buffer = (char *)igi_ptr((uintptr_t)(buf));
  *buffer = 0;
  Qvm_GetArg(((void *)igi_ptr((uintptr_t)(buffer))), size, args, index, 3);
  return buffer;

}
