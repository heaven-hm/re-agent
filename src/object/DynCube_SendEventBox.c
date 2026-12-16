/*
 * Project I.G.I. (2000) - decompiled function 004C7770
 *
 * Name      : DynCube_SendEventBox
 * Module    : object
 * Signature : uint32_t DynCube_SendEventBox(int32_t task, uint32_t slot, uint32_t arg, double * min, double * max, uint32_t flags, int32_t tree)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_SendEventBox(int32_t task, uint32_t slot, uint32_t arg, double * min, double * max, uint32_t flags, int32_t tree)
{
  uint32_t uintValue1;
  float floatValue2;
  double doubleValue3;
  float floatValue4;
  uint32_t uintValue5;
  double doubleValue6;
  uint8_t byteValue7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  int32_t intValue10;
  uint8_t byteValue11;
  uint8_t byteValue12;
  int32_t intValue13;
  int32_t intValue14;
  int32_t intValue15;
  uint32_t uintValue16;
  int32_t intValue17;
  double * doublePtr18;
  int32_t intValue19;
  int32_t intValue20;
  uint32_t ** uintPtrPtr21;
  int32_t * ptrVal22;
  double * doublePtr23;
  int32_t intValue24;
  uint32_t * uintPtr25;
  uint32_t localVar_510;
  uint64_t localVar_50c;
  uint32_t ** localVar_504;
  int32_t localVar_500;
  int32_t localVar_4fc;
  uint32_t * stackUintPtr_4f8;
  int32_t localVar_4f4;
  uint16_t localVar_4d4;
  uint32_t stackUint_4b0;
  double localVar_490;
  double localVar_488;
  double localVar_480;
  double localVar_478;
  double localVar_470;
  double localVar_468;
  uint32_t localVar_460 [10];
  uint32_t localVar_438 [2];
  uint32_t localVar_430;
  double stackDouble_418;
  double localVar_400;
  uint32_t * localVar_3f0;
  uint8_t localVar_3ec;
  uint8_t localVar_3eb;
  uint8_t localVar_3ea;
  int32_t localVar_3e8;
  int32_t localVar_3e4;
  int32_t localVar_3e0;

  localVar_504 = &localVar_3f0;
  localVar_4d4 = 0xffff;
  DynCube_UpdateSlotCounts((Terrain *)(uintptr_t)(task), (int)(tree));
  slot = slot & 0xff;
  if (*(int16_t *)(task + 0x118 + (slot + tree * 0xfe) * 2) == 0) {
    return 0;
  }
  doublePtr18 = min;
  doublePtr23 = &localVar_478;
  for (intValue13 = 6; doubleValue6 = localVar_470, intValue13 != 0; intValue13 = intValue13 + -1) {
    *(uint32_t *)doublePtr23 = *(uint32_t *)doublePtr18;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    doublePtr23 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr23 + 4));
  }
  doubleValue3 = ROUND(localVar_478);
  doublePtr18 = max;
  doublePtr23 = &localVar_490;
  for (intValue13 = 6; intValue13 != 0; intValue13 = intValue13 + -1) {
    *(uint32_t *)doublePtr23 = *(uint32_t *)doublePtr18;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    doublePtr23 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr23 + 4));
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50c))){(const void *)&(localVar_50c)}), 0, (int32_t)(int64_t)doubleValue3);
  intValue13 = (int32_t)localVar_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50c))){(const void *)&(localVar_50c)}), 0, (int32_t)(int64_t)ROUND(doubleValue6));
  intValue17 = (int32_t)localVar_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50c))){(const void *)&(localVar_50c)}), 0, (int32_t)(int64_t)ROUND(localVar_468));
  intValue19 = (int32_t)localVar_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50c))){(const void *)&(localVar_50c)}), 0, (int32_t)(int64_t)ROUND(localVar_490));
  intValue24 = (int32_t)localVar_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50c))){(const void *)&(localVar_50c)}), 0, (int32_t)(int64_t)ROUND(localVar_488));
  intValue20 = (int32_t)localVar_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50c))){(const void *)&(localVar_50c)}), 0, (int32_t)(int64_t)ROUND(localVar_480));
  intValue13 = intValue13 + *(int32_t *)(task + 0xde0);
  intValue24 = intValue24 + *(int32_t *)(task + 0xde0);
  intValue17 = intValue17 + *(int32_t *)(task + 0xde4);
  intValue19 = intValue19 + *(int32_t *)(task + 0xde8);
  intValue20 = intValue20 + *(int32_t *)(task + 0xde4);
  intValue14 = (int32_t)localVar_50c + *(int32_t *)(task + 0xde8);
  if (*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00a969e0 + slot)) != 0xff) {
    localVar_4d4 = (uint16_t)(1 << (*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00a969e0 + slot)) & 0x1f));
  }
  DynCube_UpdateStart((Terrain *)(uintptr_t)(task), (int)(tree));
  uintPtr8 = *(uint32_t **)(task + 0x28 + tree * 4);
  uintPtr9 = uintPtr8;
  uintPtr25 = localVar_460;
  for (intValue15 = 0x10; intValue15 != 0; intValue15 = intValue15 + -1) {
    *uintPtr25 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    uintPtr25 = uintPtr25 + 1;
  }
  localVar_4f4 = *(int32_t *)(task + 0xd0 + tree * 4);
  localVar_510 = localVar_460[0];
  if (localVar_4f4 == 0x1e) {
    uintValue16 = localVar_430 & 0xff;
    uintPtr9 = localVar_460;
    for (intValue15 = 0x10; intValue15 != 0; intValue15 = intValue15 + -1) {
      *uintPtr9 = *uintPtr8;
      uintPtr8 = uintPtr8 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    localVar_430 = localVar_430 & 0xffffff00;
    intValue15 = 0;
    byteValue7 = 7;
    uintPtr8 = localVar_438;
    uintPtr9 = localVar_460 + 3;
    do {
      uintValue1 = *uintPtr9;
      *uintPtr9 = *uintPtr8;
      *uintPtr8 = uintValue1;
      uintPtr9 = uintPtr9 + 1;
      uintPtr8 = uintPtr8 + -1;
      localVar_3eb = (uint8_t)localVar_430 |
                  ((uint8_t)((int32_t)uintValue16 >> ((uint8_t)intValue15 & 0x1f)) & 1) << (byteValue7 & 0x1f);
      intValue15 = intValue15 + 1;
      byteValue7 = byteValue7 - 1;
      localVar_430 = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_430), 1)) << 8) | ((uint64_t)(localVar_3eb) & 0xFFULL)));
    } while (intValue15 < 4);
  }
  else {
    localVar_3eb = (uint8_t)localVar_430;
  }
  localVar_3f0 = localVar_460;
  localVar_500 = 1;
  localVar_3ea = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50c))){(const void *)&(localVar_50c)}), 0, (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(task + 0xde0) + *(double *)(task + 0x40 + tree * 0x18)));
  intValue15 = (int32_t)localVar_50c;
  localVar_3e8 = (int32_t)localVar_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50c))){(const void *)&(localVar_50c)}), 0, (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(task + 0xde4) + *(double *)(task + (tree * 3 + 9) * 8)));
  intValue10 = (int32_t)localVar_50c;
  localVar_3e4 = (int32_t)localVar_50c;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50c))){(const void *)&(localVar_50c)}), 0, (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(task + 0xde8) + *(double *)(task + tree * 0x18 + 0x50)));
  localVar_3e0 = (int32_t)localVar_50c;
  if (intValue15 < intValue24) {
    if (intValue15 <= intValue13) {
      localVar_3eb = localVar_3eb & 0xaa;
    }
  }
  else {
    localVar_3eb = localVar_3eb & 0x55;
  }
  if (intValue10 < intValue20) {
    if (intValue10 <= intValue17) {
      localVar_3eb = localVar_3eb & 0xcc;
    }
  }
  else {
    localVar_3eb = localVar_3eb & 0x33;
  }
  if ((int32_t)localVar_50c < intValue14) {
    if ((int32_t)localVar_50c <= intValue19) {
      localVar_3eb = localVar_3eb & 0xf0;
    }
  }
  else {
    localVar_3eb = localVar_3eb & 0xf;
  }
  if ((localVar_3eb & 0xf) == 0) {
    if ((localVar_3eb & 0x30) == 0) {
      localVar_3ec = (localVar_3eb >> 6 & 1) + 6;
    }
    else {
      localVar_3ec = (localVar_3eb >> 4 & 1) + 4;
    }
  }
  else if ((localVar_3eb & 3) == 0) {
    localVar_3ec = (localVar_3eb >> 2 & 1) + 2;
  }
  else {
    localVar_3ec = localVar_3eb & 1;
  }
  localVar_3ec = localVar_3ec ^ 1;
  localVar_4fc = localVar_4f4 + -1;
  do {
    uintPtr8 = *localVar_504;
    if (*(char *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 5)) == '\0') {
      if (*(char *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 6)) == '\0') {
        if (((uint16_t)uintPtr8[0xe] & localVar_4d4) != 0) {
          for (uintValue16 = uintPtr8[0xb]; uintValue16 != 0; uintValue16 = *(uint32_t *)(uintValue16 + 0x58)) {
            floatValue2 = *(float *)(uintValue16 + 0x44);
            if (((((float)*(double *)(uintValue16 + 0x20) - floatValue2 <= (float)localVar_490) &&
                 ((float)localVar_478 <= floatValue2 + (float)*(double *)(uintValue16 + 0x20))) &&
                ((float)*(double *)(uintValue16 + 0x28) - floatValue2 <= (float)localVar_488)) &&
               ((((float)localVar_470 <= floatValue2 + (float)*(double *)(uintValue16 + 0x28) &&
                 ((float)*(double *)(uintValue16 + 0x30) - floatValue2 <= (float)localVar_480)) &&
                (((float)localVar_468 <= floatValue2 + (float)*(double *)(uintValue16 + 0x30) &&
                 (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(uintValue16 + 0x1c) * 0x30) & flags) !=
                   0 && ((CodePointer *)(&globalData_00a96ae0)[slot * 0x180 + (uint32_t)*(uint16_t *)(uintValue16 + 0x1c)]
                         != (CodePointer *)0x0)))))))) {
              (*(CodePointer *)(&globalData_00a96ae0)[slot * 0x180 + (uint32_t)*(uint16_t *)(uintValue16 + 0x1c)])
                        (uintValue16,arg);
            }
          }
        }
      }
      else if (((uint16_t)uintPtr8[0xe] & localVar_4d4) != 0) {
        for (uintValue16 = uintPtr8[0xb]; uintValue16 != 0; uintValue16 = *(uint32_t *)(uintValue16 + 0x58)) {
          if (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(uintValue16 + 0x1c) * 0x30) & flags) != 0)
             && ((CodePointer *)(&globalData_00a96ae0)[slot * 0x180 + (uint32_t)*(uint16_t *)(uintValue16 + 0x1c)] !=
                 (CodePointer *)0x0)) {
            (*(CodePointer *)(&globalData_00a96ae0)[slot * 0x180 + (uint32_t)*(uint16_t *)(uintValue16 + 0x1c)])
                      (uintValue16,arg);
          }
        }
      }
      localVar_4f4 = localVar_4f4 + 1;
      localVar_4fc = localVar_4fc + 1;
      localVar_510 = localVar_510 << 1;
      localVar_500 = localVar_500 + -1;
      uintPtrPtr21 = localVar_504 + -5;
    }
    else {
      byteValue7 = *(uint8_t *)(localVar_504 + 1);
      stackUintPtr_4f8 = (uint32_t *)uintPtr8[byteValue7 + 3];
      byteValue11 = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 5)) ^ '\x01' << (byteValue7 & 0x1f);
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 5)) = byteValue11;
      if (byteValue11 != 0) {
        if ((byteValue11 & 0xf) == 0) {
          if ((byteValue11 & 0x30) == 0) {
            byteValue11 = (*(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 5)) >> 6 & 1) + 6;
            goto label_004c7c75;
          }
          *(uint8_t *)(localVar_504 + 1) = (*(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 5)) >> 4 & 1) + 4;
        }
        else if ((byteValue11 & 3) == 0) {
          *(uint8_t *)(localVar_504 + 1) = (*(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 5)) >> 2 & 1) + 2;
        }
        else {
          byteValue11 = byteValue11 & 1;
label_004c7c75:
          *(uint8_t *)(localVar_504 + 1) = byteValue11;
        }
        *(uint8_t *)(localVar_504 + 1) = *(uint8_t *)(localVar_504 + 1) ^ 1;
      }
      localVar_510 = localVar_510 >> 1;
      localVar_4f4 = localVar_4f4 + -1;
      localVar_4fc = localVar_4fc + -1;
      localVar_500 = localVar_500 + 1;
      byteValue11 = (uint8_t)stackUintPtr_4f8[0xc];
      uintPtrPtr21 = localVar_504 + 5;
      *uintPtrPtr21 = stackUintPtr_4f8;
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 0x19)) = byteValue11;
      if (*(char *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 6)) == '\0') {
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 0x1a)) = 0;
        if (byteValue11 != 0) {
          uintValue16 = (uint32_t)byteValue7;
          byteValue7 = (uint8_t)localVar_4f4;
          localVar_504[7] = (uint32_t *)(((&globalData_00548000)[uintValue16 * 3] << (byteValue7 & 0x1f)) +
                                 (int32_t)localVar_504[2]);
          intValue15 = *(int32_t *)(&globalData_00548008 + uintValue16 * 0xc);
          localVar_504[8] = (uint32_t *)(((&globalData_00548004)[uintValue16 * 3] << (byteValue7 & 0x1f)) +
                                 (int32_t)localVar_504[3]);
          uintPtr9 = (uint32_t *)((intValue15 << (byteValue7 & 0x1f)) + (int32_t)localVar_504[4]);
          uintPtr8 = localVar_504[7];
          localVar_504[9] = uintPtr9;
          if ((int32_t)uintPtr8 < intValue24) {
            if ((int32_t)uintPtr8 <= intValue13) {
              byteValue11 = byteValue11 & 0xaa;
            }
          }
          else {
            byteValue11 = byteValue11 & 0x55;
          }
          uintPtr25 = localVar_504[8];
          if ((int32_t)uintPtr25 < intValue20) {
            if ((int32_t)uintPtr25 <= intValue17) {
              byteValue11 = byteValue11 & 0xcc;
            }
          }
          else {
            byteValue11 = byteValue11 & 0x33;
          }
          if ((int32_t)uintPtr9 < intValue14) {
            if ((int32_t)uintPtr9 <= intValue19) {
              byteValue11 = byteValue11 & 0xf0;
            }
          }
          else {
            byteValue11 = byteValue11 & 0xf;
          }
          if (byteValue11 != 0) {
            stackUintPtr_4f8 = stackUintPtr_4f8 + 3;
            byteValue7 = 0;
            ptrVal22 = &globalData_00548004;
            do {
              if ((byteValue11 & (uint8_t)(1 << (byteValue7 & 0x1f))) != 0) {
                uintValue16 = *stackUintPtr_4f8;
                if (((*(uint16_t *)(uintValue16 + 0x3a) | *(uint16_t *)(uintValue16 + 0x38)) & localVar_4d4) == 0) {
                  byteValue11 = byteValue11 & ~('\x01' << (byteValue7 & 0x1f));
                }
                else {
                  intValue15 = *(int32_t *)(uintValue16 + 0x3c);
                  if (intValue15 != 0) {
                    byteValue12 = (uint8_t)localVar_4fc;
                    if (((long double)4.0 < (long double)*max - (long double)*min) ||
                       (4.0 < max[1] - min[1])) {
                      intValue10 = ((*ptrVal22 << (byteValue12 & 0x1f)) - *(int32_t *)(task + 0xde4)) +
                               (int32_t)uintPtr25;
                      stackDouble_418 = (double)intValue10;
                      localVar_50c = (uint64_t)*(uint32_t *)*stackUintPtr_4f8;
                      floatValue2 = (float)localVar_50c;
                      floatValue4 = ((float)*(int32_t *)(intValue15 + 8) * 0.5) / floatValue2;
                      intValue15 = CellMask_TestRect((CellMask *)(uintptr_t)(intValue15), (float)((((float)*min -
                                                         (float)(((ptrVal22[-1] << (byteValue12 & 0x1f)) -
                                                                 *(int32_t *)(task + 0xde0)) +
                                                                (int32_t)uintPtr8)) + floatValue2) * floatValue4), (float)((((float)min[1] - (float)intValue10) + floatValue2) *
                                                 floatValue4), (float)((float)((long double)floatValue4 *
                                                              ((long double)*max - (long double)*min
                                                              ))), (float)((float)(((long double)max[1] - (long double)min[1])
                                                        * (long double)floatValue4)));
                    }
                    else {
                      uintValue16 = *(uint32_t *)(intValue15 + 8);
                      localVar_400 = (double)(((*ptrVal22 << (byteValue12 & 0x1f)) -
                                           *(int32_t *)(task + 0xde4)) + (int32_t)uintPtr25);
                      uintValue1 = *(uint32_t *)*stackUintPtr_4f8;
                      floatValue2 = ((float)(int32_t)uintValue16 * 0.5) / (float)uintValue1;
                      stackUint_4b0 = (uint32_t)(int64_t)
                                         ROUND(((*min -
                                                (double)(((ptrVal22[-1] << (byteValue12 & 0x1f)) -
                                                         *(int32_t *)(task + 0xde0)) + (int32_t)uintPtr8))
                                               + (double)uintValue1) * (double)floatValue2);
                      uintValue5 = stackUint_4b0;
                      stackUint_4b0 = (uint32_t)(int64_t)
                                         ROUND(((min[1] - localVar_400) + (double)uintValue1) *
                                               (double)floatValue2);
                      if ((uintValue16 <= uintValue5) || (uintValue16 <= stackUint_4b0)) goto label_004c804a;
                      intValue15 = CellMask_Test((CellMask *)(uintptr_t)(intValue15), (int)(uintValue5), (int)(stackUint_4b0));
                    }
                    if (intValue15 == 0) {
                      byteValue11 = byteValue11 & ~('\x01' << (byteValue7 & 0x1f));
                    }
                  }
                }
              }
label_004c804a:
              ptrVal22 = ptrVal22 + 3;
              byteValue7 = byteValue7 + 1;
              stackUintPtr_4f8 = stackUintPtr_4f8 + 1;
            } while ((int32_t)ptrVal22 < 0x548064);
          }
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 0x19)) = byteValue11;
          if (byteValue11 != 0) {
            if ((byteValue11 & 0xf) == 0) {
              if ((byteValue11 & 0x30) == 0) {
                byteValue11 = (byteValue11 >> 6 & 1) + 6;
              }
              else {
                byteValue11 = (byteValue11 >> 4 & 1) + 4;
              }
            }
            else if ((byteValue11 & 3) == 0) {
              byteValue11 = (byteValue11 >> 2 & 1) + 2;
            }
            else {
              byteValue11 = byteValue11 & 1;
            }
            *(uint8_t *)(localVar_504 + 6) = byteValue11;
            *(uint8_t *)(localVar_504 + 6) = byteValue11 ^ 1;
          }
          if (((((int32_t)(localVar_510 + (int32_t)uintPtr8) <= intValue24) &&
               (intValue13 <= (int32_t)((int32_t)uintPtr8 - localVar_510))) &&
              ((int32_t)((int32_t)uintPtr25 + localVar_510) <= intValue20)) &&
             (intValue17 <= (int32_t)((int32_t)uintPtr25 - localVar_510))) {
            if (((int32_t)((int32_t)localVar_504[9] + localVar_510) <= intValue14) &&
               (intValue19 <= (int32_t)((int32_t)localVar_504[9] - localVar_510))) {
              *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 0x1a)) = 1;
            }
          }
        }
      }
      else {
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)localVar_504 + 0x1a)) = 1;
        if (byteValue11 != 0) {
          if ((byteValue11 & 0xf) == 0) {
            if ((byteValue11 & 0x30) == 0) {
              byteValue7 = (byteValue11 >> 6 & 1) + 6;
              *(uint8_t *)(localVar_504 + 6) = byteValue7;
              *(uint8_t *)(localVar_504 + 6) = byteValue7 ^ 1;
            }
            else {
              byteValue7 = (byteValue11 >> 4 & 1) + 4;
              *(uint8_t *)(localVar_504 + 6) = byteValue7;
              *(uint8_t *)(localVar_504 + 6) = byteValue7 ^ 1;
            }
          }
          else if ((byteValue11 & 3) == 0) {
            byteValue7 = (byteValue11 >> 2 & 1) + 2;
            *(uint8_t *)(localVar_504 + 6) = byteValue7;
            *(uint8_t *)(localVar_504 + 6) = byteValue7 ^ 1;
          }
          else {
            *(uint8_t *)(localVar_504 + 6) = byteValue11 & 1;
            *(uint8_t *)(localVar_504 + 6) = byteValue11 & 1 ^ 1;
          }
        }
      }
    }
    localVar_504 = uintPtrPtr21;
    if (localVar_500 == 0) {
      return 0;
    }
  } while( true );
}
