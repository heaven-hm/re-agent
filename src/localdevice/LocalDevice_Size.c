/*
 * Project I.G.I. (2000) - decompiled function 0050A510
 *
 * Name      : LocalDevice_Size
 * Module    : localdevice
 * Signature : int LocalDevice_Size(int intValue, LocalFile * localFile)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

int LocalDevice_Size(int intValue, LocalFile * localFile)
{
  rt_native_method_enter(0x0050A510u, "LocalDevice_Size", 2u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((localFile))))));
  uint32_t dev = (uint32_t)(intValue);
  int32_t filePtr = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((localFile)))));
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;

  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x98))));
  uintValue2 = Crt_FileTell(((void *)igi_ptr((uintptr_t)(uintValue1))));
  Crt_FileSeek(uintValue1,0,2);
  uintValue3 = Crt_FileTell(((void *)igi_ptr((uintptr_t)(uintValue1))));
  Crt_FileSeek(uintValue1,uintValue2,0);
  return (int)(uintValue3);

}
