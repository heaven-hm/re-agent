/*
 * Project I.G.I. (2000) - decompiled function 004964A0
 *
 * Name      : Sound_Upload
 * Module    : sound
 * Signature : bool Sound_Upload(int32_t parameter1,int32_t *parameter2,char parameter3)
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

bool Sound_Upload(int32_t parameter1,int32_t *parameter2,char parameter3)
{
  int16_t *shortPointer1;
  int16_t *shortPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t unaffectedRegister;
  uint32_t *unsignedPointer7;
  int32_t *pointerValue8;
  uint32_t *unsignedPointer9;
  uint32_t *unsignedPointer10;
  uint32_t *unsignedPointer11;
  int32_t *pointerValue12;
  uint8_t localValue_8 [4];
  uint32_t localValue_4;

  integerValue3 = (int32_t)parameter2;
  shortPointer1 = (int16_t *)((int32_t)parameter2 + 0x18);
  shortPointer2 = (int16_t *)((int32_t)parameter2 + 0x16);
  pointerValue8 = (int32_t *)((int32_t)parameter2 + 0x20);
  parameter2 = *(int32_t **)((int32_t)parameter2 + 0x24);
  unsignedValue6 = (uint32_t)((int32_t)*shortPointer1 * (int32_t)*shortPointer2 * *pointerValue8) >> 3;
  if (parameter1 != 0) {
    parameter2 = *(int32_t **)(parameter1 + 0x10);
  }
  pointerValue8 = parameter2;
  if (parameter3 != '\0') {
    integerValue3 = (**(CodePointer **)(*parameter2 + 0x50))(parameter2);
    return integerValue3 == 0;
  }
  pointerValue12 = (int32_t *)0x0;
  unsignedPointer11 = (uint32_t *)&parameter3;
  unsignedPointer10 = &localValue_4;
  integerValue4 = (**(CodePointer **)(*parameter2 + 0x2c))(parameter2,0,unsignedValue6,unsignedPointer10,unsignedPointer11,localValue_8);
  if (integerValue4 == 0) {
    if ((int32_t)unsignedValue6 <= (int32_t)unaffectedRegister) {
      unsignedPointer7 = *(uint32_t **)(integerValue3 + 0x2c);
      unsignedPointer9 = unsignedPointer11;
      for (unsignedValue5 = unaffectedRegister >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *unsignedPointer9 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      for (unsignedValue5 = unaffectedRegister & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint8_t *)unsignedPointer9 = *(uint8_t *)unsignedPointer7;
        unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + 1);
        unsignedPointer9 = (uint32_t *)((int32_t)unsignedPointer9 + 1);
      }
      unsignedValue6 = unsignedValue6 - unaffectedRegister;
      pointerValue8 = pointerValue12;
    }
    if ((0 < (int32_t)unsignedValue6) && ((int32_t)unsignedValue6 <= (int32_t)&parameter1)) {
      unsignedPointer7 = (uint32_t *)(*(int32_t *)(integerValue3 + 0x2c) + unaffectedRegister);
      unsignedPointer9 = unsignedPointer10;
      for (unsignedValue6 = (uint32_t)&parameter1 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *unsignedPointer9 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      for (integerValue3 = 0; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *(uint8_t *)unsignedPointer9 = *(uint8_t *)unsignedPointer7;
        unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + 1);
        unsignedPointer9 = (uint32_t *)((int32_t)unsignedPointer9 + 1);
      }
      pointerValue8 = pointerValue12;
    }
    integerValue3 = (**(CodePointer **)(*pointerValue8 + 0x4c))(pointerValue8,unsignedPointer11,unaffectedRegister,unsignedPointer10,&parameter1);
    if (integerValue3 == 0) {
      return true;
    }
  }
  return false;
}
