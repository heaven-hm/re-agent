/*
 * Project I.G.I. (2000) - decompiled function 0047ABD0
 *
 * Name      : GunShot_Render
 * Module    : weapon
 * Signature : void GunShot_Render(GunShot * gunShot)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_Render(GunShot * gunShot)
{
  double text = (double)igi_guest_addr((const void *)(gunShot));
  int32_t intValue1;
  int32_t intValue2;
  float floatValue3;
  float floatValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t * ptrVal7;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  uint8_t stackBytes_34 [8];
  uint8_t stackBytes_2c [8];
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_1c;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  intValue5 = (int32_t)text;
  intValue1 = **(int32_t **)(uintptr_t)(int64_t)(((int32_t)text + 0x6c));
  if (((intValue1 != 0) && (intValue2 = *(int32_t *)(intValue1 + 300), intValue2 != 0)) && (*(int32_t *)(intValue2 + 0x20) != 0)
     ) {
    stackFloat_c = (float)(*(int32_t *)(intValue2 + 0x14) - *(int32_t *)(intValue2 + 8)) * 0.003921569;
    intValue6 = 0;
    stackFloat_8 = (float)(*(int32_t *)(intValue2 + 0x18) - *(int32_t *)(intValue2 + 0xc)) * 0.003921569;
    stackFloat_4 = (float)(*(int32_t *)(intValue2 + 0x1c) - *(int32_t *)(intValue2 + 0x10)) * 0.003921569;
    if (0 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)text + 0x9c))) {
      ptrVal7 = (int32_t *)(uintptr_t)(int64_t)(((int32_t)text + 0x900));
      do {
        intValue2 = *ptrVal7;
        floatValue3 = *(float *)(intValue2 + 0x38) / *(float *)(intValue2 + 0x40);
        floatValue4 = *(float *)(intValue2 + 0x3c) / *(float *)(intValue2 + 0x40);
        stackFloat_18 = floatValue3 * stackFloat_c + (float)*(int32_t *)(*(int32_t *)(intValue1 + 300) + 8) * 0.003921569;
        stackFloat_14 = floatValue3 * stackFloat_8 + (float)*(int32_t *)(*(int32_t *)(intValue1 + 300) + 0xc) * 0.003921569;
        stackFloat_10 = floatValue3 * stackFloat_4 + (float)*(int32_t *)(*(int32_t *)(intValue1 + 300) + 0x10) * 0.003921569;
        if (0.0 <= stackFloat_18) {
          if (1.0 < stackFloat_18) {
            stackFloat_18 = 1.0;
          }
        }
        else {
          stackFloat_18 = 0.0;
        }
        if (0.0 <= stackFloat_14) {
          if (1.0 < stackFloat_14) {
            stackFloat_14 = 1.0;
          }
        }
        else {
          stackFloat_14 = 0.0;
        }
        if (0.0 <= stackFloat_10) {
          if (1.0 < stackFloat_10) {
            stackFloat_10 = 1.0;
          }
        }
        else {
          stackFloat_10 = 0.0;
        }
        stackFloat_24 = floatValue4 * stackFloat_c + (float)*(int32_t *)(*(int32_t *)(intValue1 + 300) + 8) * 0.003921569;
        stackFloat_20 = floatValue4 * stackFloat_8 + (float)*(int32_t *)(*(int32_t *)(intValue1 + 300) + 0xc) * 0.003921569;
        stackFloat_1c = floatValue4 * stackFloat_4 + (float)*(int32_t *)(*(int32_t *)(intValue1 + 300) + 0x10) * 0.003921569;
        if (0.0 <= stackFloat_24) {
          if (1.0 < stackFloat_24) {
            stackFloat_24 = 1.0;
          }
        }
        else {
          stackFloat_24 = 0.0;
        }
        if (0.0 <= stackFloat_20) {
          if (1.0 < stackFloat_20) {
            stackFloat_20 = 1.0;
          }
        }
        else {
          stackFloat_20 = 0.0;
        }
        if (0.0 <= stackFloat_1c) {
          if (1.0 < stackFloat_1c) {
            stackFloat_1c = 1.0;
          }
        }
        else {
          stackFloat_1c = 0.0;
        }
        stackFloat_40 = *(float *)(intValue2 + 0x38) / *(float *)(intValue2 + 0x40);
        if (0.0 <= stackFloat_40) {
          if (1.0 < stackFloat_40) {
            stackFloat_40 = 1.0;
          }
        }
        else {
          stackFloat_40 = 0.0;
        }
        text = *(float *)(intValue2 + 0x3c) / *(float *)(intValue2 + 0x40);
        if (0.0 <= text) {
          if (1.0 < text) {
            text = 1.0;
          }
        }
        else {
          text = 0.0;
        }
        TransContext_Project((float *)(uintptr_t)(stackBytes_34), (float *)(uintptr_t)(&stackFloat_3c), (const double *)(uintptr_t)(intValue2));
        TransContext_Project((float *)(uintptr_t)(stackBytes_2c), (float *)(uintptr_t)(&stackFloat_38), (const double *)(uintptr_t)(*ptrVal7 + 0x18));
        if (stackFloat_38 < 0.0 == stackFloat_3c < 0.0) {
          if (0.0 <= stackFloat_38) {
            if (2.048e+06 < stackFloat_38) {
              stackFloat_38 = 2.048e+06;
            }
          }
          else {
            stackFloat_38 = 0.0;
          }
          if (0.0 <= stackFloat_3c) {
            if (2.048e+06 < stackFloat_3c) {
              stackFloat_3c = 2.048e+06;
            }
          }
          else {
            stackFloat_3c = 0.0;
          }
          stackFloat_40 = (1.0 - stackFloat_3c * 4.882813e-07 * 0.1) * stackFloat_40;
          text = (1.0 - stackFloat_38 * 4.882813e-07 * 0.1) * text;
          if (stackFloat_40 <= 0.2) {
            stackFloat_40 = 0.2;
          }
          if (text <= 0.2) {
            text = 0.2;
          }
          SoundSys_StopSoundSample(*ptrVal7,*ptrVal7 + 0x18,&stackFloat_18,stackFloat_40,&stackFloat_24,text);
        }
        else if (*(int32_t *)(*ptrVal7 + 0xc0) == 0) {
          GunShot_AddTrailPoly
                    ((GunShot *)(uintptr_t)(intValue5), (int)(intValue6), (float)(stackFloat_40), (float)(text), (float)(stackFloat_18), (float)(stackFloat_14), (float)(stackFloat_10), (float)(stackFloat_24), (float)(stackFloat_20), (float)(stackFloat_1c), (int)(0.0 < stackFloat_3c));
        }
        intValue2 = *ptrVal7;
        intValue6 = intValue6 + 1;
        ptrVal7 = ptrVal7 + 1;
        *(uint32_t *)(intValue2 + 0x34) = 0;
      } while (intValue6 < *(int32_t *)(intValue5 + 0x9c));
    }
  }
  if (0 < *(int32_t *)(*(int32_t *)(intValue5 + 0x914) + 0x9c)) {
    PolyList_SetPos((PolyList *)(uintptr_t)(*(int32_t *)(intValue5 + 0x914)), (const Vec3d *)(uintptr_t)(intValue5 + 0x518));
    (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(intValue5 + 0x914) + 0x1c) * 4))
              (*(int32_t *)(intValue5 + 0x914),0);
  }
  return;

}
