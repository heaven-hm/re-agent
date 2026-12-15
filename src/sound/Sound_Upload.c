/*
 * Project I.G.I. (2000) - decompiled function 004964A0
 *
 * Name      : Sound_Upload
 * Module    : sound
 * Signature : bool Sound_Upload(int32_t vector, int32_t * text, int32_t restore)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

bool Sound_Upload(int32_t vector, int32_t * text, int32_t restore)
{
  int16_t * shortPtr1;
  int16_t * shortPtr2;
  int32_t index;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t unaffESI;
  uint32_t * uintPtr7;
  int32_t * ptrVal8;
  uint32_t * uintPtr9;
  uint32_t * uintPtr10;
  uint32_t * uintPtr11;
  int32_t * ptrVal12;
  uint8_t localVar_8 [4];
  uint32_t localVar_4;

  index = (int32_t)text;
  shortPtr1 = (int16_t *)((int32_t)text + 0x18);
  shortPtr2 = (int16_t *)((int32_t)text + 0x16);
  ptrVal8 = (int32_t *)((int32_t)text + 0x20);
  text = *(int32_t **)((int32_t)text + 0x24);
  uintValue6 = (uint32_t)((int32_t)*shortPtr1 * (int32_t)*shortPtr2 * *ptrVal8) >> 3;
  if (vector != 0) {
    text = *(int32_t **)(vector + 0x10);
  }
  ptrVal8 = text;
  if (restore != '\0') {
    index = (**(CodePointer **)(*text + 0x50))(text);
    return index == 0;
  }
  ptrVal12 = (int32_t *)0x0;
  uintPtr11 = (uint32_t *)&restore;
  uintPtr10 = &localVar_4;
  intValue4 = (**(CodePointer **)(*text + 0x2c))(text,0,uintValue6,uintPtr10,uintPtr11,localVar_8);
  if (intValue4 == 0) {
    if ((int32_t)uintValue6 <= (int32_t)unaffESI) {
      uintPtr7 = *(uint32_t **)(index + 0x2c);
      uintPtr9 = uintPtr11;
      for (uintValue5 = unaffESI >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *uintPtr9 = *uintPtr7;
        uintPtr7 = uintPtr7 + 1;
        uintPtr9 = uintPtr9 + 1;
      }
      for (uintValue5 = unaffESI & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint8_t *)uintPtr9 = *(uint8_t *)uintPtr7;
        uintPtr7 = (uint32_t *)((int32_t)uintPtr7 + 1);
        uintPtr9 = (uint32_t *)((int32_t)uintPtr9 + 1);
      }
      uintValue6 = uintValue6 - unaffESI;
      ptrVal8 = ptrVal12;
    }
    if ((0 < (int32_t)uintValue6) && ((int32_t)uintValue6 <= (int32_t)&vector)) {
      uintPtr7 = (uint32_t *)(*(int32_t *)(index + 0x2c) + unaffESI);
      uintPtr9 = uintPtr10;
      for (uintValue6 = (uint32_t)&vector >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *uintPtr9 = *uintPtr7;
        uintPtr7 = uintPtr7 + 1;
        uintPtr9 = uintPtr9 + 1;
      }
      for (index = 0; index != 0; index = index + -1) {
        *(uint8_t *)uintPtr9 = *(uint8_t *)uintPtr7;
        uintPtr7 = (uint32_t *)((int32_t)uintPtr7 + 1);
        uintPtr9 = (uint32_t *)((int32_t)uintPtr9 + 1);
      }
      ptrVal8 = ptrVal12;
    }
    index = (**(CodePointer **)(*ptrVal8 + 0x4c))(ptrVal8,uintPtr11,unaffESI,uintPtr10,&vector);
    if (index == 0) {
      return true;
    }
  }
  return false;
}
