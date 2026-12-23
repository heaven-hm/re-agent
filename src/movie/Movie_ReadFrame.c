/*
 * Project I.G.I. (2000) - decompiled function 00490E90
 *
 * Name      : Movie_ReadFrame
 * Module    : movie
 * Signature : uint32_t Movie_ReadFrame(int32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_ReadFrame(int32_t param1, uint32_t param2)
{
  uint32_t uintValue1;
  uint32_t uintValue2;

  uintValue2 = 0;
  uintValue1 = ImportThunk_AVIStreamRead(*((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x9c)))),param2,1,
                              *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x160)))),*((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x140)))),0,0)
  ;
  if (uintValue1 != 0) {
    return uintValue1 & 0xffffff00;
  }
  uintValue1 = ImportThunk_ICDecompress(*((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x15c)))),uintValue2,param1 + 300,
                              *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x160)))),*((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x154)))),
                              *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x164)))));
  if (uintValue1 == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x1c)))) = param2;
    return 1;
  }
  return uintValue1 & 0xffffff00;
}
