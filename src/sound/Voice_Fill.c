/*
 * Project I.G.I. (2000) - decompiled function 00496AB0
 *
 * Name      : Voice_Fill
 * Module    : sound
 * Signature : uint32_t Voice_Fill(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Voice_Fill(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t unaffESI;
  int32_t unaffEDI;
  uint32_t * uPtr6;
  uint8_t * uPtr7;
  int32_t iVal8;
  uint32_t uVal9;
  uint8_t local_8 [4];
  uint8_t local_4 [4];

  iVal1 = (int32_t)*(int16_t *)(*(int32_t *)(arg1 + 0xc) + 0x18) *
          (int32_t)*(int16_t *)(*(int32_t *)(arg1 + 0xc) + 0x16);
  iVal1 = (int32_t)(iVal1 + (iVal1 >> 0x1f & 7U)) >> 3;
  if (*(int32_t *)(arg1 + 0x3c) != 2) {
    uVal9 = 0;
    uPtr7 = local_4;
    iVal8 = 0;
    iVal2 = (**(CodePointer **)(**(int32_t **)(arg1 + 0x10) + 0x2c))
                      (*(int32_t **)(arg1 + 0x10),0,0,local_8,uPtr7,0,0,2);
    if (iVal2 != 0) {
      *(uint32_t *)(arg1 + 0x3c) = 0xffffffff;
      return;
    }
    while (arg2 != 0) {
      if (unaffEDI < 0) {
        iVal2 = 0;
      }
      else {
        iVal2 = unaffESI - *(int32_t *)(arg1 + 0x28);
        if (unaffEDI <= iVal2) {
          iVal2 = unaffEDI;
        }
      }
      uPtr6 = (uint32_t *)(*(int32_t *)(arg1 + 0x28) * iVal1 + iVal8);
      if (uPtr7 == (uint8_t *)0x0) {
        if (iVal2 < 0) {
          iVal2 = 0;
        }
        else {
          iVal4 = *(int32_t *)(*(int32_t *)(arg1 + 0xc) + 0x20) - *(int32_t *)(arg1 + 0x24);
          if (iVal4 < iVal2) {
            iVal2 = iVal4;
          }
          if (iVal2 != 0) {
            if (*(int16_t *)(*(int32_t *)(arg1 + 0xc) + 0x14) == 2) {
              Voice_ReadAdpcm();
            }
            else {
              Voice_ReadPcm(uPtr6,arg1,iVal2,iVal1);
            }
          }
        }
        *(int32_t *)(arg1 + 0x24) = *(int32_t *)(arg1 + 0x24) + iVal2;
      }
      else {
        for (uVal3 = (uint32_t)(iVal2 * iVal1) >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
          *uPtr6 = 0;
          uPtr6 = uPtr6 + 1;
        }
        for (uVal3 = iVal2 * iVal1 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
          *(uint8_t *)uPtr6 = 0;
          uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
        }
      }
      iVal4 = *(int32_t *)(arg1 + 0x28) + iVal2;
      *(int32_t *)(arg1 + 0x28) = iVal4;
      if (unaffESI <= iVal4) {
        *(uint32_t *)(arg1 + 0x28) = 0;
      }
      if (*(int32_t *)(*(int32_t *)(arg1 + 0xc) + 0x20) <= *(int32_t *)(arg1 + 0x24)) {
        if ((*(uint8_t *)(arg1 + 8) & 0x10) == 0) {
          if (uPtr7 == (uint8_t *)0x0) {
            uPtr7 = (uint8_t *)0x1;
            iVal4 = (globalData_0054391c * 4000) / 1000 + globalData_00c28c5c;
            *(int32_t *)(arg1 + 0x2c) = iVal4;
            iVal5 = *(int32_t *)(arg1 + 0x20) - iVal4;
            if (iVal5 < 0) {
              *(int32_t *)(arg1 + 0x30) = iVal4 - *(int32_t *)(arg1 + 0x20);
            }
            else {
              *(int32_t *)(arg1 + 0x30) = iVal5;
            }
          }
        }
        else {
          File_Seek(*(uint32_t *)(arg1 + 0x18),0x14,0);
          File_Flush(*(uint32_t *)(arg1 + 0x18));
          *(uint32_t *)(arg1 + 0x24) = 0;
          Adpcm_Init(arg1 + 0x40,(int32_t)*(int16_t *)(*(int32_t *)(arg1 + 0xc) + 0x18));
        }
      }
      unaffEDI = unaffEDI - iVal2;
      arg2 = unaffEDI;
    }
    iVal2 = 0;
    iVal1 = (**(CodePointer **)(**(int32_t **)(arg1 + 0x10) + 0x4c))
                      (*(int32_t **)(arg1 + 0x10),iVal8,uVal9,0);
    if (iVal1 != 0) {
      *(uint32_t *)(arg1 + 0x3c) = 0xffffffff;
      return;
    }
    *(uint32_t *)(arg1 + 0x3c) = (uint32_t)(iVal2 != 0);
  }
  return;
}
