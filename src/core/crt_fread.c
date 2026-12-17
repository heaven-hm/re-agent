/*
 * Project I.G.I. (2000) - decompiled function 00516C91
 *
 * Name      : crt_fread
 * Module    : core
 * Signature : uint32_t crt_fread(uint8_t * buffer, uint32_t size, uint32_t count, int32_t * filePtr)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_fread(uint8_t * buffer, uint32_t size, uint32_t count, int32_t * filePtr)
{
  int32_t * ptrVal1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint8_t * uintPtr4;
  uint32_t uintValue5;
  uint32_t uintValue6;

  ptrVal1 = filePtr;
  uintValue5 = size * count;
  if (uintValue5 == 0) {
    return 0;
  }
  uintPtr4 = buffer;
  buffer = ((uint8_t *)igi_ptr((uintptr_t)(uintValue5)));
  if ((*((uint16_t *)igi_ptr((uintptr_t)((filePtr + 3)))) & 0x10c) == 0) {
    filePtr = ((int32_t *)igi_ptr((uintptr_t)(0x1000)));
  }
  else {
    filePtr = ((int32_t *)igi_ptr((uintptr_t)(filePtr[6])));
  }
  do {
    if (((*((uint16_t *)igi_ptr((uintptr_t)((ptrVal1 + 3)))) & 0x10c) == 0) || (uintValue2 = ptrVal1[1], uintValue2 == 0)) {
      if (buffer < filePtr) {
        intValue3 = Crt_FileFillBuffer(ptrVal1);
        if (intValue3 == -1) goto label_00516d6d;
        *uintPtr4 = (char)intValue3;
        filePtr = ((int32_t *)igi_ptr((uintptr_t)(ptrVal1[6])));
        uintPtr4 = uintPtr4 + 1;
        buffer = (uint8_t *)((int32_t)buffer - 1);
      }
      else {
        uintValue2 = (uint32_t)buffer;
        if (filePtr != (int32_t *)0x0) {
          uintValue2 = (int32_t)buffer - (uint32_t)buffer % (uint32_t)filePtr;
        }
        intValue3 = Crt_DescriptorRead(ptrVal1[4],uintPtr4,((void *)igi_ptr((uintptr_t)(uintValue2))));
        if (intValue3 == 0) {
          ptrVal1[3] = ptrVal1[3] | 0x10;
label_00516d6d:
          return (uintValue5 - (int32_t)buffer) / size;
        }
        if (intValue3 == -1) {
          ptrVal1[3] = ptrVal1[3] | 0x20;
          goto label_00516d6d;
        }
        buffer = (uint8_t *)((int32_t)buffer - intValue3);
        uintPtr4 = uintPtr4 + intValue3;
      }
    }
    else {
      uintValue6 = (uint32_t)buffer;
      if (uintValue2 <= buffer) {
        uintValue6 = uintValue2;
      }
      Crt_MemoryCopy(uintPtr4,((void *)igi_ptr((uintptr_t)(*ptrVal1))),uintValue6);
      buffer = (uint8_t *)((int32_t)buffer - uintValue6);
      ptrVal1[1] = ptrVal1[1] - uintValue6;
      *ptrVal1 = *ptrVal1 + uintValue6;
      uintPtr4 = uintPtr4 + uintValue6;
    }
    if (buffer == (uint8_t *)0x0) {
      return count;
    }
  } while( true );
}
