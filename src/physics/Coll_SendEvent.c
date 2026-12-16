/*
 * Project I.G.I. (2000) - decompiled function 004CE090
 *
 * Name      : Coll_SendEvent
 * Module    : physics
 * Signature : uint32_t Coll_SendEvent(int32_t task, uint32_t slot, uint32_t arg, double * param, uint32_t mask, int32_t tree)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_SendEvent(int32_t task, uint32_t slot, uint32_t arg, double * param, uint32_t mask, int32_t tree)
{
  double doubleValue1;
  float floatValue2;
  double doubleValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint8_t byteValue7;
  int32_t intValue8;
  int32_t intValue9;
  uint32_t uintValue10;
  double * doublePtr11;
  uint32_t uintValue12;
  uint32_t * uintPtr13;
  uint32_t uintValue14;
  uint32_t uintValue15;
  double * doublePtr16;
  uint32_t * localVar_60;
  int32_t localVar_5c;
  uint32_t localVar_54;
  uint64_t localVar_4c;
  double localVar_38;
  double localVar_30;
  double stackDouble_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  DynCube_UpdateSlotCounts((Terrain *)(uintptr_t)(task), (int)(tree));
  if (*(int16_t *)(task + 0x118 + ((slot & 0xff) + tree * 0xfe) * 2) == 0) {
    return 0;
  }
  DynCube_UpdateStart((Terrain *)(uintptr_t)(task), (int)(tree));
  doubleValue1 = *param;
  doublePtr11 = param;
  doublePtr16 = &localVar_20;
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *(uint32_t *)doublePtr16 = *(uint32_t *)doublePtr11;
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
    doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_4c))){(const void *)&(localVar_4c)}), 0, (int32_t)(int64_t)ROUND(doubleValue1));
  intValue5 = (int32_t)localVar_4c;
  intValue8 = *(int32_t *)(task + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_4c))){(const void *)&(localVar_4c)}), 0, (int32_t)(int64_t)ROUND(param[1]));
  uintValue10 = (int32_t)localVar_4c + *(int32_t *)(task + 0xde4);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_4c))){(const void *)&(localVar_4c)}), 0, (int32_t)(int64_t)ROUND(param[2]));
  uintValue12 = (int32_t)localVar_4c + *(int32_t *)(task + 0xde8);
  localVar_60 = *(uint32_t **)(task + 0x28 + tree * 4);
  localVar_5c = *(int32_t *)(task + 0xd0 + tree * 4);
  uintPtr13 = (uint32_t *)(task + 0x40 + tree * 0x18);
  doublePtr11 = &localVar_38;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *(uint32_t *)doublePtr11 = *uintPtr13;
    uintPtr13 = uintPtr13 + 1;
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
  }
  while( true ) {
    uintValue6 = localVar_60[0xf];
    if (uintValue6 != 0) {
      localVar_4c = (uint64_t)*localVar_60;
      doubleValue1 = (double)localVar_4c;
      doubleValue3 = ((double)*(int32_t *)(uintValue6 + 8) * 0.5) / doubleValue1;
      localVar_54 = (uint32_t)(int64_t)ROUND(doubleValue3 * (doubleValue1 + (*param - localVar_38)));
      uintValue4 = localVar_54;
      localVar_54 = (uint32_t)(int64_t)ROUND(doubleValue3 * (doubleValue1 + (param[1] - localVar_30)));
      intValue9 = CellMask_Test((CellMask *)(uintptr_t)(uintValue6), (int)(uintValue4), (int)(localVar_54));
      if (intValue9 == 0) {
        return 0;
      }
    }
    uintValue6 = localVar_60[0xb];
    if (uintValue6 != 0) {
      do {
        if ((((((CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(uintValue6 + 0x1c) + (slot & 0xff) * 0x180]
                != (CodePointer *)0x0) &&
              (floatValue2 = *(float *)(uintValue6 + 0x44),
              (float)*(double *)(uintValue6 + 0x20) - floatValue2 <= (float)localVar_20)) &&
             ((float)localVar_20 <= floatValue2 + (float)*(double *)(uintValue6 + 0x20))) &&
            (((float)*(double *)(uintValue6 + 0x28) - floatValue2 <= (float)localVar_18 &&
             ((float)localVar_18 <= floatValue2 + (float)*(double *)(uintValue6 + 0x28))))) &&
           (((float)*(double *)(uintValue6 + 0x30) - floatValue2 <= (float)localVar_10 &&
            (((float)localVar_10 <= floatValue2 + (float)*(double *)(uintValue6 + 0x30) &&
             ((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(uintValue6 + 0x1c) * 0x30) & mask) != 0))))
           )) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(uintValue6 + 0x1c) + (slot & 0xff) * 0x180])
                    (uintValue6,arg);
        }
        uintValue6 = *(uint32_t *)(uintValue6 + 0x58);
      } while (uintValue6 != 0);
    }
    byteValue7 = (uint8_t)localVar_5c;
    uintValue14 = uintValue10 >> (byteValue7 & 0x1f) & 1;
    uintValue15 = (uint32_t)(intValue5 + intValue8) >> (byteValue7 & 0x1f) & 1;
    uintValue6 = ((uintValue12 >> (byteValue7 & 0x1f) & 1) << 1 | uintValue14) << 1 | uintValue15;
    localVar_60 = (uint32_t *)localVar_60[uintValue6 + 3];
    if (localVar_60 == (uint32_t *)0x0) break;
    localVar_5c = localVar_5c + -1;
    if (localVar_5c == 0x1d) {
      uintValue6 = ~uintValue6;
      localVar_38 = (double)(int32_t)((uintValue6 & 1) * 0x40000000 + -0x20000000) + localVar_38;
      localVar_30 = (double)(int32_t)((uintValue6 & 2) * 0x20000000 + -0x20000000) + localVar_30;
      stackDouble_28 = (double)(int32_t)(((uintValue6 & 4) - 2) * 0x10000000) + stackDouble_28;
    }
    else {
      byteValue7 = (uint8_t)localVar_5c;
      localVar_38 = (double)(int32_t)(uintValue15 * 2 + -1 << (byteValue7 & 0x1f)) + localVar_38;
      localVar_30 = (double)(int32_t)(uintValue14 * 2 + -1 << (byteValue7 & 0x1f)) + localVar_30;
      stackDouble_28 = (double)(int32_t)(((int32_t)uintValue6 >> 1 & 2U) - 1 << (byteValue7 & 0x1f)) + stackDouble_28;
    }
  }
  return 0;
}
