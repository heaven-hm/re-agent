/*
 * Project I.G.I. (2000) - decompiled function 004C7770
 *
 * Name      : DynCube_SendEventBox
 * Module    : object
 * Signature : void DynCube_SendEventBox (int32_t parameter1,uint32_t parameter2,uint32_t parameter3,double *parameter4,double *parameter5, uint32_t parameter6,int32_t parameter7)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_SendEventBox (int32_t parameter1,uint32_t parameter2,uint32_t parameter3,double *parameter4,double *parameter5, uint32_t parameter6,int32_t parameter7)
{
  uint32_t unsignedValue1;
  float floatValue2;
  double doubleValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  double doubleValue6;
  uint8_t byteValue7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  int32_t integerValue10;
  uint8_t byteValue11;
  uint8_t byteValue12;
  int32_t integerValue13;
  int32_t integerValue14;
  int32_t integerValue15;
  uint32_t unsignedValue16;
  int32_t integerValue17;
  double *doublePointer18;
  int32_t integerValue19;
  int32_t integerValue20;
  uint32_t **unsignedPointerPointer21;
  int32_t *pointerValue22;
  double *doublePointer23;
  int32_t integerValue24;
  uint32_t *unsignedPointer25;
  uint32_t localValue_510;
  uint64_t localValue_50c;
  uint32_t **localValue_504;
  int32_t localValue_500;
  int32_t localValue_4fc;
  uint32_t *stackUnsignedPointer_4f8;
  int32_t localValue_4f4;
  uint16_t localValue_4d4;
  uint32_t stackUnsignedValue_4b0;
  double localValue_490;
  double localValue_488;
  double localValue_480;
  double localValue_478;
  double localValue_470;
  double localValue_468;
  uint32_t localValue_460 [10];
  uint32_t localValue_438 [2];
  uint32_t localValue_430;
  double stackDoubleValue_418;
  double localValue_400;
  uint32_t *localValue_3f0;
  uint8_t localValue_3ec;
  uint8_t localValue_3eb;
  uint8_t localValue_3ea;
  int32_t localValue_3e8;
  int32_t localValue_3e4;
  int32_t localValue_3e0;

  localValue_504 = &localValue_3f0;
  localValue_4d4 = 0xffff;
  DynCube_UpdateSlotCounts(parameter1,parameter7);
  parameter2 = parameter2 & 0xff;
  if (*(int16_t *)(parameter1 + 0x118 + (parameter2 + parameter7 * 0xfe) * 2) == 0) {
    return;
  }
  doublePointer18 = parameter4;
  doublePointer23 = &localValue_478;
  for (integerValue13 = 6; doubleValue6 = localValue_470, integerValue13 != 0; integerValue13 = integerValue13 + -1) {
    *(uint32_t *)doublePointer23 = *(uint32_t *)doublePointer18;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    doublePointer23 = (double *)((int32_t)doublePointer23 + 4);
  }
  doubleValue3 = ROUND(localValue_478);
  doublePointer18 = parameter5;
  doublePointer23 = &localValue_490;
  for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
    *(uint32_t *)doublePointer23 = *(uint32_t *)doublePointer18;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    doublePointer23 = (double *)((int32_t)doublePointer23 + 4);
  }
  igi_subpiece32((const void *)&(localValue_50c), 0) = (int32_t)(int64_t)doubleValue3;
  integerValue13 = (int32_t)localValue_50c;
  igi_subpiece32((const void *)&(localValue_50c), 0) = (int32_t)(int64_t)ROUND(doubleValue6);
  integerValue17 = (int32_t)localValue_50c;
  igi_subpiece32((const void *)&(localValue_50c), 0) = (int32_t)(int64_t)ROUND(localValue_468);
  integerValue19 = (int32_t)localValue_50c;
  igi_subpiece32((const void *)&(localValue_50c), 0) = (int32_t)(int64_t)ROUND(localValue_490);
  integerValue24 = (int32_t)localValue_50c;
  igi_subpiece32((const void *)&(localValue_50c), 0) = (int32_t)(int64_t)ROUND(localValue_488);
  integerValue20 = (int32_t)localValue_50c;
  igi_subpiece32((const void *)&(localValue_50c), 0) = (int32_t)(int64_t)ROUND(localValue_480);
  integerValue13 = integerValue13 + *(int32_t *)(parameter1 + 0xde0);
  integerValue24 = integerValue24 + *(int32_t *)(parameter1 + 0xde0);
  integerValue17 = integerValue17 + *(int32_t *)(parameter1 + 0xde4);
  integerValue19 = integerValue19 + *(int32_t *)(parameter1 + 0xde8);
  integerValue20 = integerValue20 + *(int32_t *)(parameter1 + 0xde4);
  integerValue14 = (int32_t)localValue_50c + *(int32_t *)(parameter1 + 0xde8);
  if (*(uint8_t *)((int32_t)&globalData_00a969e0 + parameter2) != 0xff) {
    localValue_4d4 = (uint16_t)(1 << (*(uint8_t *)((int32_t)&globalData_00a969e0 + parameter2) & 0x1f));
  }
  DynCube_UpdateStart(parameter1,parameter7);
  unsignedPointer8 = *(uint32_t **)(parameter1 + 0x28 + parameter7 * 4);
  unsignedPointer9 = unsignedPointer8;
  unsignedPointer25 = localValue_460;
  for (integerValue15 = 0x10; integerValue15 != 0; integerValue15 = integerValue15 + -1) {
    *unsignedPointer25 = *unsignedPointer9;
    unsignedPointer9 = unsignedPointer9 + 1;
    unsignedPointer25 = unsignedPointer25 + 1;
  }
  localValue_4f4 = *(int32_t *)(parameter1 + 0xd0 + parameter7 * 4);
  localValue_510 = localValue_460[0];
  if (localValue_4f4 == 0x1e) {
    unsignedValue16 = localValue_430 & 0xff;
    unsignedPointer9 = localValue_460;
    for (integerValue15 = 0x10; integerValue15 != 0; integerValue15 = integerValue15 + -1) {
      *unsignedPointer9 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    localValue_430 = localValue_430 & 0xffffff00;
    integerValue15 = 0;
    byteValue7 = 7;
    unsignedPointer8 = localValue_438;
    unsignedPointer9 = localValue_460 + 3;
    do {
      unsignedValue1 = *unsignedPointer9;
      *unsignedPointer9 = *unsignedPointer8;
      *unsignedPointer8 = unsignedValue1;
      unsignedPointer9 = unsignedPointer9 + 1;
      unsignedPointer8 = unsignedPointer8 + -1;
      localValue_3eb = (uint8_t)localValue_430 |
                  ((uint8_t)((int32_t)unsignedValue16 >> ((uint8_t)integerValue15 & 0x1f)) & 1) << (byteValue7 & 0x1f);
      integerValue15 = integerValue15 + 1;
      byteValue7 = byteValue7 - 1;
      localValue_430 = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_430), 1)) << 8) | ((uint64_t)(localValue_3eb) & 0xFFULL)));
    } while (integerValue15 < 4);
  }
  else {
    localValue_3eb = (uint8_t)localValue_430;
  }
  localValue_3f0 = localValue_460;
  localValue_500 = 1;
  localValue_3ea = 0;
  igi_subpiece32((const void *)&(localValue_50c), 0) =
       (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(parameter1 + 0xde0) + *(double *)(parameter1 + 0x40 + parameter7 * 0x18));
  integerValue15 = (int32_t)localValue_50c;
  localValue_3e8 = (int32_t)localValue_50c;
  igi_subpiece32((const void *)&(localValue_50c), 0) =
       (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(parameter1 + 0xde4) + *(double *)(parameter1 + (parameter7 * 3 + 9) * 8));
  integerValue10 = (int32_t)localValue_50c;
  localValue_3e4 = (int32_t)localValue_50c;
  igi_subpiece32((const void *)&(localValue_50c), 0) =
       (int32_t)(int64_t)
            ROUND((double)*(int32_t *)(parameter1 + 0xde8) + *(double *)(parameter1 + parameter7 * 0x18 + 0x50));
  localValue_3e0 = (int32_t)localValue_50c;
  if (integerValue15 < integerValue24) {
    if (integerValue15 <= integerValue13) {
      localValue_3eb = localValue_3eb & 0xaa;
    }
  }
  else {
    localValue_3eb = localValue_3eb & 0x55;
  }
  if (integerValue10 < integerValue20) {
    if (integerValue10 <= integerValue17) {
      localValue_3eb = localValue_3eb & 0xcc;
    }
  }
  else {
    localValue_3eb = localValue_3eb & 0x33;
  }
  if ((int32_t)localValue_50c < integerValue14) {
    if ((int32_t)localValue_50c <= integerValue19) {
      localValue_3eb = localValue_3eb & 0xf0;
    }
  }
  else {
    localValue_3eb = localValue_3eb & 0xf;
  }
  if ((localValue_3eb & 0xf) == 0) {
    if ((localValue_3eb & 0x30) == 0) {
      localValue_3ec = (localValue_3eb >> 6 & 1) + 6;
    }
    else {
      localValue_3ec = (localValue_3eb >> 4 & 1) + 4;
    }
  }
  else if ((localValue_3eb & 3) == 0) {
    localValue_3ec = (localValue_3eb >> 2 & 1) + 2;
  }
  else {
    localValue_3ec = localValue_3eb & 1;
  }
  localValue_3ec = localValue_3ec ^ 1;
  localValue_4fc = localValue_4f4 + -1;
  do {
    unsignedPointer8 = *localValue_504;
    if (*(char *)((int32_t)localValue_504 + 5) == '\0') {
      if (*(char *)((int32_t)localValue_504 + 6) == '\0') {
        if (((uint16_t)unsignedPointer8[0xe] & localValue_4d4) != 0) {
          for (unsignedValue16 = unsignedPointer8[0xb]; unsignedValue16 != 0; unsignedValue16 = *(uint32_t *)(unsignedValue16 + 0x58)) {
            floatValue2 = *(float *)(unsignedValue16 + 0x44);
            if (((((float)*(double *)(unsignedValue16 + 0x20) - floatValue2 <= (float)localValue_490) &&
                 ((float)localValue_478 <= floatValue2 + (float)*(double *)(unsignedValue16 + 0x20))) &&
                ((float)*(double *)(unsignedValue16 + 0x28) - floatValue2 <= (float)localValue_488)) &&
               ((((float)localValue_470 <= floatValue2 + (float)*(double *)(unsignedValue16 + 0x28) &&
                 ((float)*(double *)(unsignedValue16 + 0x30) - floatValue2 <= (float)localValue_480)) &&
                (((float)localValue_468 <= floatValue2 + (float)*(double *)(unsignedValue16 + 0x30) &&
                 (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(unsignedValue16 + 0x1c) * 0x30) & parameter6) !=
                   0 && ((CodePointer *)(&globalData_00a96ae0)[parameter2 * 0x180 + (uint32_t)*(uint16_t *)(unsignedValue16 + 0x1c)]
                         != (CodePointer *)0x0)))))))) {
              (*(CodePointer *)(&globalData_00a96ae0)[parameter2 * 0x180 + (uint32_t)*(uint16_t *)(unsignedValue16 + 0x1c)])
                        (unsignedValue16,parameter3);
            }
          }
        }
      }
      else if (((uint16_t)unsignedPointer8[0xe] & localValue_4d4) != 0) {
        for (unsignedValue16 = unsignedPointer8[0xb]; unsignedValue16 != 0; unsignedValue16 = *(uint32_t *)(unsignedValue16 + 0x58)) {
          if (((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(unsignedValue16 + 0x1c) * 0x30) & parameter6) != 0)
             && ((CodePointer *)(&globalData_00a96ae0)[parameter2 * 0x180 + (uint32_t)*(uint16_t *)(unsignedValue16 + 0x1c)] !=
                 (CodePointer *)0x0)) {
            (*(CodePointer *)(&globalData_00a96ae0)[parameter2 * 0x180 + (uint32_t)*(uint16_t *)(unsignedValue16 + 0x1c)])
                      (unsignedValue16,parameter3);
          }
        }
      }
      localValue_4f4 = localValue_4f4 + 1;
      localValue_4fc = localValue_4fc + 1;
      localValue_510 = localValue_510 << 1;
      localValue_500 = localValue_500 + -1;
      unsignedPointerPointer21 = localValue_504 + -5;
    }
    else {
      byteValue7 = *(uint8_t *)(localValue_504 + 1);
      stackUnsignedPointer_4f8 = (uint32_t *)unsignedPointer8[byteValue7 + 3];
      byteValue11 = *(uint8_t *)((int32_t)localValue_504 + 5) ^ '\x01' << (byteValue7 & 0x1f);
      *(uint8_t *)((int32_t)localValue_504 + 5) = byteValue11;
      if (byteValue11 != 0) {
        if ((byteValue11 & 0xf) == 0) {
          if ((byteValue11 & 0x30) == 0) {
            byteValue11 = (*(uint8_t *)((int32_t)localValue_504 + 5) >> 6 & 1) + 6;
            goto label_004c7c75;
          }
          *(uint8_t *)(localValue_504 + 1) = (*(uint8_t *)((int32_t)localValue_504 + 5) >> 4 & 1) + 4;
        }
        else if ((byteValue11 & 3) == 0) {
          *(uint8_t *)(localValue_504 + 1) = (*(uint8_t *)((int32_t)localValue_504 + 5) >> 2 & 1) + 2;
        }
        else {
          byteValue11 = byteValue11 & 1;
label_004c7c75:
          *(uint8_t *)(localValue_504 + 1) = byteValue11;
        }
        *(uint8_t *)(localValue_504 + 1) = *(uint8_t *)(localValue_504 + 1) ^ 1;
      }
      localValue_510 = localValue_510 >> 1;
      localValue_4f4 = localValue_4f4 + -1;
      localValue_4fc = localValue_4fc + -1;
      localValue_500 = localValue_500 + 1;
      byteValue11 = (uint8_t)stackUnsignedPointer_4f8[0xc];
      unsignedPointerPointer21 = localValue_504 + 5;
      *unsignedPointerPointer21 = stackUnsignedPointer_4f8;
      *(uint8_t *)((int32_t)localValue_504 + 0x19) = byteValue11;
      if (*(char *)((int32_t)localValue_504 + 6) == '\0') {
        *(uint8_t *)((int32_t)localValue_504 + 0x1a) = 0;
        if (byteValue11 != 0) {
          unsignedValue16 = (uint32_t)byteValue7;
          byteValue7 = (uint8_t)localValue_4f4;
          localValue_504[7] = (uint32_t *)(((&globalData_00548000)[unsignedValue16 * 3] << (byteValue7 & 0x1f)) +
                                 (int32_t)localValue_504[2]);
          integerValue15 = *(int32_t *)(&globalData_00548008 + unsignedValue16 * 0xc);
          localValue_504[8] = (uint32_t *)(((&globalData_00548004)[unsignedValue16 * 3] << (byteValue7 & 0x1f)) +
                                 (int32_t)localValue_504[3]);
          unsignedPointer9 = (uint32_t *)((integerValue15 << (byteValue7 & 0x1f)) + (int32_t)localValue_504[4]);
          unsignedPointer8 = localValue_504[7];
          localValue_504[9] = unsignedPointer9;
          if ((int32_t)unsignedPointer8 < integerValue24) {
            if ((int32_t)unsignedPointer8 <= integerValue13) {
              byteValue11 = byteValue11 & 0xaa;
            }
          }
          else {
            byteValue11 = byteValue11 & 0x55;
          }
          unsignedPointer25 = localValue_504[8];
          if ((int32_t)unsignedPointer25 < integerValue20) {
            if ((int32_t)unsignedPointer25 <= integerValue17) {
              byteValue11 = byteValue11 & 0xcc;
            }
          }
          else {
            byteValue11 = byteValue11 & 0x33;
          }
          if ((int32_t)unsignedPointer9 < integerValue14) {
            if ((int32_t)unsignedPointer9 <= integerValue19) {
              byteValue11 = byteValue11 & 0xf0;
            }
          }
          else {
            byteValue11 = byteValue11 & 0xf;
          }
          if (byteValue11 != 0) {
            stackUnsignedPointer_4f8 = stackUnsignedPointer_4f8 + 3;
            byteValue7 = 0;
            pointerValue22 = &globalData_00548004;
            do {
              if ((byteValue11 & (uint8_t)(1 << (byteValue7 & 0x1f))) != 0) {
                unsignedValue16 = *stackUnsignedPointer_4f8;
                if (((*(uint16_t *)(unsignedValue16 + 0x3a) | *(uint16_t *)(unsignedValue16 + 0x38)) & localValue_4d4) == 0) {
                  byteValue11 = byteValue11 & ~('\x01' << (byteValue7 & 0x1f));
                }
                else {
                  integerValue15 = *(int32_t *)(unsignedValue16 + 0x3c);
                  if (integerValue15 != 0) {
                    byteValue12 = (uint8_t)localValue_4fc;
                    if (((long double)4.0 < (long double)*parameter5 - (long double)*parameter4) ||
                       (4.0 < parameter5[1] - parameter4[1])) {
                      integerValue10 = ((*pointerValue22 << (byteValue12 & 0x1f)) - *(int32_t *)(parameter1 + 0xde4)) +
                               (int32_t)unsignedPointer25;
                      stackDoubleValue_418 = (double)integerValue10;
                      localValue_50c = (uint64_t)*(uint32_t *)*stackUnsignedPointer_4f8;
                      floatValue2 = (float)localValue_50c;
                      floatValue4 = ((float)*(int32_t *)(integerValue15 + 8) * 0.5) / floatValue2;
                      integerValue15 = CellMask_TestRect(integerValue15,(((float)*parameter4 -
                                                         (float)(((pointerValue22[-1] << (byteValue12 & 0x1f)) -
                                                                 *(int32_t *)(parameter1 + 0xde0)) +
                                                                (int32_t)unsignedPointer8)) + floatValue2) * floatValue4,
                                                 (((float)parameter4[1] - (float)integerValue10) + floatValue2) *
                                                 floatValue4,(float)((long double)floatValue4 *
                                                              ((long double)*parameter5 - (long double)*parameter4
                                                              )),
                                                 (float)(((long double)parameter5[1] - (long double)parameter4[1])
                                                        * (long double)floatValue4));
                    }
                    else {
                      unsignedValue16 = *(uint32_t *)(integerValue15 + 8);
                      localValue_400 = (double)(((*pointerValue22 << (byteValue12 & 0x1f)) -
                                           *(int32_t *)(parameter1 + 0xde4)) + (int32_t)unsignedPointer25);
                      unsignedValue1 = *(uint32_t *)*stackUnsignedPointer_4f8;
                      floatValue2 = ((float)(int32_t)unsignedValue16 * 0.5) / (float)unsignedValue1;
                      stackUnsignedValue_4b0 = (uint32_t)(int64_t)
                                         ROUND(((*parameter4 -
                                                (double)(((pointerValue22[-1] << (byteValue12 & 0x1f)) -
                                                         *(int32_t *)(parameter1 + 0xde0)) + (int32_t)unsignedPointer8))
                                               + (double)unsignedValue1) * (double)floatValue2);
                      unsignedValue5 = stackUnsignedValue_4b0;
                      stackUnsignedValue_4b0 = (uint32_t)(int64_t)
                                         ROUND(((parameter4[1] - localValue_400) + (double)unsignedValue1) *
                                               (double)floatValue2);
                      if ((unsignedValue16 <= unsignedValue5) || (unsignedValue16 <= stackUnsignedValue_4b0)) goto label_004c804a;
                      integerValue15 = CellMask_Test(integerValue15,unsignedValue5,stackUnsignedValue_4b0);
                    }
                    if (integerValue15 == 0) {
                      byteValue11 = byteValue11 & ~('\x01' << (byteValue7 & 0x1f));
                    }
                  }
                }
              }
label_004c804a:
              pointerValue22 = pointerValue22 + 3;
              byteValue7 = byteValue7 + 1;
              stackUnsignedPointer_4f8 = stackUnsignedPointer_4f8 + 1;
            } while ((int32_t)pointerValue22 < 0x548064);
          }
          *(uint8_t *)((int32_t)localValue_504 + 0x19) = byteValue11;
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
            *(uint8_t *)(localValue_504 + 6) = byteValue11;
            *(uint8_t *)(localValue_504 + 6) = byteValue11 ^ 1;
          }
          if (((((int32_t)(localValue_510 + (int32_t)unsignedPointer8) <= integerValue24) &&
               (integerValue13 <= (int32_t)((int32_t)unsignedPointer8 - localValue_510))) &&
              ((int32_t)((int32_t)unsignedPointer25 + localValue_510) <= integerValue20)) &&
             (integerValue17 <= (int32_t)((int32_t)unsignedPointer25 - localValue_510))) {
            if (((int32_t)((int32_t)localValue_504[9] + localValue_510) <= integerValue14) &&
               (integerValue19 <= (int32_t)((int32_t)localValue_504[9] - localValue_510))) {
              *(uint8_t *)((int32_t)localValue_504 + 0x1a) = 1;
            }
          }
        }
      }
      else {
        *(uint8_t *)((int32_t)localValue_504 + 0x1a) = 1;
        if (byteValue11 != 0) {
          if ((byteValue11 & 0xf) == 0) {
            if ((byteValue11 & 0x30) == 0) {
              byteValue7 = (byteValue11 >> 6 & 1) + 6;
              *(uint8_t *)(localValue_504 + 6) = byteValue7;
              *(uint8_t *)(localValue_504 + 6) = byteValue7 ^ 1;
            }
            else {
              byteValue7 = (byteValue11 >> 4 & 1) + 4;
              *(uint8_t *)(localValue_504 + 6) = byteValue7;
              *(uint8_t *)(localValue_504 + 6) = byteValue7 ^ 1;
            }
          }
          else if ((byteValue11 & 3) == 0) {
            byteValue7 = (byteValue11 >> 2 & 1) + 2;
            *(uint8_t *)(localValue_504 + 6) = byteValue7;
            *(uint8_t *)(localValue_504 + 6) = byteValue7 ^ 1;
          }
          else {
            *(uint8_t *)(localValue_504 + 6) = byteValue11 & 1;
            *(uint8_t *)(localValue_504 + 6) = byteValue11 & 1 ^ 1;
          }
        }
      }
    }
    localValue_504 = unsignedPointerPointer21;
    if (localValue_500 == 0) {
      return;
    }
  } while( true );
}
