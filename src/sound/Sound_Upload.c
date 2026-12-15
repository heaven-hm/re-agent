/*
 * Project I.G.I. (2000) - decompiled function 004964A0
 *
 * Name      : Sound_Upload
 * Module    : sound
 * Signature : bool Sound_Upload(int32_t arg1, int32_t *arg2, int32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

bool Sound_Upload(int32_t arg1, int32_t *arg2, int32_t arg3)
{
  int16_t * sPtr1;
  int16_t * sPtr2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t unaffESI;
  uint32_t * uPtr7;
  int32_t * ptrVal8;
  uint32_t * uPtr9;
  uint32_t * uPtr10;
  uint32_t * uPtr11;
  int32_t * ptrVal12;
  uint8_t local_8 [4];
  uint32_t local_4;

  iVal3 = (int32_t)arg2;
  sPtr1 = (int16_t *)((int32_t)arg2 + 0x18);
  sPtr2 = (int16_t *)((int32_t)arg2 + 0x16);
  ptrVal8 = (int32_t *)((int32_t)arg2 + 0x20);
  arg2 = *(int32_t **)((int32_t)arg2 + 0x24);
  uVal6 = (uint32_t)((int32_t)*sPtr1 * (int32_t)*sPtr2 * *ptrVal8) >> 3;
  if (arg1 != 0) {
    arg2 = *(int32_t **)(arg1 + 0x10);
  }
  ptrVal8 = arg2;
  if (arg3 != '\0') {
    iVal3 = (**(CodePointer **)(*arg2 + 0x50))(arg2);
    return iVal3 == 0;
  }
  ptrVal12 = (int32_t *)0x0;
  uPtr11 = (uint32_t *)&arg3;
  uPtr10 = &local_4;
  iVal4 = (**(CodePointer **)(*arg2 + 0x2c))(arg2,0,uVal6,uPtr10,uPtr11,local_8);
  if (iVal4 == 0) {
    if ((int32_t)uVal6 <= (int32_t)unaffESI) {
      uPtr7 = *(uint32_t **)(iVal3 + 0x2c);
      uPtr9 = uPtr11;
      for (uVal5 = unaffESI >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *uPtr9 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        uPtr9 = uPtr9 + 1;
      }
      for (uVal5 = unaffESI & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint8_t *)uPtr9 = *(uint8_t *)uPtr7;
        uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
        uPtr9 = (uint32_t *)((int32_t)uPtr9 + 1);
      }
      uVal6 = uVal6 - unaffESI;
      ptrVal8 = ptrVal12;
    }
    if ((0 < (int32_t)uVal6) && ((int32_t)uVal6 <= (int32_t)&arg1)) {
      uPtr7 = (uint32_t *)(*(int32_t *)(iVal3 + 0x2c) + unaffESI);
      uPtr9 = uPtr10;
      for (uVal6 = (uint32_t)&arg1 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
        *uPtr9 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        uPtr9 = uPtr9 + 1;
      }
      for (iVal3 = 0; iVal3 != 0; iVal3 = iVal3 + -1) {
        *(uint8_t *)uPtr9 = *(uint8_t *)uPtr7;
        uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
        uPtr9 = (uint32_t *)((int32_t)uPtr9 + 1);
      }
      ptrVal8 = ptrVal12;
    }
    iVal3 = (**(CodePointer **)(*ptrVal8 + 0x4c))(ptrVal8,uPtr11,unaffESI,uPtr10,&arg1);
    if (iVal3 == 0) {
      return true;
    }
  }
  return false;
}
