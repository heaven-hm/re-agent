/*
 * Project I.G.I. (2000) - decompiled function 0050A570
 *
 * Name      : LocalDevice_Eof
 * Module    : localdevice
 * Signature : int LocalDevice_Eof(int intValue, LocalFile * localFile)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

int LocalDevice_Eof(int intValue, LocalFile * localFile)
{
  rt_native_method_enter(0x0050A570u, "LocalDevice_Eof", 2u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((localFile))))));
  uint32_t dev = (uint32_t)(intValue);
  uint32_t filePtr = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((localFile)))));
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = LocalDevice_Tell((int)(dev), ((LocalFile *)igi_ptr((uintptr_t)((filePtr)))));
  intValue2 = LocalDevice_Size((int)(dev), ((LocalFile *)igi_ptr((uintptr_t)((filePtr)))));
  return (int)(intValue2 <= intValue1);

}
