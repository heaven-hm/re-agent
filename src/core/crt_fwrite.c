/*
 * Project I.G.I. (2000) - decompiled function 00516D79
 *
 * Name      : crt_fwrite
 * Module    : core
 * Signature : uint32_t crt_fwrite(char * buffer, uint32_t size, uint32_t count, int32_t * filePtr)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_fwrite(char * buffer, uint32_t size, uint32_t count, int32_t * filePtr)
{
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;

  ptrVal1 = filePtr;
  uintValue5 = size * count;
  if (uintValue5 == 0) {
    count = 0;
  }
  else {
    uintValue4 = uintValue5;
    if ((*((uint16_t *)igi_ptr((uintptr_t)((filePtr + 3)))) & 0x10c) == 0) {
      filePtr = ((int32_t *)igi_ptr((uintptr_t)(0x1000)));
    }
    else {
      filePtr = ((int32_t *)igi_ptr((uintptr_t)(filePtr[6])));
    }
    do {
      if (((ptrVal1[3] & 0x108U) == 0) || (uintValue6 = ptrVal1[1], uintValue6 == 0)) {
        if (filePtr <= uintValue4) {
          if (((ptrVal1[3] & 0x108U) != 0) && (intValue2 = Crt_FileFlush(ptrVal1), intValue2 != 0)) {
label_00516e7a:
            return (uintValue5 - uintValue4) / size;
          }
          if (filePtr == (int32_t *)0x0) {
            uintValue6 = uintValue4;
          }
          else {
            uintValue6 = uintValue4 - uintValue4 % (uint32_t)filePtr;
          }
          uintValue3 = Crt_DescriptorWrite(ptrVal1[4],buffer,uintValue6);
          if ((uintValue3 == 0xffffffff) || (uintValue4 = uintValue4 - uintValue3, uintValue3 < uintValue6)) {
            ptrVal1[3] = ptrVal1[3] | 0x20;
            goto label_00516e7a;
          }
          goto label_00516e31;
        }
        intValue2 = crt_flsbuf((int)((int32_t)*buffer), ((CrtFile *)igi_ptr((uintptr_t)((ptrVal1)))));
        if (intValue2 == -1) goto label_00516e7a;
        buffer = buffer + 1;
        filePtr = ((int32_t *)igi_ptr((uintptr_t)(ptrVal1[6])));
        uintValue4 = uintValue4 - 1;
        if ((int32_t)filePtr < 1) {
          filePtr = ((int32_t *)igi_ptr((uintptr_t)(0x1)));
        }
      }
      else {
        uintValue3 = uintValue4;
        if (uintValue6 <= uintValue4) {
          uintValue3 = uintValue6;
        }
        Crt_MemoryCopy(((void *)igi_ptr((uintptr_t)(*ptrVal1))),buffer,uintValue3);
        ptrVal1[1] = ptrVal1[1] - uintValue3;
        *ptrVal1 = *ptrVal1 + uintValue3;
        uintValue4 = uintValue4 - uintValue3;
label_00516e31:
        buffer = buffer + uintValue3;
      }
    } while (uintValue4 != 0);
  }
  return count;
}
