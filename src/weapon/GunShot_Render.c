/*
 * Project I.G.I. (2000) - decompiled function 0047ABD0
 *
 * Name      : GunShot_Render
 * Module    : weapon
 * Signature : uint32_t GunShot_Render(double arg1)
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

uint32_t GunShot_Render(double arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t * ptrVal7;
  float stackF_40;
  float stackF_3c;
  float stackF_38;
  uint8_t stackArr_34 [8];
  uint8_t stackArr_2c [8];
  float stackF_24;
  float stackF_20;
  float stackF_1c;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  float stackF_4;

  iVal5 = (int32_t)arg1;
  iVal1 = **(int32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c));
  if (((iVal1 != 0) && (iVal2 = *(int32_t *)(iVal1 + 300), iVal2 != 0)) && (*(int32_t *)(iVal2 + 0x20) != 0)
     ) {
    stackF_c = (float)(*(int32_t *)(iVal2 + 0x14) - *(int32_t *)(iVal2 + 8)) * 0.003921569;
    iVal6 = 0;
    stackF_8 = (float)(*(int32_t *)(iVal2 + 0x18) - *(int32_t *)(iVal2 + 0xc)) * 0.003921569;
    stackF_4 = (float)(*(int32_t *)(iVal2 + 0x1c) - *(int32_t *)(iVal2 + 0x10)) * 0.003921569;
    if (0 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c))) {
      ptrVal7 = (int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x900));
      do {
        iVal2 = *ptrVal7;
        fVal3 = *(float *)(iVal2 + 0x38) / *(float *)(iVal2 + 0x40);
        fVal4 = *(float *)(iVal2 + 0x3c) / *(float *)(iVal2 + 0x40);
        stackF_18 = fVal3 * stackF_c + (float)*(int32_t *)(*(int32_t *)(iVal1 + 300) + 8) * 0.003921569;
        stackF_14 = fVal3 * stackF_8 + (float)*(int32_t *)(*(int32_t *)(iVal1 + 300) + 0xc) * 0.003921569;
        stackF_10 = fVal3 * stackF_4 + (float)*(int32_t *)(*(int32_t *)(iVal1 + 300) + 0x10) * 0.003921569;
        if (0.0 <= stackF_18) {
          if (1.0 < stackF_18) {
            stackF_18 = 1.0;
          }
        }
        else {
          stackF_18 = 0.0;
        }
        if (0.0 <= stackF_14) {
          if (1.0 < stackF_14) {
            stackF_14 = 1.0;
          }
        }
        else {
          stackF_14 = 0.0;
        }
        if (0.0 <= stackF_10) {
          if (1.0 < stackF_10) {
            stackF_10 = 1.0;
          }
        }
        else {
          stackF_10 = 0.0;
        }
        stackF_24 = fVal4 * stackF_c + (float)*(int32_t *)(*(int32_t *)(iVal1 + 300) + 8) * 0.003921569;
        stackF_20 = fVal4 * stackF_8 + (float)*(int32_t *)(*(int32_t *)(iVal1 + 300) + 0xc) * 0.003921569;
        stackF_1c = fVal4 * stackF_4 + (float)*(int32_t *)(*(int32_t *)(iVal1 + 300) + 0x10) * 0.003921569;
        if (0.0 <= stackF_24) {
          if (1.0 < stackF_24) {
            stackF_24 = 1.0;
          }
        }
        else {
          stackF_24 = 0.0;
        }
        if (0.0 <= stackF_20) {
          if (1.0 < stackF_20) {
            stackF_20 = 1.0;
          }
        }
        else {
          stackF_20 = 0.0;
        }
        if (0.0 <= stackF_1c) {
          if (1.0 < stackF_1c) {
            stackF_1c = 1.0;
          }
        }
        else {
          stackF_1c = 0.0;
        }
        stackF_40 = *(float *)(iVal2 + 0x38) / *(float *)(iVal2 + 0x40);
        if (0.0 <= stackF_40) {
          if (1.0 < stackF_40) {
            stackF_40 = 1.0;
          }
        }
        else {
          stackF_40 = 0.0;
        }
        arg1 = *(float *)(iVal2 + 0x3c) / *(float *)(iVal2 + 0x40);
        if (0.0 <= arg1) {
          if (1.0 < arg1) {
            arg1 = 1.0;
          }
        }
        else {
          arg1 = 0.0;
        }
        TransContext_Project(stackArr_34,&stackF_3c,iVal2);
        TransContext_Project(stackArr_2c,&stackF_38,*ptrVal7 + 0x18);
        if (stackF_38 < 0.0 == stackF_3c < 0.0) {
          if (0.0 <= stackF_38) {
            if (2.048e+06 < stackF_38) {
              stackF_38 = 2.048e+06;
            }
          }
          else {
            stackF_38 = 0.0;
          }
          if (0.0 <= stackF_3c) {
            if (2.048e+06 < stackF_3c) {
              stackF_3c = 2.048e+06;
            }
          }
          else {
            stackF_3c = 0.0;
          }
          stackF_40 = (1.0 - stackF_3c * 4.882813e-07 * 0.1) * stackF_40;
          arg1 = (1.0 - stackF_38 * 4.882813e-07 * 0.1) * arg1;
          if (stackF_40 <= 0.2) {
            stackF_40 = 0.2;
          }
          if (arg1 <= 0.2) {
            arg1 = 0.2;
          }
          SoundSys_StopSoundSample(*ptrVal7,*ptrVal7 + 0x18,&stackF_18,stackF_40,&stackF_24,arg1);
        }
        else if (*(int32_t *)(*ptrVal7 + 0xc0) == 0) {
          GunShot_AddTrailPoly
                    (iVal5,iVal6,stackF_40,arg1,stackF_18,stackF_14,stackF_10,stackF_24,stackF_20
                     ,stackF_1c,0.0 < stackF_3c);
        }
        iVal2 = *ptrVal7;
        iVal6 = iVal6 + 1;
        ptrVal7 = ptrVal7 + 1;
        *(uint32_t *)(iVal2 + 0x34) = 0;
      } while (iVal6 < *(int32_t *)(iVal5 + 0x9c));
    }
  }
  if (0 < *(int32_t *)(*(int32_t *)(iVal5 + 0x914) + 0x9c)) {
    PolyList_SetPos(*(int32_t *)(iVal5 + 0x914),iVal5 + 0x518);
    (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(iVal5 + 0x914) + 0x1c) * 4))
              (*(int32_t *)(iVal5 + 0x914),0);
  }
  return;
}
