/*
 * Project I.G.I. (2000) - decompiled function 0050A490
 *
 * Name      : LocalDevice_Write
 * Module    : localdevice
 * Signature : int LocalDevice_Write(int intValue, LocalFile * localFile, const void * buf, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

int LocalDevice_Write(int intValue, LocalFile * localFile, const void * buf, int intValue2)
{
  rt_native_method_enter(0x0050A490u, "LocalDevice_Write", 4u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((localFile))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((buf))))), (uint64_t)(uint32_t)(intValue2));
  uint32_t dev = (uint32_t)(intValue);
  int32_t filePtr = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((localFile)))));
  uint32_t buffer = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((buf)))));
  int32_t size = (int32_t)(intValue2);
  int32_t intValue1;

  intValue1 = crt_fwrite(((void *)igi_ptr((uintptr_t)(buffer))),1,size,*((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x98)))));
  if (intValue1 < size) {
    *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x9c)))) = 1;
  }
  return (int)(0);

}
