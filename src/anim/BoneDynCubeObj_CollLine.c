/*
 * Project I.G.I. (2000) - decompiled function 004D88D0
 *
 * Name      : BoneDynCubeObj_CollLine
 * Module    : anim
 * Signature : void BoneDynCubeObj_CollLine(BoneDynCubeObj * obj, BoneSightQuery * boneSightQuery)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_CollLine(BoneDynCubeObj * obj, BoneSightQuery * boneSightQuery)
{
  double object = (double)igi_guest_addr((const void *)(obj));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(boneSightQuery));
  uint32_t register0x00000010;
  uint32_t stackFloat_00000068;
  uint32_t stackFloat_00000070;
  uint32_t stackFloat_00000088;
  int32_t entryOffset;
  int32_t entryOffset2;
  float * floatPtr3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  double * doublePtr10;
  double * doublePtr11;
  int32_t * ptrVal12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  float floatValue17;
  float floatValue18;
  float floatValue19;
  float floatValue20;
  float floatValue21;
  float floatValue22;
  float floatValue23;
  float floatValue24;
  int32_t entryOffset3;
  uint32_t uintValue26;
  int32_t entryOffset4;
  float floatValue28;
  float * floatPtr29;
  uint32_t * uintPtr30;
  float floatValue31;
  uint16_t * uintPtr32;
  uint64_t * uintPtr33;
  float * pfStack00000020;
  float inStack00000030;
  float inStack00000034;
  float inStack00000038;
  uint64_t uStack00000060;
  float fStack00000068;
  float fStack0000006c;
  float fStack00000070;
  float fStack00000074;
  float inStack00000078;
  float inStack0000007c;
  float inStack00000080;
  float fStack00000088;
  uint32_t uStack0000008c;
  double inStack00000090;
  double inStack00000098;
  double inStack000000a0;
  int32_t inStack000000a8;
  float inStack000000ac;
  float fStack000000b8;
  float afStack_7ffffffc [536870906];
  float localVar_8;
  float * floatPtr34;

  Unresolved_004A54A0();
  doublePtr10 = (double *)*quat;
  doublePtr11 = (double *)quat[1];
  floatPtr34 = (float *)((int32_t)register0x00000010 + 0x40b8);
  if (*(int32_t **)(uintptr_t)(int64_t)(((int32_t)object + 0x74)) != (int32_t *)0x0) {
    inStack000000a8 = **(int32_t **)(uintptr_t)(int64_t)(((int32_t)object + 0x74));
    entryOffset3 = *(int32_t *)(*(int32_t *)(inStack000000a8 + 0xc) + 0xc);
    if ((*(int32_t *)(entryOffset3 + 0x28) == 0) &&
       (ptrVal12 = *(int32_t **)(entryOffset3 + 0x2c), ptrVal12 != (int32_t *)0x0)) {
      floatPtr29 = (float *)ptrVal12[5];
      localVar_8 = (float)ptrVal12[1];
      if ((*(uint8_t *)(quat + 2) == 0xff) ||
         (((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
                   [(uint32_t)*(uint8_t *)(quat + 2) * 0x180 + (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)object + 0x1c))])
           == (CodePointer *)0x0 ||
          ((*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
                     [(uint32_t)*(uint8_t *)(quat + 2) * 0x180 + (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)object + 0x1c))])
           )(), *(char *)quat[3] != '\0')))) {
        floatValue28 = -NAN;
        floatValue31 = object;
        if (0 < (int32_t)localVar_8) {
          pfStack00000020 = &fStack000000b8;
          do {
            floatValue13 = floatPtr29[3];
            if (floatValue28 != floatValue13) {
              entryOffset3 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)object + 0x70)) + (int32_t)floatValue13 * 0x84;
              uintPtr30 = (uint32_t *)(entryOffset3 + 0x24);
              uintPtr33 = &uStack00000060;
              for (entryOffset4 = 10; entryOffset4 != 0; entryOffset4 = entryOffset4 + -1) {
                *(uint32_t *)uintPtr33 = *uintPtr30;
                uintPtr30 = uintPtr30 + 1;
                uintPtr33 = (uint64_t *)((int32_t)uintPtr33 + 4);
              }
              inStack00000030 = *(float *)(entryOffset3 + 0x18);
              inStack00000034 = *(float *)(entryOffset3 + 0x1c);
              inStack00000038 = *(float *)(entryOffset3 + 0x20);
              floatValue28 = floatValue13;
              floatValue31 = object;
            }
            floatValue13 = floatPtr29[2];
            floatValue4 = floatPtr29[1];
            floatValue5 = *floatPtr29;
            object = inStack00000034 +
                      fStack0000006c * *floatPtr29 +
                      fStack00000070 * floatPtr29[1] + fStack00000074 * floatPtr29[2];
            *floatPtr34 = inStack00000030 +
                       (float)uStack00000060 * *floatPtr29 +
                       igi_subpiece32((const void *)&(uStack00000060), 4) * floatPtr29[1] + fStack00000068 * floatPtr29[2];
            floatPtr34[1] = object;
            floatPtr34[2] = inStack00000038 +
                         inStack00000078 * floatValue5 +
                         inStack0000007c * floatValue4 + inStack00000080 * floatValue13;
            *pfStack00000020 = floatValue28;
            pfStack00000020 = pfStack00000020 + 1;
            floatPtr34 = floatPtr34 + 3;
            localVar_8 = (float)((int32_t)localVar_8 + -1);
            floatPtr29 = floatPtr29 + 4;
          } while (localVar_8 != 0.0);
        }
        floatValue28 = (float)((long double)*doublePtr10 - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue31 + 0x20)));
        floatValue13 = (float)((long double)doublePtr10[1] - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue31 + 0x28)));
        floatValue4 = (float)((long double)doublePtr10[2] - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue31 + 0x30)));
        uStack00000060 = *doublePtr11 - *(double *)(uintptr_t)(int64_t)(((int32_t)floatValue31 + 0x20));
        floatValue5 = (float)((long double)doublePtr11[1] - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue31 + 0x28)));
        floatValue6 = (float)((long double)doublePtr11[2] - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)floatValue31 + 0x30)));
        if (uStack00000060 <= (double)floatValue28) {
          inStack00000090 = uStack00000060;
        }
        else {
          inStack00000090 = (double)floatValue28;
        }
        inStack00000090 = inStack00000090 - 0.10000000149011612;
        if (floatValue5 <= floatValue13) {
          floatValue14 = floatValue5;
        }
        else {
          floatValue14 = floatValue13;
        }
        inStack00000098 = (double)(floatValue14 - 0.1);
        if (floatValue6 <= floatValue4) {
          floatValue15 = floatValue6;
        }
        else {
          floatValue15 = floatValue4;
        }
        inStack000000a0 = (double)(floatValue15 - 0.1);
        if (uStack00000060 < (double)floatValue28) {
          uStack00000060 = (double)floatValue28;
        }
        uStack00000060 = uStack00000060 + 0.10000000149011612;
        if (floatValue5 < floatValue13) {
          floatValue5 = floatValue13;
        }
        stackFloat_00000068 = (double)(floatValue5 + 0.1);
        if (floatValue6 < floatValue4) {
          floatValue6 = floatValue4;
        }
        stackFloat_00000070 = (double)(floatValue6 + 0.1);
        floatValue7 = (float)((long double)*doublePtr11 - (long double)*doublePtr10);
        floatValue8 = (float)((long double)doublePtr11[1] - (long double)doublePtr10[1]);
        floatValue9 = (float)((long double)doublePtr11[2] - (long double)doublePtr10[2]);
        floatValue31 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue31 + 0xa0));
        floatValue16 = -floatValue28;
        floatValue17 = -floatValue13;
        floatValue24 = -floatValue4;
        stackFloat_00000088 = (double)floatValue7;
        floatValue18 = floatValue16 * floatValue7 + floatValue17 * floatValue8 + floatValue24 * floatValue9;
        if (((((((floatValue24 * floatValue24 + floatValue17 * floatValue17 + floatValue16 * floatValue16) -
                 floatValue18 * floatValue18 * (1.0 / (floatValue9 * floatValue9 + floatValue8 * floatValue8 + floatValue7 * floatValue7)) <=
                 floatValue31 * floatValue31) && ((float)inStack00000090 <= floatValue31)) &&
              (floatValue14 - 0.1 <= floatValue31)) &&
             ((floatValue15 - 0.1 <= floatValue31 && (floatValue31 = -floatValue31, floatValue31 <= (float)uStack00000060)))) &&
            (floatValue31 <= floatValue5 + 0.1)) && (floatValue31 <= floatValue6 + 0.1)) {
          uintPtr32 = (uint16_t *)ptrVal12[4];
          entryOffset3 = 0;
          if (0 < *ptrVal12) {
            do {
              entryOffset4 = (uint32_t)*uintPtr32 * 0xc;
              floatPtr34 = (float *)((int32_t)register0x00000010 + entryOffset4 + 0x40b8);
              entryOffset = (uint32_t)uintPtr32[1] * 0xc;
              floatPtr29 = (float *)((int32_t)register0x00000010 + entryOffset + 0x40b8);
              entryOffset2 = (uint32_t)uintPtr32[2] * 0xc;
              floatPtr3 = (float *)((int32_t)register0x00000010 + entryOffset2 + 0x40b8);
              if ((((((((float)inStack00000090 <=
                        *(float *)((int32_t)register0x00000010 + (uint32_t)*uintPtr32 * 0xc + 0x40b8)) ||
                      ((float)inStack00000090 <= *floatPtr29)) ||
                     ((float)inStack00000090 <= *floatPtr3)) &&
                    ((((float)inStack00000098 <=
                       *(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40bc) ||
                      ((float)inStack00000098 <=
                       *(float *)((int32_t)register0x00000010 + entryOffset + 0x40bc))) ||
                     ((float)inStack00000098 <=
                      *(float *)((int32_t)register0x00000010 + entryOffset2 + 0x40bc))))) &&
                   ((((float)inStack000000a0 <=
                      *(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40c0) ||
                     ((float)inStack000000a0 <=
                      *(float *)((int32_t)register0x00000010 + entryOffset + 0x40c0))) ||
                    ((float)inStack000000a0 <=
                     *(float *)((int32_t)register0x00000010 + entryOffset2 + 0x40c0))))) &&
                  (((*floatPtr34 <= (float)uStack00000060 || (*floatPtr29 <= (float)uStack00000060)) ||
                   (*floatPtr3 <= (float)uStack00000060)))) &&
                 ((((*(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40bc) <= (float)stackFloat_00000068
                    || (*(float *)((int32_t)register0x00000010 + entryOffset + 0x40bc) <=
                        (float)stackFloat_00000068)) ||
                   (*(float *)((int32_t)register0x00000010 + entryOffset2 + 0x40bc) <= (float)stackFloat_00000068))
                  && (((*(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40c0) <=
                        (float)stackFloat_00000070 ||
                       (*(float *)((int32_t)register0x00000010 + entryOffset + 0x40c0) <=
                        (float)stackFloat_00000070)) ||
                      (*(float *)((int32_t)register0x00000010 + entryOffset2 + 0x40c0) <=
                       (float)stackFloat_00000070)))))) {
                floatValue31 = *floatPtr3 - *floatPtr34;
                floatValue5 = *(float *)((int32_t)register0x00000010 + entryOffset2 + 0x40bc) -
                        *(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40bc);
                floatValue6 = *(float *)((int32_t)register0x00000010 + entryOffset2 + 0x40c0) -
                        *(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40c0);
                floatValue14 = *floatPtr29 - *floatPtr34;
                floatValue15 = *(float *)((int32_t)register0x00000010 + entryOffset + 0x40bc) -
                         *(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40bc);
                floatValue16 = *(float *)((int32_t)register0x00000010 + entryOffset + 0x40c0) -
                         *(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40c0);
                floatValue17 = floatValue16 * floatValue5 - floatValue15 * floatValue6;
                floatValue18 = floatValue16 * floatValue31 - floatValue14 * floatValue6;
                floatValue19 = -floatValue18;
                floatValue20 = floatValue15 * floatValue31 - floatValue14 * floatValue5;
                floatValue21 = floatValue17 * floatValue7 + floatValue19 * floatValue8 + floatValue20 * floatValue9;
                stackFloat_00000088 = (double)((uint64_t)(((uint64_t)(uStack0000008c) << 32) | ((uint64_t)(floatValue21) & 0xFFFFFFFFULL)));
                if (((floatValue21 != 0.0) &&
                    (floatValue21 = ((*(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40c0) - floatValue4) *
                               floatValue20 + (*floatPtr34 - floatValue28) * floatValue17 +
                                        (*(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40bc) -
                                        floatValue13) * floatValue19) / floatValue21, 0.0 <= floatValue21)) &&
                   (floatValue21 <= 1.0)) {
                  floatValue22 = floatValue21 * floatValue7 + floatValue28;
                  floatValue23 = floatValue21 * floatValue8 + floatValue13;
                  localVar_8 = floatValue21 * floatValue9 + floatValue4;
                  if (0.0 <= floatValue17) {
                    inStack000000ac = floatValue17;
                  }
                  else {
                    inStack000000ac = -floatValue17;
                  }
                  if (floatValue19 < 0.0) {
                    floatValue19 = -floatValue19;
                  }
                  floatValue21 = floatValue20;
                  if (floatValue20 < 0.0) {
                    floatValue21 = -floatValue20;
                  }
                  if ((inStack000000ac <= floatValue19) || (inStack000000ac <= floatValue21)) {
                    if (floatValue19 <= floatValue21) {
                      if (floatValue20 != 0.0) {
                        floatValue23 = floatValue23 - *(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40bc);
                        floatValue22 = floatValue22 - *floatPtr34;
                        floatValue20 = (floatValue23 * floatValue31 - floatValue22 * floatValue5) / floatValue20;
                        if ((0.0 <= floatValue20) && (floatValue20 <= 1.0)) {
                          floatValue6 = floatValue31;
                          if (floatValue31 < 0.0) {
                            floatValue6 = -floatValue31;
                          }
                          floatValue16 = floatValue5;
                          if (floatValue5 < 0.0) {
                            floatValue16 = -floatValue5;
                          }
                          if (floatValue6 <= floatValue16) {
                            if (floatValue5 == 0.0) goto label_004d91f4;
                            floatValue5 = (floatValue23 - floatValue15 * floatValue20) / floatValue5;
                          }
                          else {
                            floatValue5 = (floatValue22 - floatValue14 * floatValue20) / floatValue31;
                          }
                          if (0.0 <= floatValue5) {
                            floatValue5 = floatValue5 + floatValue20;
                            goto joined_r0x004d93ec;
                          }
                        }
                      }
                    }
                    else if (floatValue18 != 0.0) {
                      localVar_8 = localVar_8 - *(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40c0);
                      floatValue22 = floatValue22 - *floatPtr34;
                      floatValue17 = (localVar_8 * floatValue31 - floatValue22 * floatValue6) / floatValue18;
                      if ((0.0 <= floatValue17) && (floatValue17 <= 1.0)) {
                        floatValue5 = floatValue31;
                        if (floatValue31 < 0.0) {
                          floatValue5 = -floatValue31;
                        }
                        floatValue15 = floatValue6;
                        if (floatValue6 < 0.0) {
                          floatValue15 = -floatValue6;
                        }
                        if (floatValue5 <= floatValue15) goto label_004d91ab;
                        floatValue5 = (floatValue22 - floatValue14 * floatValue17) / floatValue31;
                        goto label_004d91ce;
                      }
                    }
                  }
                  else if (floatValue17 != 0.0) {
                    localVar_8 = localVar_8 - *(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40c0);
                    floatValue23 = floatValue23 - *(float *)((int32_t)register0x00000010 + entryOffset4 + 0x40bc);
                    floatValue17 = (localVar_8 * floatValue5 - floatValue23 * floatValue6) / floatValue17;
                    if ((0.0 <= floatValue17) && (floatValue17 <= 1.0)) {
                      floatValue31 = floatValue5;
                      if (floatValue5 < 0.0) {
                        floatValue31 = -floatValue5;
                      }
                      floatValue14 = floatValue6;
                      if (floatValue6 < 0.0) {
                        floatValue14 = -floatValue6;
                      }
                      if (floatValue31 <= floatValue14) {
label_004d91ab:
                        if (floatValue6 == 0.0) goto label_004d91f4;
                        floatValue5 = (localVar_8 - floatValue16 * floatValue17) / floatValue6;
                      }
                      else {
                        floatValue5 = (floatValue23 - floatValue15 * floatValue17) / floatValue5;
                      }
label_004d91ce:
                      if (0.0 <= floatValue5) {
                        floatValue5 = floatValue5 + floatValue17;
joined_r0x004d93ec:
                        if ((floatValue5 <= 1.0) && (entryOffset4 = Qvm_GetArgLine(), entryOffset4 == 0)) {
                          *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue24 + 0x14)) = 1;
                          uintValue26 = (uint32_t)*(uint16_t *)(ptrVal12[6] + 8 + (uint32_t)uintPtr32[3] * 0xc);
                          if (uintValue26 == 0xffff) {
label_004d9471:
                            *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue24 + 0x18)) = 0;
                            return;
                          }
                          floatPtr34 = *(float **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)floatValue24 + 0x10)) + 0xd3c + uintValue26 * 4));
                          if (fStack00000088 < 0.0) {
                            *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue24 + 0x18)) =
                                 *floatPtr34 * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue24 + 0x18));
                          }
                          if (*floatPtr34 == 0.0) goto label_004d9471;
                        }
                      }
                    }
                  }
                }
              }
label_004d91f4:
              entryOffset3 = entryOffset3 + 1;
              uintPtr32 = uintPtr32 + 4;
              if (*ptrVal12 <= entryOffset3) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;

}
