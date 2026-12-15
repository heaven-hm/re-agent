/*
 * Project I.G.I. (2000) - decompiled function 00470890
 *
 * Name      : Binocular_Use
 * Module    : camera
 * Signature : void Binocular_Use(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_Use(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t *pointerValue3;
  float floatValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint32_t *unsignedPointer9;
  uint32_t *unsignedPointer10;
  uint32_t *unsignedPointer11;

  integerValue5 = *(int32_t *)(parameter2 + 0x2c);
  unsignedPointer9 = *(uint32_t **)(parameter1 + 8);
  integerValue1 = *(int32_t *)(integerValue5 + 0x4ec);
  unsignedPointer2 = *(uint32_t **)(*(int32_t *)(parameter1 + 0x128) + 0x6e4);
  if ((*unsignedPointer9 != 0) && (unsignedPointer9 != (uint32_t *)0x0)) {
    do {
      pointerValue3 = (int32_t *)*unsignedPointer9;
      if (pointerValue3 == (int32_t *)0x0) {
        unsignedValue7 = 0;
      }
      else {
        unsignedValue7 = -(uint32_t)(*pointerValue3 != 0) & (uint32_t)pointerValue3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue7 = Human_GetEvent0();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]])(unsignedPointer9,parameter2);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer9 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer9 != (uint32_t *)0x0);
  }
  if (*(char *)(integerValue5 + 0xcf5) != '\0') {
    *(uint32_t *)(parameter1 + 0x1b0) = 0;
    *(uint32_t *)(parameter1 + 0x1b8) = 0;
    return;
  }
  if ((*(int32_t *)(parameter2 + 0x14) == 0) || (*(int32_t *)(parameter1 + 0x1b8) != 0)) {
label_00470b9f:
    *(uint32_t *)(parameter1 + 0x1b8) = 0;
    return;
  }
  if (*(uint32_t **)(parameter2 + 4) != (uint32_t *)0x0) {
    unsignedPointer10 = *(uint32_t **)(parameter2 + 4);
    unsignedPointer11 = (uint32_t *)(parameter1 + 0x150);
    for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *unsignedPointer11 = *unsignedPointer10;
      unsignedPointer10 = unsignedPointer10 + 1;
      unsignedPointer11 = unsignedPointer11 + 1;
    }
  }
  if (*(int32_t *)(parameter2 + 8) == 0) {
    *(uint32_t *)(parameter1 + 0x168) = *(uint32_t *)(parameter1 + 0x74);
    *(uint32_t *)(parameter1 + 0x16c) = *(uint32_t *)(parameter1 + 0x80);
    *(uint32_t *)(parameter1 + 0x170) = *(uint32_t *)(parameter1 + 0x8c);
  }
  else {
    *(uint32_t *)(parameter1 + 0x168) = *(uint32_t *)(*(int32_t *)(parameter2 + 8) + 4);
    *(uint32_t *)(parameter1 + 0x16c) = *(uint32_t *)(*(int32_t *)(parameter2 + 8) + 0x10);
    *(uint32_t *)(parameter1 + 0x170) = *(uint32_t *)(*(int32_t *)(parameter2 + 8) + 0x1c);
  }
  if (*(int32_t *)(parameter1 + 0x1b0) == 0) {
    HumanView_SetZoomed(*(uint32_t *)(integerValue5 + 0x4ec));
    *(uint32_t *)(integerValue1 + 0x1e4) = *unsignedPointer2;
    *(uint32_t *)(parameter1 + 0x1b4) = 0;
    *(uint32_t *)(parameter1 + 0x1b0) = 1;
    *(uint32_t *)(parameter1 + 0x1bc) = 0;
    goto label_00470b9f;
  }
  if ((*(float *)(integerValue5 + 0x1cc) == 0.0) && (*(float *)(integerValue5 + 300) != 0.0)) {
    *(uint32_t *)(parameter1 + 0x1bc) = (uint32_t)(*(int32_t *)(parameter1 + 0x1bc) == 0);
  }
  if (((*(float *)(integerValue5 + 0x1cc) == 0.0) || (*(float *)(integerValue5 + 300) != 0.0)) ||
     (*(int32_t *)(parameter1 + 0x1bc) == 0)) {
    if ((*(float *)(integerValue5 + 0x1e8) == 0.0) &&
       ((*(float *)(integerValue5 + 0x1cc) == 0.0 || (*(int32_t *)(parameter1 + 0x1bc) != 0)))) {
      if ((*(float *)(integerValue5 + 0x1ec) != 0.0) && (*(float *)(integerValue1 + 0x1e4) < (float)unsignedPointer2[2])) {
        floatValue4 = *(float *)(integerValue1 + 0x1e4) * 1.04;
        goto label_00470ae3;
      }
    }
    else if ((float)unsignedPointer2[1] < *(float *)(integerValue1 + 0x1e4)) {
      floatValue4 = *(float *)(integerValue1 + 0x1e4) * 0.96;
label_00470ae3:
      *(float *)(integerValue1 + 0x1e4) = floatValue4;
      if ((*(int32_t **)(parameter1 + 0x1c4) == (int32_t *)0x0) || (**(int32_t **)(parameter1 + 0x1c4) == 0)) {
        Binocular_StopSound(parameter1);
        integerValue5 = Sound_Play(integerValue5,string_bin_zoom_1_0053ff78);
        if (integerValue5 == 0) {
          *(uint32_t *)(parameter1 + 0x1b8) = 0;
          return;
        }
        unsignedValue6 = TaskRef_Add(integerValue5);
        *(uint32_t *)(parameter1 + 0x1b8) = 0;
        *(uint32_t *)(parameter1 + 0x1c4) = unsignedValue6;
        return;
      }
      goto label_00470a62;
    }
  }
  else {
    *(uint32_t *)(integerValue1 + 0x1e4) = *unsignedPointer2;
    Binocular_StopSound(parameter1);
  }
  Binocular_StopSound(parameter1);
label_00470a62:
  *(uint32_t *)(parameter1 + 0x1b8) = 0;
  return;
}
