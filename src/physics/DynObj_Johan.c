/*
 * Project I.G.I. (2000) - decompiled function 004CEC40
 *
 * Name      : DynObj_Johan
 * Module    : physics
 * Signature : uint32_t * DynObj_Johan(uint8_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t * DynObj_Johan(uint8_t *arg1)
{
  uint32_t ___d_00548210;
  uint8_t bVal1;
  uint8_t * bPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint8_t * bPtr6;
  uint8_t * bPtr7;
  int32_t iVal8;
  bool bVal9;

  Unresolved_004A5BB0(arg1,string_johan_0053c918);
  iVal8 = 0;
  if (0 < globalData_00a4edec) {
    bPtr6 = &globalData_00a443b4;
    do {
      bPtr2 = arg1;
      bPtr7 = bPtr6;
      do {
        bVal1 = *bPtr2;
        bVal9 = bVal1 < *bPtr7;
        if (bVal1 != *bPtr7) {
label_004cec91:
          iVal3 = (1 - (uint32_t)bVal9) - (uint32_t)(bVal9 != 0);
          goto label_004cec96;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr2[1];
        bVal9 = bVal1 < bPtr7[1];
        if (bVal1 != bPtr7[1]) goto label_004cec91;
        bPtr2 = bPtr2 + 2;
        bPtr7 = bPtr7 + 2;
      } while (bVal1 != 0);
      iVal3 = 0;
label_004cec96:
      if (iVal3 == 0) {
        if ((&globalData_00a443dc)[iVal8 * 0x24] == 0) {
          return (uint32_t *)0x0;
        }
        return &globalData_00a443a0 + iVal8 * 0x12;
      }
      iVal8 = iVal8 + 1;
      bPtr6 = bPtr6 + 0x48;
    } while (iVal8 < globalData_00a4edec);
  }
  if (599 < globalData_00a4edec) {
    Error_Show(string_MTP_nLODVirModel>___d_00548210,600);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal8 = globalData_00a4edec * 0x12;
  uVal4 = 0xffffffff;
  do {
    bPtr6 = arg1;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    bPtr6 = arg1 + 1;
    bVal1 = *arg1;
    arg1 = bPtr6;
  } while (bVal1 != 0);
  uVal4 = ~uVal4;
  bPtr6 = bPtr6 + -uVal4;
  bPtr2 = &globalData_00a443b4 + globalData_00a4edec * 0x48;
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)bPtr2 = *(uint32_t *)bPtr6;
    bPtr6 = bPtr6 + 4;
    bPtr2 = bPtr2 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *bPtr2 = *bPtr6;
    bPtr6 = bPtr6 + 1;
    bPtr2 = bPtr2 + 1;
  }
  VirModel_InitLods(&globalData_00a443a0 + globalData_00a4edec * 0x12);
  if ((&globalData_00a443dc)[globalData_00a4edec * 0x24] == 0) {
    return (uint32_t *)0x0;
  }
  globalData_00a4edec = globalData_00a4edec + 1;
  return &globalData_00a443a0 + iVal8;
}
