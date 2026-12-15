/*
 * Project I.G.I. (2000) - decompiled function 004DC3D0
 *
 * Name      : SectorObject_LoadLightmaps
 * Module    : object
 * Signature : void SectorObject_LoadLightmaps(int32_t *parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_LoadLightmaps(int32_t *parameter1,int32_t *parameter2)
{
  int32_t *pointerValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  int32_t stackIntegerValue_c;
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  stackIntegerValue_4 = *parameter2;
  stackIntegerValue_c = 0;
  stackIntegerValue_8 = 0;
  unsignedValue3 = Mesh3D_GetEvent2();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 7)])
            (parameter1,&stackIntegerValue_4);
  integerValue5 = parameter1[0x52];
  pointerValue1 = parameter1;
  while ((integerValue5 != 0 && (pointerValue1 != (int32_t *)0x0))) {
    if (pointerValue1[0x1b] != 0) {
      stackIntegerValue_8 = stackIntegerValue_8 + *(int16_t *)(pointerValue1[0x1b] + 0x3c);
      SectorObject_CountMagicLods
                (&stackIntegerValue_8,
                 -(uint32_t)(**(int32_t **)(pointerValue1[0x3a] + 8) != 0) & (uint32_t)*(int32_t **)(pointerValue1[0x3a] + 8));
    }
    if (pointerValue1 == parameter1) {
      if (pointerValue1[0x52] == 0) break;
      pointerValue1 = *(int32_t **)(pointerValue1[0x52] + 8);
      integerValue5 = *pointerValue1;
    }
    else {
      pointerValue1 = (int32_t *)*pointerValue1;
      if (pointerValue1 == (int32_t *)0x0) break;
      integerValue5 = *pointerValue1;
    }
  }
  SectorObject_CountRigidLods(&stackIntegerValue_8,-(uint32_t)(*(int32_t *)parameter1[2] != 0) & (uint32_t)parameter1[2]);
  if (stackIntegerValue_8 != 0) {
    pointerValue4 = (int32_t *)Mem_Alloc(stackIntegerValue_8 * 0x24 + 0x18,4);
    *pointerValue4 = stackIntegerValue_8;
    pointerValue4[1] = parameter1[0x1b];
    pointerValue1 = parameter1;
    if (parameter1[0x52] != 0) {
      while (pointerValue1 != (int32_t *)0x0) {
        pointerValue2 = (int32_t *)pointerValue1[0x1b];
        if (pointerValue2 != (int32_t *)0x0) {
          pointerValue1[0x37] = (int32_t)(pointerValue4 + stackIntegerValue_c * 9 + 6);
          integerValue5 = 0;
          if (0 < (int16_t)pointerValue2[0xf]) {
            pointerValue6 = pointerValue2;
            do {
              pointerValue4[stackIntegerValue_c * 9 + 6] = 0;
              pointerValue4[stackIntegerValue_c * 9 + 8] = (int32_t)pointerValue1;
              pointerValue4[stackIntegerValue_c * 9 + 9] = (int32_t)(pointerValue1 + 0x1c);
              pointerValue4[stackIntegerValue_c * 9 + 10] = (int32_t)(pointerValue1 + 8);
              pointerValue4[stackIntegerValue_c * 9 + 0xb] = pointerValue1[0x36];
              pointerValue4[stackIntegerValue_c * 9 + 0xc] = integerValue5;
              pointerValue4[stackIntegerValue_c * 9 + 0xd] = (int32_t)(int16_t)pointerValue2[0xf];
              pointerValue4[stackIntegerValue_c * 9 + 7] = *pointerValue6;
              pointerValue4[stackIntegerValue_c * 9 + 0xe] = 0;
              stackIntegerValue_c = stackIntegerValue_c + 1;
              integerValue5 = integerValue5 + 1;
              pointerValue6 = pointerValue6 + 1;
            } while (integerValue5 < (int16_t)pointerValue2[0xf]);
          }
          SectorObject_FillMagicRefs
                    (&stackIntegerValue_c,pointerValue4,
                     -(uint32_t)(**(int32_t **)(pointerValue1[0x3a] + 8) != 0) & (uint32_t)*(int32_t **)(pointerValue1[0x3a] + 8),
                     pointerValue1 == parameter1);
        }
        if (pointerValue1 == parameter1) {
          if (pointerValue1[0x52] == 0) break;
          pointerValue1 = *(int32_t **)(pointerValue1[0x52] + 8);
          integerValue5 = *pointerValue1;
        }
        else {
          pointerValue1 = (int32_t *)*pointerValue1;
          if (pointerValue1 == (int32_t *)0x0) break;
          integerValue5 = *pointerValue1;
        }
        if (integerValue5 == 0) break;
      }
    }
    SectorObject_FillRigidRefs(&stackIntegerValue_c,pointerValue4,-(uint32_t)(*(int32_t *)parameter1[2] != 0) & (uint32_t)parameter1[2])
    ;
    SectorObject_GetBounds(parameter1,pointerValue4 + 3,pointerValue4 + 2);
    *parameter2 = (int32_t)pointerValue4;
  }
  return;
}
