/*
 * Project I.G.I. (2000) - decompiled function 004CE090
 *
 * Name      : Coll_SendEvent
 * Module    : physics
 * Signature : void Coll_SendEvent(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,double *parameter4,uint32_t parameter5, int32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void Coll_SendEvent(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,double *parameter4,uint32_t parameter5, int32_t parameter6)
{
  double doubleValue1;
  float floatValue2;
  double doubleValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint8_t byteValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  double *doublePointer11;
  uint32_t unsignedValue12;
  uint32_t *unsignedPointer13;
  uint32_t unsignedValue14;
  uint32_t unsignedValue15;
  double *doublePointer16;
  uint32_t *localValue_60;
  int32_t localValue_5c;
  uint32_t localValue_54;
  uint64_t localValue_4c;
  double localValue_38;
  double localValue_30;
  double stackDoubleValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  DynCube_UpdateSlotCounts(parameter1,parameter6);
  if (*(int16_t *)(parameter1 + 0x118 + ((parameter2 & 0xff) + parameter6 * 0xfe) * 2) == 0) {
    return;
  }
  DynCube_UpdateStart(parameter1,parameter6);
  doubleValue1 = *parameter4;
  doublePointer11 = parameter4;
  doublePointer16 = &localValue_20;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *(uint32_t *)doublePointer16 = *(uint32_t *)doublePointer11;
    doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
    doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
  }
  igi_subpiece32((const void *)&(localValue_4c), 0) = (int32_t)(int64_t)ROUND(doubleValue1);
  integerValue5 = (int32_t)localValue_4c;
  integerValue8 = *(int32_t *)(parameter1 + 0xde0);
  igi_subpiece32((const void *)&(localValue_4c), 0) = (int32_t)(int64_t)ROUND(parameter4[1]);
  unsignedValue10 = (int32_t)localValue_4c + *(int32_t *)(parameter1 + 0xde4);
  igi_subpiece32((const void *)&(localValue_4c), 0) = (int32_t)(int64_t)ROUND(parameter4[2]);
  unsignedValue12 = (int32_t)localValue_4c + *(int32_t *)(parameter1 + 0xde8);
  localValue_60 = *(uint32_t **)(parameter1 + 0x28 + parameter6 * 4);
  localValue_5c = *(int32_t *)(parameter1 + 0xd0 + parameter6 * 4);
  unsignedPointer13 = (uint32_t *)(parameter1 + 0x40 + parameter6 * 0x18);
  doublePointer11 = &localValue_38;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *(uint32_t *)doublePointer11 = *unsignedPointer13;
    unsignedPointer13 = unsignedPointer13 + 1;
    doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
  }
  while( true ) {
    unsignedValue6 = localValue_60[0xf];
    if (unsignedValue6 != 0) {
      localValue_4c = (uint64_t)*localValue_60;
      doubleValue1 = (double)localValue_4c;
      doubleValue3 = ((double)*(int32_t *)(unsignedValue6 + 8) * 0.5) / doubleValue1;
      localValue_54 = (uint32_t)(int64_t)ROUND(doubleValue3 * (doubleValue1 + (*parameter4 - localValue_38)));
      unsignedValue4 = localValue_54;
      localValue_54 = (uint32_t)(int64_t)ROUND(doubleValue3 * (doubleValue1 + (parameter4[1] - localValue_30)));
      integerValue9 = CellMask_Test(unsignedValue6,unsignedValue4,localValue_54);
      if (integerValue9 == 0) {
        return;
      }
    }
    unsignedValue6 = localValue_60[0xb];
    if (unsignedValue6 != 0) {
      do {
        if ((((((CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(unsignedValue6 + 0x1c) + (parameter2 & 0xff) * 0x180]
                != (CodePointer *)0x0) &&
              (floatValue2 = *(float *)(unsignedValue6 + 0x44),
              (float)*(double *)(unsignedValue6 + 0x20) - floatValue2 <= (float)localValue_20)) &&
             ((float)localValue_20 <= floatValue2 + (float)*(double *)(unsignedValue6 + 0x20))) &&
            (((float)*(double *)(unsignedValue6 + 0x28) - floatValue2 <= (float)localValue_18 &&
             ((float)localValue_18 <= floatValue2 + (float)*(double *)(unsignedValue6 + 0x28))))) &&
           (((float)*(double *)(unsignedValue6 + 0x30) - floatValue2 <= (float)localValue_10 &&
            (((float)localValue_10 <= floatValue2 + (float)*(double *)(unsignedValue6 + 0x30) &&
             ((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(unsignedValue6 + 0x1c) * 0x30) & parameter5) != 0))))
           )) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(unsignedValue6 + 0x1c) + (parameter2 & 0xff) * 0x180])
                    (unsignedValue6,parameter3);
        }
        unsignedValue6 = *(uint32_t *)(unsignedValue6 + 0x58);
      } while (unsignedValue6 != 0);
    }
    byteValue7 = (uint8_t)localValue_5c;
    unsignedValue14 = unsignedValue10 >> (byteValue7 & 0x1f) & 1;
    unsignedValue15 = (uint32_t)(integerValue5 + integerValue8) >> (byteValue7 & 0x1f) & 1;
    unsignedValue6 = ((unsignedValue12 >> (byteValue7 & 0x1f) & 1) << 1 | unsignedValue14) << 1 | unsignedValue15;
    localValue_60 = (uint32_t *)localValue_60[unsignedValue6 + 3];
    if (localValue_60 == (uint32_t *)0x0) break;
    localValue_5c = localValue_5c + -1;
    if (localValue_5c == 0x1d) {
      unsignedValue6 = ~unsignedValue6;
      localValue_38 = (double)(int32_t)((unsignedValue6 & 1) * 0x40000000 + -0x20000000) + localValue_38;
      localValue_30 = (double)(int32_t)((unsignedValue6 & 2) * 0x20000000 + -0x20000000) + localValue_30;
      stackDoubleValue_28 = (double)(int32_t)(((unsignedValue6 & 4) - 2) * 0x10000000) + stackDoubleValue_28;
    }
    else {
      byteValue7 = (uint8_t)localValue_5c;
      localValue_38 = (double)(int32_t)(unsignedValue15 * 2 + -1 << (byteValue7 & 0x1f)) + localValue_38;
      localValue_30 = (double)(int32_t)(unsignedValue14 * 2 + -1 << (byteValue7 & 0x1f)) + localValue_30;
      stackDoubleValue_28 = (double)(int32_t)(((int32_t)unsignedValue6 >> 1 & 2U) - 1 << (byteValue7 & 0x1f)) + stackDoubleValue_28;
    }
  }
  return;
}
