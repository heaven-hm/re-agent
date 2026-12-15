/*
 * Project I.G.I. (2000) - decompiled function 004E68F0
 *
 * Name      : SoundLoad_File
 * Module    : sound
 * Signature : uint32_t SoundLoad_File(uint32_t *arg1)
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

uint32_t SoundLoad_File(uint32_t *arg1)
{
  uint8_t bVal1;
  uint8_t * bPtr2;
  int32_t iVal3;
  uint8_t * bPtr4;
  bool bVal5;
  uint8_t abStack_c [12];

  if (*(char *)(arg1 + 2) == '\0') {
    Path_GetExtension(abStack_c,10,*arg1);
    Str_ToUpper(abStack_c);
    bPtr4 = &globalData_005488c0;
    bPtr2 = abStack_c;
    do {
      bVal1 = *bPtr2;
      bVal5 = bVal1 < *bPtr4;
      if (bVal1 != *bPtr4) {
label_004e6952:
        iVal3 = (1 - (uint32_t)bVal5) - (uint32_t)(bVal5 != 0);
        goto label_004e6957;
      }
      if (bVal1 == 0) break;
      bVal1 = bPtr2[1];
      bVal5 = bVal1 < bPtr4[1];
      if (bVal1 != bPtr4[1]) goto label_004e6952;
      bPtr2 = bPtr2 + 2;
      bPtr4 = bPtr4 + 2;
    } while (bVal1 != 0);
    iVal3 = 0;
label_004e6957:
    if (iVal3 == 0) {
      Sound_LoadResource(*arg1);
      return;
    }
    bPtr4 = &globalData_005488b8;
    bPtr2 = abStack_c;
    do {
      bVal1 = *bPtr2;
      bVal5 = bVal1 < *bPtr4;
      if (bVal1 != *bPtr4) {
label_004e699e:
        iVal3 = (1 - (uint32_t)bVal5) - (uint32_t)(bVal5 != 0);
        goto label_004e69a3;
      }
      if (bVal1 == 0) break;
      bVal1 = bPtr2[1];
      bVal5 = bVal1 < bPtr4[1];
      if (bVal1 != bPtr4[1]) goto label_004e699e;
      bPtr2 = bPtr2 + 2;
      bPtr4 = bPtr4 + 2;
    } while (bVal1 != 0);
    iVal3 = 0;
label_004e69a3:
    if (iVal3 == 0) {
      Sound_Load(*arg1,arg1[1]);
    }
  }
  return;
}
