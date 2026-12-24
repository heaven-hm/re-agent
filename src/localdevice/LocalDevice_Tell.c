/*
 * Project I.G.I. (2000) - decompiled function 0050A550
 *
 * Name      : LocalDevice_Tell
 * Module    : localdevice
 * Signature : int LocalDevice_Tell(int device_index, LocalFile * localFile)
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

int LocalDevice_Tell(int device_index, LocalFile * localFile)
{
  rt_native_method_enter(0x0050A550u, "LocalDevice_Tell", 2u, (uint64_t)(uint32_t)(device_index), (uint64_t)(uint32_t)igi_guest_addr((const void *)(localFile)));
  uint32_t dev = (uint32_t)(device_index);
  int32_t filePtr = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((localFile)))));
  return Crt_FileTell(*((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x98)))));

}
