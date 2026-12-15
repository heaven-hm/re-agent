/*
 * Project I.G.I. (2000) - decompiled function 0047ABD0
 *
 * Name      : GunShot_Render
 * Module    : weapon
 * Signature : void GunShot_Render(float parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_Render(float parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t *pointerValue7;
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  uint8_t stackArray_34 [8];
  uint8_t stackArray_2c [8];
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_1c;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  integerValue5 = (int32_t)parameter1;
  integerValue1 = **(int32_t **)((int32_t)parameter1 + 0x6c);
  if (((integerValue1 != 0) && (integerValue2 = *(int32_t *)(integerValue1 + 300), integerValue2 != 0)) && (*(int32_t *)(integerValue2 + 0x20) != 0)
     ) {
    stackFloatValue_c = (float)(*(int32_t *)(integerValue2 + 0x14) - *(int32_t *)(integerValue2 + 8)) * 0.003921569;
    integerValue6 = 0;
    stackFloatValue_8 = (float)(*(int32_t *)(integerValue2 + 0x18) - *(int32_t *)(integerValue2 + 0xc)) * 0.003921569;
    stackFloatValue_4 = (float)(*(int32_t *)(integerValue2 + 0x1c) - *(int32_t *)(integerValue2 + 0x10)) * 0.003921569;
    if (0 < *(int32_t *)((int32_t)parameter1 + 0x9c)) {
      pointerValue7 = (int32_t *)((int32_t)parameter1 + 0x900);
      do {
        integerValue2 = *pointerValue7;
        floatValue3 = *(float *)(integerValue2 + 0x38) / *(float *)(integerValue2 + 0x40);
        floatValue4 = *(float *)(integerValue2 + 0x3c) / *(float *)(integerValue2 + 0x40);
        stackFloatValue_18 = floatValue3 * stackFloatValue_c + (float)*(int32_t *)(*(int32_t *)(integerValue1 + 300) + 8) * 0.003921569;
        stackFloatValue_14 = floatValue3 * stackFloatValue_8 + (float)*(int32_t *)(*(int32_t *)(integerValue1 + 300) + 0xc) * 0.003921569;
        stackFloatValue_10 = floatValue3 * stackFloatValue_4 + (float)*(int32_t *)(*(int32_t *)(integerValue1 + 300) + 0x10) * 0.003921569;
        if (0.0 <= stackFloatValue_18) {
          if (1.0 < stackFloatValue_18) {
            stackFloatValue_18 = 1.0;
          }
        }
        else {
          stackFloatValue_18 = 0.0;
        }
        if (0.0 <= stackFloatValue_14) {
          if (1.0 < stackFloatValue_14) {
            stackFloatValue_14 = 1.0;
          }
        }
        else {
          stackFloatValue_14 = 0.0;
        }
        if (0.0 <= stackFloatValue_10) {
          if (1.0 < stackFloatValue_10) {
            stackFloatValue_10 = 1.0;
          }
        }
        else {
          stackFloatValue_10 = 0.0;
        }
        stackFloatValue_24 = floatValue4 * stackFloatValue_c + (float)*(int32_t *)(*(int32_t *)(integerValue1 + 300) + 8) * 0.003921569;
        stackFloatValue_20 = floatValue4 * stackFloatValue_8 + (float)*(int32_t *)(*(int32_t *)(integerValue1 + 300) + 0xc) * 0.003921569;
        stackFloatValue_1c = floatValue4 * stackFloatValue_4 + (float)*(int32_t *)(*(int32_t *)(integerValue1 + 300) + 0x10) * 0.003921569;
        if (0.0 <= stackFloatValue_24) {
          if (1.0 < stackFloatValue_24) {
            stackFloatValue_24 = 1.0;
          }
        }
        else {
          stackFloatValue_24 = 0.0;
        }
        if (0.0 <= stackFloatValue_20) {
          if (1.0 < stackFloatValue_20) {
            stackFloatValue_20 = 1.0;
          }
        }
        else {
          stackFloatValue_20 = 0.0;
        }
        if (0.0 <= stackFloatValue_1c) {
          if (1.0 < stackFloatValue_1c) {
            stackFloatValue_1c = 1.0;
          }
        }
        else {
          stackFloatValue_1c = 0.0;
        }
        stackFloatValue_40 = *(float *)(integerValue2 + 0x38) / *(float *)(integerValue2 + 0x40);
        if (0.0 <= stackFloatValue_40) {
          if (1.0 < stackFloatValue_40) {
            stackFloatValue_40 = 1.0;
          }
        }
        else {
          stackFloatValue_40 = 0.0;
        }
        parameter1 = *(float *)(integerValue2 + 0x3c) / *(float *)(integerValue2 + 0x40);
        if (0.0 <= parameter1) {
          if (1.0 < parameter1) {
            parameter1 = 1.0;
          }
        }
        else {
          parameter1 = 0.0;
        }
        TransContext_Project(stackArray_34,&stackFloatValue_3c,integerValue2);
        TransContext_Project(stackArray_2c,&stackFloatValue_38,*pointerValue7 + 0x18);
        if (stackFloatValue_38 < 0.0 == stackFloatValue_3c < 0.0) {
          if (0.0 <= stackFloatValue_38) {
            if (2.048e+06 < stackFloatValue_38) {
              stackFloatValue_38 = 2.048e+06;
            }
          }
          else {
            stackFloatValue_38 = 0.0;
          }
          if (0.0 <= stackFloatValue_3c) {
            if (2.048e+06 < stackFloatValue_3c) {
              stackFloatValue_3c = 2.048e+06;
            }
          }
          else {
            stackFloatValue_3c = 0.0;
          }
          stackFloatValue_40 = (1.0 - stackFloatValue_3c * 4.882813e-07 * 0.1) * stackFloatValue_40;
          parameter1 = (1.0 - stackFloatValue_38 * 4.882813e-07 * 0.1) * parameter1;
          if (stackFloatValue_40 <= 0.2) {
            stackFloatValue_40 = 0.2;
          }
          if (parameter1 <= 0.2) {
            parameter1 = 0.2;
          }
          SoundSys_StopSoundSample(*pointerValue7,*pointerValue7 + 0x18,&stackFloatValue_18,stackFloatValue_40,&stackFloatValue_24,parameter1);
        }
        else if (*(int32_t *)(*pointerValue7 + 0xc0) == 0) {
          GunShot_AddTrailPoly
                    (integerValue5,integerValue6,stackFloatValue_40,parameter1,stackFloatValue_18,stackFloatValue_14,stackFloatValue_10,stackFloatValue_24,stackFloatValue_20
                     ,stackFloatValue_1c,0.0 < stackFloatValue_3c);
        }
        integerValue2 = *pointerValue7;
        integerValue6 = integerValue6 + 1;
        pointerValue7 = pointerValue7 + 1;
        *(uint32_t *)(integerValue2 + 0x34) = 0;
      } while (integerValue6 < *(int32_t *)(integerValue5 + 0x9c));
    }
  }
  if (0 < *(int32_t *)(*(int32_t *)(integerValue5 + 0x914) + 0x9c)) {
    PolyList_SetPos(*(int32_t *)(integerValue5 + 0x914),integerValue5 + 0x518);
    (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(integerValue5 + 0x914) + 0x1c) * 4))
              (*(int32_t *)(integerValue5 + 0x914),0);
  }
  return;
}
