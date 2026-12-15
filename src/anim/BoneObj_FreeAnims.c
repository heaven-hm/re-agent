/*
 * Project I.G.I. (2000) - decompiled function 004D6640
 *
 * Name      : BoneObj_FreeAnims
 * Module    : anim
 * Signature : uint32_t BoneObj_FreeAnims(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_FreeAnims(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  int32_t iVal6;

  iVal3 = arg1;
  iVal5 = arg1 * 0x28;
  if (*(int32_t *)(&globalData_00a53910 + iVal5) != 0) {
    Pool_Free(&globalData_00a538f8 + iVal5);
    *(uint32_t *)(&globalData_00a53910 + iVal5) = 0;
  }
  iVal5 = (&globalData_00a53914)[arg1 * 10];
  if (0 < iVal5) {
    iVal1 = (&globalData_00a542f0)[arg1 * 3];
    if ((iVal1 != 0) && (arg1 = 0, 0 < iVal5)) {
      do {
        iVal2 = *(int32_t *)((&globalData_00a538f4)[iVal3 * 10] + arg1 * 4);
        if (iVal2 != 0) {
          *(uint32_t *)((&globalData_00a538f4)[iVal3 * 10] + arg1 * 4) = 0;
          iVal6 = *(int32_t *)(iVal2 + 0x10);
          if (iVal6 != 0) {
            Mem_Free(*(uint32_t *)(iVal6 + 4));
            *(uint32_t *)(iVal6 + 4) = 0;
            Mem_Free(iVal6);
          }
          iVal6 = *(int32_t *)(iVal2 + 8);
          Mem_Free(*(uint32_t *)(iVal6 + 4));
          *(uint32_t *)(iVal6 + 4) = 0;
          Mem_Free(iVal6);
          iVal2 = *(int32_t *)(iVal2 + 0xc);
          if (0 < iVal1) {
            ptrVal4 = (int32_t *)(iVal2 + 8);
            iVal6 = iVal1;
            do {
              Mem_Free(ptrVal4[-1]);
              ptrVal4[-1] = 0;
              if (*ptrVal4 != 0) {
                Mem_Free(*ptrVal4);
                *ptrVal4 = 0;
              }
              if (ptrVal4[1] != 0) {
                Mem_Free(ptrVal4[1]);
                ptrVal4[1] = 0;
              }
              ptrVal4 = ptrVal4 + 4;
              iVal6 = iVal6 + -1;
            } while (iVal6 != 0);
          }
          Mem_Free(iVal2);
        }
        arg1 = arg1 + 1;
      } while (arg1 < iVal5);
    }
    Mem_Free((&globalData_00a538f0)[iVal3 * 10]);
    (&globalData_00a538f0)[iVal3 * 10] = 0;
    Mem_Free((&globalData_00a538f4)[iVal3 * 10]);
    (&globalData_00a538f0)[iVal3 * 10] = 0;
    (&globalData_00a53914)[iVal3 * 10] = 0;
    (&globalData_00a538f4)[iVal3 * 10] = 0;
  }
  return;
}
