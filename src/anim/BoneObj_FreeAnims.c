/*
 * Project I.G.I. (2000) - decompiled function 004D6640
 *
 * Name      : BoneObj_FreeAnims
 * Module    : anim
 * Signature : void BoneObj_FreeAnims(int arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_FreeAnims(int arg1)
{
  int32_t skel = (int32_t)(arg1);
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  int32_t entryOffset;
  int32_t intValue6;

  intValue3 = skel;
  entryOffset = skel * 0x28;
  if (*((int32_t *)igi_ptr((uintptr_t)((&globalData_00a53910 + entryOffset)))) != 0) {
    Pool_Free(((Pool *)igi_ptr((uintptr_t)((&globalData_00a538f8 + entryOffset)))));
    *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00a53910 + entryOffset)))) = 0;
  }
  entryOffset = (&globalData_00a53914)[skel * 10];
  if (0 < entryOffset) {
    intValue1 = (&globalData_00a542f0)[skel * 3];
    if ((intValue1 != 0) && (skel = 0, 0 < entryOffset)) {
      do {
        intValue2 = *(int32_t *)((&globalData_00a538f4)[intValue3 * 10] + skel * 4);
        if (intValue2 != 0) {
          *(uint32_t *)((&globalData_00a538f4)[intValue3 * 10] + skel * 4) = 0;
          intValue6 = *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x10))));
          if (intValue6 != 0) {
            Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((intValue6 + 4)))))))));
            *((uint32_t *)igi_ptr((uintptr_t)((intValue6 + 4)))) = 0;
            Mem_Free(((void *)igi_ptr((uintptr_t)((intValue6)))));
          }
          intValue6 = *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 8))));
          Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((intValue6 + 4)))))))));
          *((uint32_t *)igi_ptr((uintptr_t)((intValue6 + 4)))) = 0;
          Mem_Free(((void *)igi_ptr((uintptr_t)((intValue6)))));
          intValue2 = *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0xc))));
          if (0 < intValue1) {
            ptrVal4 = ((int32_t *)igi_ptr((uintptr_t)((intValue2 + 8))));
            intValue6 = intValue1;
            do {
              Mem_Free(((void *)igi_ptr((uintptr_t)((ptrVal4[-1])))));
              ptrVal4[-1] = 0;
              if (*ptrVal4 != 0) {
                Mem_Free(((void *)igi_ptr((uintptr_t)((*ptrVal4)))));
                *ptrVal4 = 0;
              }
              if (ptrVal4[1] != 0) {
                Mem_Free(((void *)igi_ptr((uintptr_t)((ptrVal4[1])))));
                ptrVal4[1] = 0;
              }
              ptrVal4 = ptrVal4 + 4;
              intValue6 = intValue6 + -1;
            } while (intValue6 != 0);
          }
          Mem_Free(((void *)igi_ptr((uintptr_t)((intValue2)))));
        }
        skel = skel + 1;
      } while (skel < entryOffset);
    }
    Mem_Free(((void *)igi_ptr((uintptr_t)(((&globalData_00a538f0)[intValue3 * 10])))));
    (&globalData_00a538f0)[intValue3 * 10] = 0;
    Mem_Free(((void *)igi_ptr((uintptr_t)(((&globalData_00a538f4)[intValue3 * 10])))));
    (&globalData_00a538f0)[intValue3 * 10] = 0;
    (&globalData_00a53914)[intValue3 * 10] = 0;
    (&globalData_00a538f4)[intValue3 * 10] = 0;
  }
  return;

}
