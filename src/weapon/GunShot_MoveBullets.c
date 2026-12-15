/*
 * Project I.G.I. (2000) - decompiled function 0047B750
 *
 * Name      : GunShot_MoveBullets
 * Module    : weapon
 * Signature : void GunShot_MoveBullets(int32_t parameter1)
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

void GunShot_MoveBullets(int32_t parameter1)
{
  float floatValue1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  int32_t *pointerValue9;
  double *doublePointer10;
  float *floatPointer11;
  int32_t *pointerValue12;
  double *doublePointer13;
  long double floatValue14;
  long double floatValue15;
  char localValue_705;
  float localValue_704;
  int32_t localValue_700;
  float localValue_6fc;
  float localValue_6f8;
  float localValue_6f4;
  int32_t *localValue_6f0;
  float stackFloatValue_6ec;
  float stackFloatValue_6e8;
  float stackFloatValue_6e4;
  uint16_t *localValue_6e0;
  uint32_t *localValue_6d4;
  float stackFloatValue_6d0;
  float stackFloatValue_6cc;
  float *localValue_6c4;
  float stackFloatValue_6b4;
  float stackFloatValue_6b0;
  float stackFloatValue_6ac;
  float stackFloatValue_6a8;
  float stackFloatValue_6a4;
  float stackFloatValue_6a0;
  float localValue_69c;
  uint32_t *localValue_698;
  int32_t localValue_694;
  float localValue_690;
  int32_t localValue_68c;
  float stackFloatValue_688;
  float localValue_684;
  float localValue_680;
  float localValue_67c;
  double localValue_678;
  double localValue_670;
  double localValue_668;
  float localValue_660;
  float localValue_65c;
  float localValue_658;
  int32_t localValue_654 [2];
  double stackDoubleValue_64c;
  double stackDoubleValue_644;
  double stackDoubleValue_63c;
  float stackFloatValue_61c;
  float stackFloatValue_618;
  float stackFloatValue_614;
  int32_t localValue_608;
  int32_t localValue_604;
  int32_t localValue_5fc;
  double localValue_5f4;
  double localValue_5e4;
  double stackDoubleValue_5dc;
  double stackDoubleValue_5d4;
  uint8_t localValue_5cc [4];
  uint32_t localValue_5c8;
  uint32_t localValue_5c4;
  uint32_t localValue_5c0;
  uint32_t localValue_5bc;
  float stackFloatValue_5b4;
  float stackFloatValue_5b0;
  double localValue_5ac;
  double stackDoubleValue_5a4;
  double stackDoubleValue_59c;
  float stackFloatValue_594;
  float stackFloatValue_590;
  double localValue_588;
  double localValue_580;
  double localValue_578;
  int32_t *localValue_570;
  uint32_t localValue_56c;
  float localValue_568;
  float localValue_564;
  float localValue_560;
  uint32_t localValue_55c;
  uint32_t localValue_558;
  uint32_t localValue_554;
  uint16_t localValue_550 [2];
  uint32_t localValue_54c;
  int32_t localValue_548 [16];
  float localValue_508 [12];
  float localValue_4d8 [310];

  localValue_68c = 0;
  if (0 < *(int32_t *)(parameter1 + 0x94)) {
    localValue_698 = (uint32_t *)(parameter1 + 0xa4);
    do {
      unsignedPointer2 = (uint32_t *)*localValue_698;
      localValue_694 = 0;
      localValue_700 = 0;
      localValue_704 = (float)unsignedPointer2[0xd];
      localValue_6fc = (float)unsignedPointer2[8];
      localValue_69c = 0.0;
      localValue_6f8 = (float)unsignedPointer2[9];
      localValue_6f4 = (float)unsignedPointer2[10];
      unsignedPointer8 = unsignedPointer2 + 2;
      doublePointer10 = &localValue_678;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *(uint32_t *)doublePointer10 = *unsignedPointer8;
        unsignedPointer8 = unsignedPointer8 + 1;
        doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
      }
      if (0.0 < localValue_704) {
        localValue_6c4 = localValue_4d8;
        localValue_6f0 = localValue_548;
        localValue_6d4 = &localValue_54c;
        localValue_6e0 = localValue_550;
        do {
          localValue_5c0 = 0;
          localValue_705 = '\0';
          localValue_5c8 = 0;
          localValue_588 = (double)(localValue_6fc * localValue_704 + (float)localValue_678);
          localValue_580 = (double)(localValue_6f8 * localValue_704 + (float)localValue_670);
          localValue_578 = (double)(localValue_6f4 * localValue_704 + (float)localValue_668);
          if (*(uint32_t **)(parameter1 + 0x6c) == (uint32_t *)0x0) {
            localValue_5c4 = 0;
          }
          else {
            localValue_5c4 = **(uint32_t **)(parameter1 + 0x6c);
          }
          if (*(uint32_t **)(parameter1 + 0x70) != (uint32_t *)0x0) {
            localValue_5c0 = **(uint32_t **)(parameter1 + 0x70);
          }
          localValue_5bc = unsignedPointer2[0x11];
          unsignedValue3 = Game_GetEvent7(localValue_5cc,0xffffffff);
          unsignedValue3 = Game_GetWorld(localValue_654,&localValue_678,&localValue_588,1,unsignedValue3);
          Coll_Lines(unsignedValue3);
          integerValue6 = localValue_608;
          doublePointer10 = &localValue_678;
          doublePointer13 = &localValue_5ac;
          for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
            *(uint32_t *)doublePointer13 = *(uint32_t *)doublePointer10;
            doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
            doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
          }
          doublePointer10 = &localValue_588;
          doublePointer13 = &localValue_5e4;
          for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
            *(uint32_t *)doublePointer13 = *(uint32_t *)doublePointer10;
            doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
            doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
          }
          if (localValue_5fc == 0) {
            localValue_704 = 0.0;
          }
          else {
            localValue_558 = unsignedPointer2[0xb];
            localValue_570 = localValue_654;
            localValue_56c = unsignedPointer2[0xe];
            localValue_554 = unsignedPointer2[0xc];
            if (*(uint32_t **)(parameter1 + 0x70) == (uint32_t *)0x0) {
              localValue_55c = 0;
            }
            else {
              localValue_55c = **(uint32_t **)(parameter1 + 0x70);
            }
            localValue_568 = (float)((long double)localValue_588 - (long double)localValue_678);
            localValue_690 = (float)((long double)localValue_580 - (long double)localValue_670);
            localValue_564 = localValue_690;
            localValue_560 = (float)((long double)localValue_578 - (long double)localValue_668);
            if (localValue_608 == 0) {
              if (localValue_604 != 0) {
                if (localValue_700 < 10) {
                  *localValue_6e0 = *(uint16_t *)(localValue_604 + 0x25c);
                  localValue_6e0 = localValue_6e0 + 0x44;
                  *localValue_6d4 = *(uint32_t *)(localValue_604 + 0x260);
                  pointerValue9 = localValue_654;
                  pointerValue12 = localValue_6f0;
                  for (integerValue6 = 0x1c; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
                    *pointerValue12 = *pointerValue9;
                    pointerValue9 = pointerValue9 + 1;
                    pointerValue12 = pointerValue12 + 1;
                  }
                  localValue_6d4 = localValue_6d4 + 0x22;
                  localValue_660 = localValue_568;
                  localValue_65c = localValue_690;
                  localValue_6f0 = localValue_6f0 + 0x22;
                  localValue_658 = localValue_560;
                  *localValue_6c4 = localValue_568;
                  localValue_6c4[1] = localValue_690;
                  localValue_6c4[2] = localValue_560;
                  localValue_700 = localValue_700 + 1;
                  localValue_6c4 = localValue_6c4 + 0x22;
                }
                localValue_694 = 1;
              }
            }
            else if (localValue_604 == 0) {
              if ((localValue_654[0] != 0) &&
                 (unsignedValue4 = Game_GetEvent9(),
                 (&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localValue_654[0] + 0x1c)] !=
                 0)) {
                unsignedValue4 = Game_GetEvent9();
                (*(CodePointer *)(&globalData_00a96ae0)
                          [(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localValue_654[0] + 0x1c)])
                          (localValue_654[0],&localValue_570);
              }
              if (globalData_00540838 == -1) {
label_0047ba93:
                unsignedValue3 = Game_GetRandom(6);
                integerValue7 = Random_Int(unsignedValue3);
                unsignedValue3 = Script_FormatString(integerValue7 * 0x20 + 0x154 + integerValue6);
                integerValue7 = Sound_Play(unsignedValue3);
                if (integerValue7 != 0) {
                  Sound_SetPos(integerValue7,&stackDoubleValue_64c);
                }
                GunShot_PlayRicochet(&stackDoubleValue_64c);
                globalData_00540838 = Frames_GetUpdateCounter();
                unsignedValue3 = Game_GetRandom(6);
                integerValue7 = Random_Int(unsignedValue3);
                globalData_005be3d8 = integerValue7 + 6;
              }
              else {
                integerValue7 = Frames_GetUpdateCounter();
                if (integerValue7 - globalData_00540838 < 0) {
                  integerValue7 = Frames_GetUpdateCounter();
                  integerValue5 = globalData_00540838;
                }
                else {
                  integerValue5 = Frames_GetUpdateCounter();
                  integerValue7 = globalData_00540838;
                }
                if (globalData_005be3d8 < integerValue5 - integerValue7) goto label_0047ba93;
              }
              if (localValue_694 == 0) {
                stackFloatValue_6b4 = -(localValue_6fc * localValue_704);
                stackFloatValue_6b0 = -(localValue_6f8 * localValue_704);
                stackFloatValue_6ac = -(localValue_6f4 * localValue_704);
                floatValue15 = (long double)Vec3_Angle(&stackFloatValue_6b4,&stackFloatValue_61c);
                if (*(float *)(integerValue6 + 0x44) == 0.0) {
                  stackFloatValue_688 = 0.0;
                }
                else {
                  stackFloatValue_688 = *(float *)(integerValue6 + 0x44) * 0.017453292;
                  stackFloatValue_688 = (stackFloatValue_688 - (1.5707964 - (float)floatValue15)) / stackFloatValue_688;
                }
                if (*(char *)(unsignedPointer2 + 0x10) == '\0') {
                  unsignedValue3 = Game_GetRandom();
                  floatValue14 = (long double)Random_Float(unsignedValue3);
                  if (floatValue14 < (long double)stackFloatValue_688) {
                    stackFloatValue_6cc = stackFloatValue_618;
                    stackFloatValue_6d0 = stackFloatValue_61c;
                    if (((stackFloatValue_61c == 0.0) && (stackFloatValue_618 == 0.0)) && (stackFloatValue_614 == 0.0)) {
                      floatValue14 = (long double)stackFloatValue_614;
                    }
                    else {
                      floatValue14 = (long double)1.0 /
                               SQRT((long double)stackFloatValue_614 * (long double)stackFloatValue_614 +
                                    (long double)stackFloatValue_618 * (long double)stackFloatValue_618 +
                                    (long double)stackFloatValue_61c * (long double)stackFloatValue_61c);
                      stackFloatValue_6d0 = (float)((long double)stackFloatValue_61c * floatValue14);
                      stackFloatValue_6cc = (float)((long double)stackFloatValue_618 * floatValue14);
                      floatValue14 = floatValue14 * (long double)stackFloatValue_614;
                    }
                    floatValue15 = (long double)fcos((long double)(float)floatValue15);
                    floatValue15 = floatValue15 * (long double)localValue_704;
                    stackFloatValue_5b4 = (float)(floatValue15 * (long double)stackFloatValue_6cc) - stackFloatValue_6b0;
                    stackFloatValue_5b0 = (float)(floatValue15 * floatValue14 - (long double)stackFloatValue_6ac);
                    localValue_6fc = ((float)(floatValue15 * (long double)stackFloatValue_6d0) - stackFloatValue_6b4) +
                                (float)(floatValue15 * (long double)stackFloatValue_6d0);
                    localValue_6f8 = stackFloatValue_5b4 + (float)(floatValue15 * (long double)stackFloatValue_6cc);
                    localValue_6f4 = (float)((long double)stackFloatValue_5b0 + floatValue15 * floatValue14);
                    if (((localValue_6fc != 0.0) || (localValue_6f8 != 0.0)) || (localValue_6f4 != 0.0)) {
                      floatValue1 = 1.0 / SQRT(localValue_6f4 * localValue_6f4 +
                                         localValue_6f8 * localValue_6f8 + localValue_6fc * localValue_6fc);
                      localValue_6fc = localValue_6fc * floatValue1;
                      localValue_6f8 = localValue_6f8 * floatValue1;
                      localValue_6f4 = localValue_6f4 * floatValue1;
                    }
                    *(uint8_t *)(unsignedPointer2 + 0x10) = 1;
                    GunShot_PlayRicochet(&stackDoubleValue_64c);
                    goto label_0047bddc;
                  }
                }
                floatValue1 = (float)unsignedPointer2[0xf] - *(float *)(integerValue6 + 0x40);
                if (floatValue1 == 0.0) {
                  unsignedValue3 = Game_GetRandom();
                  floatValue15 = (long double)Random_Float(unsignedValue3);
                  if (floatValue15 < (long double)0.6) goto label_0047bdc4;
                }
                else if (1.0 <= floatValue1) {
label_0047bdc4:
                  localValue_705 = '\x01';
                  if (localValue_654[0] != 0) goto label_0047bddc;
                }
                localValue_704 = 0.0;
              }
              else {
                localValue_704 = 0.0;
                localValue_694 = 0;
              }
label_0047bddc:
              if ((localValue_700 < 10) && (*(int32_t *)(*(int32_t *)(integerValue6 + 600) + 0x58) != 0)) {
                *localValue_6e0 = *(uint16_t *)(integerValue6 + 0x254);
                *localValue_6d4 = *(uint32_t *)(integerValue6 + 600);
                stackFloatValue_6e8 = stackFloatValue_618;
                pointerValue9 = localValue_654;
                pointerValue12 = localValue_6f0;
                for (integerValue6 = 0x1c; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
                  *pointerValue12 = *pointerValue9;
                  pointerValue9 = pointerValue9 + 1;
                  pointerValue12 = pointerValue12 + 1;
                }
                stackFloatValue_6ec = stackFloatValue_61c;
                stackFloatValue_6e4 = stackFloatValue_614;
                if (((stackFloatValue_61c != 0.0) || (stackFloatValue_618 != 0.0)) || (stackFloatValue_614 != 0.0)) {
                  stackFloatValue_6e4 = 1.0 / SQRT(stackFloatValue_614 * stackFloatValue_614 +
                                          stackFloatValue_618 * stackFloatValue_618 + stackFloatValue_61c * stackFloatValue_61c);
                  stackFloatValue_6ec = stackFloatValue_61c * stackFloatValue_6e4;
                  stackFloatValue_6e8 = stackFloatValue_618 * stackFloatValue_6e4;
                  stackFloatValue_6e4 = stackFloatValue_614 * stackFloatValue_6e4;
                }
                localValue_700 = localValue_700 + 1;
                floatValue15 = ((long double)localValue_5ac - (long double)localValue_5e4) * (long double)stackFloatValue_6ec +
                         (long double)(float)((long double)stackDoubleValue_5a4 - (long double)stackDoubleValue_5dc) *
                         (long double)stackFloatValue_6e8 +
                         ((long double)stackDoubleValue_59c - (long double)stackDoubleValue_5d4) * (long double)stackFloatValue_6e4;
                stackFloatValue_6a8 = (float)((long double)(float)(floatValue15 * (long double)stackFloatValue_6ec +
                                                     floatValue15 * (long double)stackFloatValue_6ec) -
                                    ((long double)localValue_5ac - (long double)localValue_5e4));
                stackFloatValue_6a4 = (float)(floatValue15 * (long double)stackFloatValue_6e8 + floatValue15 * (long double)stackFloatValue_6e8) -
                             (float)((long double)stackDoubleValue_5a4 - (long double)stackDoubleValue_5dc);
                *localValue_6c4 = stackFloatValue_6a8;
                stackFloatValue_6a0 = (float)(floatValue15 * (long double)stackFloatValue_6e4 + floatValue15 * (long double)stackFloatValue_6e4) -
                             (float)((long double)stackDoubleValue_59c - (long double)stackDoubleValue_5d4);
                localValue_6c4[1] = stackFloatValue_6a4;
                localValue_6c4[2] = stackFloatValue_6a0;
                localValue_6e0 = localValue_6e0 + 0x44;
                localValue_6d4 = localValue_6d4 + 0x22;
                localValue_6f0 = localValue_6f0 + 0x22;
                localValue_6c4 = localValue_6c4 + 0x22;
              }
            }
            localValue_704 = localValue_704 - (float)localValue_5f4;
            localValue_680 = localValue_6f8 * 20.48;
            localValue_684 = localValue_6fc;
            localValue_67c = localValue_6f4 * 20.48;
            localValue_678 = (double)(localValue_6fc * 20.48 + (float)stackDoubleValue_64c);
            localValue_670 = (double)(localValue_680 + (float)stackDoubleValue_644);
            localValue_668 = (double)(localValue_67c + (float)stackDoubleValue_63c);
            if (localValue_5fc != 0) {
              doublePointer10 = &stackDoubleValue_64c;
              doublePointer13 = &localValue_5e4;
              for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
                *(uint32_t *)doublePointer13 = *(uint32_t *)doublePointer10;
                doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
                doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
              }
            }
          }
          *(char *)((int32_t)unsignedPointer2 + 0x41) = localValue_705;
          if ((**(int32_t **)(parameter1 + 0x6c) != 0) &&
             (*(int32_t *)(*(int32_t *)(**(int32_t **)(parameter1 + 0x6c) + 300) + 0x20) != 0)) {
            if ((*(int32_t *)(parameter1 + 0x98) < 1) ||
               ((*(char *)(unsignedPointer2 + 0x10) != '\0' || (localValue_705 != '\0')))) {
              stackFloatValue_594 = (float)((long double)localValue_5ac - (long double)localValue_5e4);
              stackFloatValue_590 = (float)((long double)stackDoubleValue_5a4 - (long double)stackDoubleValue_5dc);
              floatValue15 = (long double)(float)((long double)stackDoubleValue_5a4 - (long double)stackDoubleValue_5dc);
              floatValue14 = (long double)(float)((long double)localValue_5ac - (long double)localValue_5e4);
              floatValue15 = SQRT(((long double)stackDoubleValue_59c - (long double)stackDoubleValue_5d4) *
                            ((long double)stackDoubleValue_59c - (long double)stackDoubleValue_5d4) +
                            floatValue15 * floatValue15 + floatValue14 * floatValue14);
              if ((long double)0.0 < floatValue15) {
                *(uint32_t *)(parameter1 + 0x98) = 10;
                floatValue1 = (float)(floatValue15 + (long double)localValue_69c);
                GunShot_AddTrail(parameter1,&localValue_5ac,&localValue_5e4,localValue_69c,floatValue1,unsignedPointer2[0xd],0x1e);
                localValue_69c = floatValue1;
              }
            }
            else {
              *(int32_t *)(parameter1 + 0x98) = *(int32_t *)(parameter1 + 0x98) + -1;
            }
          }
        } while (0.0 < localValue_704);
      }
      integerValue6 = 0;
      if (0 < localValue_700) {
        floatPointer11 = localValue_508;
        do {
          if (*(char *)(unsignedPointer2 + 0x10) == '\0') {
            if (integerValue6 < localValue_700 + -1) {
              unsignedValue3 = 1;
            }
            else {
              if (0.0 < floatPointer11[0xe] * *floatPointer11 +
                        floatPointer11[0xd] * floatPointer11[-1] + floatPointer11[0xc] * floatPointer11[-2]) goto label_0047c2a2;
              unsignedValue3 = 1;
            }
          }
          else {
label_0047c2a2:
            unsignedValue3 = 0;
          }
          HumanPlayer_HandleInput
                    (((uint32_t)(((uint64_t)((int16_t)((uint32_t)(floatPointer11 + 0xc) >> 0x10)) << 16) | ((uint64_t)(*(uint16_t *)(floatPointer11 + -0x12)) & 0xFFFFULL))),floatPointer11[-0x11],floatPointer11 + -0x10,unsignedValue3
                     ,floatPointer11 + 0xc);
          integerValue6 = integerValue6 + 1;
          floatPointer11 = floatPointer11 + 0x22;
        } while (integerValue6 < localValue_700);
      }
      *unsignedPointer2 = 0;
      if (localValue_68c < *(int32_t *)(parameter1 + 0x94) + -1) {
        localValue_68c = localValue_68c + -1;
        *localValue_698 = *(uint32_t *)(parameter1 + 0xa0 + *(int32_t *)(parameter1 + 0x94) * 4);
        localValue_698 = localValue_698 + -1;
      }
      localValue_698 = localValue_698 + 1;
      integerValue6 = *(int32_t *)(parameter1 + 0x94) + -1;
      localValue_68c = localValue_68c + 1;
      *(int32_t *)(parameter1 + 0x94) = integerValue6;
    } while (localValue_68c < integerValue6);
  }
  return;
}
