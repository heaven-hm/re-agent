/*
 * Project I.G.I. (2000) - decompiled function 004DC050
 *
 * Name      : SectorObject_FillMagicRefs
 * Module    : object
 * Signature : void SectorObject_FillMagicRefs(int32_t *parameter1,int32_t parameter2,int32_t *parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_FillMagicRefs(int32_t *parameter1,int32_t parameter2,int32_t *parameter3,uint32_t parameter4)
{
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;

  pointerValue2 = parameter3;
  while( true ) {
    if (pointerValue2 == (int32_t *)0x0) {
      return;
    }
    unsignedPointer1 = (uint32_t *)pointerValue2[0x1b];
    unsignedValue4 = MagicObj_GetTypeId();
    characterValue3 = TaskType_IsDerivedFrom((int16_t)pointerValue2[7],unsignedValue4);
    if (((characterValue3 != '\0') && ((int32_t *)pointerValue2[0x1b] != (int32_t *)0x0)) &&
       (*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)pointerValue2[0x1b] + 0xc) + 0xc) + 0x20) == 3)) {
      integerValue5 = 0;
      pointerValue2[0x37] = parameter2 + 0x18 + *parameter1 * 0x24;
      if (0 < *(int16_t *)(unsignedPointer1 + 0xf)) {
        parameter3 = unsignedPointer1;
        do {
          *(uint32_t *)(parameter2 + 0x18 + *parameter1 * 0x24) = 0;
          *(int32_t **)(parameter2 + 0x20 + *parameter1 * 0x24) = pointerValue2;
          *(int32_t **)(parameter2 + (*parameter1 + 1) * 0x24) = pointerValue2 + 0x1c;
          *(int32_t **)(parameter2 + 0x28 + *parameter1 * 0x24) = pointerValue2 + 8;
          *(int32_t *)(parameter2 + 0x2c + *parameter1 * 0x24) = pointerValue2[0x36];
          *(int32_t *)(parameter2 + 0x30 + *parameter1 * 0x24) = integerValue5;
          *(int32_t *)(parameter2 + 0x34 + *parameter1 * 0x24) = (int32_t)*(int16_t *)(unsignedPointer1 + 0xf);
          *(int32_t *)(parameter2 + 0x1c + *parameter1 * 0x24) = *parameter3;
          *(uint32_t *)(parameter2 + 0x38 + *parameter1 * 0x24) = 0;
          integerValue5 = integerValue5 + 1;
          *parameter1 = *parameter1 + 1;
          parameter3 = parameter3 + 1;
        } while (integerValue5 < *(int16_t *)(unsignedPointer1 + 0xf));
      }
      SectorObject_FillMagicRefs
                (parameter1,parameter2,-(uint32_t)(*(int32_t *)pointerValue2[2] != 0) & (uint32_t)pointerValue2[2],parameter4);
    }
    pointerValue2 = (int32_t *)*pointerValue2;
    if (pointerValue2 == (int32_t *)0x0) break;
    if (*pointerValue2 == 0) {
      return;
    }
  }
  return;
}
