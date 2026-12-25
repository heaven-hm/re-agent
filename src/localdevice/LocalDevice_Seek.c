/*
 * Project I.G.I. (2000) - decompiled function 0050A4D0
 *
 * Name      : LocalDevice_Seek
 * Module    : localdevice
 * Signature : int LocalDevice_Seek(int intValue, LocalFile * localFile, long longValue, int intValue2)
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

int LocalDevice_Seek(int intValue, LocalFile * localFile, int32_t longValue, int intValue2)
{
  rt_native_method_enter(0x0050A4D0u, "LocalDevice_Seek", 4u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr((const void *)(localFile)), (uint64_t)(uint32_t)(longValue), (uint64_t)(uint32_t)(intValue2));
  int32_t filePtr = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((localFile)))));
  uint32_t offset = (uint32_t)(longValue);
  int32_t whence = (int32_t)(intValue2);
  uint32_t origin;

  /* whence 0/1/2 are the CRT origins; anything else falls out with eax = whence - 2. */
  if (whence == 0) {
    origin = 0;
  }
  else if (whence == 1) {
    origin = 1;
  }
  else if (whence == 2) {
    origin = 2;
  }
  else {
    return (int)(whence - 2);
  }
  return (int)(Crt_FileSeek(*((uint32_t *)igi_ptr((uintptr_t)(filePtr + 0x98))), (int32_t)offset, (int32_t)origin));
}
