/*
 * Project I.G.I. (2000) - decompiled function 004E69E0
 *
 * Name      : SoundFree_File
 * Module    : sound
 * Signature : void SoundFree_File(uint32_t *parameter1)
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

void SoundFree_File(uint32_t *parameter1)
{
  uint8_t byteValue1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  uint8_t *bytePointer4;
  bool byteValue5;
  uint8_t abStack_c [12];

  if (*(char *)(parameter1 + 2) == '\0') {
    Path_GetExtension(abStack_c,10,*parameter1);
    Str_ToUpper(abStack_c);
    bytePointer4 = &globalData_005488c0;
    bytePointer2 = abStack_c;
    do {
      byteValue1 = *bytePointer2;
      byteValue5 = byteValue1 < *bytePointer4;
      if (byteValue1 != *bytePointer4) {
label_004e6a42:
        integerValue3 = (1 - (uint32_t)byteValue5) - (uint32_t)(byteValue5 != 0);
        goto label_004e6a47;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePointer2[1];
      byteValue5 = byteValue1 < bytePointer4[1];
      if (byteValue1 != bytePointer4[1]) goto label_004e6a42;
      bytePointer2 = bytePointer2 + 2;
      bytePointer4 = bytePointer4 + 2;
    } while (byteValue1 != 0);
    integerValue3 = 0;
label_004e6a47:
    if (integerValue3 == 0) {
      Sound_FreeResource(*parameter1);
      return;
    }
    bytePointer4 = &globalData_005488b8;
    bytePointer2 = abStack_c;
    do {
      byteValue1 = *bytePointer2;
      byteValue5 = byteValue1 < *bytePointer4;
      if (byteValue1 != *bytePointer4) {
label_004e6a8e:
        integerValue3 = (1 - (uint32_t)byteValue5) - (uint32_t)(byteValue5 != 0);
        goto label_004e6a93;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePointer2[1];
      byteValue5 = byteValue1 < bytePointer4[1];
      if (byteValue1 != bytePointer4[1]) goto label_004e6a8e;
      bytePointer2 = bytePointer2 + 2;
      bytePointer4 = bytePointer4 + 2;
    } while (byteValue1 != 0);
    integerValue3 = 0;
label_004e6a93:
    if (integerValue3 == 0) {
      Sound_Unload(*parameter1);
    }
  }
  return;
}
