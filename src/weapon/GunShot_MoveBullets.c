/*
 * Project I.G.I. (2000) - decompiled function 0047B750
 *
 * Name      : GunShot_MoveBullets
 * Module    : weapon
 * Signature : void GunShot_MoveBullets(GunShot * gunShot)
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

void GunShot_MoveBullets(GunShot * gunShot)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(gunShot));
  float floatValue1;
  uint32_t * uintPtr2;
  uint32_t event7;
  uint32_t event9;
  int32_t frames;
  int32_t intValue6;
  int32_t frames2;
  uint32_t * uintPtr8;
  int32_t * ptrVal9;
  double * doublePtr10;
  float * floatPtr11;
  int32_t * ptrVal12;
  double * doublePtr13;
  long double floatValue14;
  long double floatValue15;
  char localVar_705;
  float localVar_704;
  int32_t localVar_700;
  float localVar_6fc;
  float localVar_6f8;
  float localVar_6f4;
  int32_t * localVar_6f0;
  float stackFloat_6ec;
  float stackFloat_6e8;
  float stackFloat_6e4;
  uint16_t * localVar_6e0;
  uint32_t * localVar_6d4;
  float stackFloat_6d0;
  float stackFloat_6cc;
  float * localVar_6c4;
  float stackFloat_6b4;
  float stackFloat_6b0;
  float stackFloat_6ac;
  float stackFloat_6a8;
  float stackFloat_6a4;
  float stackFloat_6a0;
  float localVar_69c;
  uint32_t * localVar_698;
  int32_t localVar_694;
  float localVar_690;
  int32_t localVar_68c;
  float stackFloat_688;
  float localVar_684;
  float localVar_680;
  float localVar_67c;
  double localVar_678;
  double localVar_670;
  double localVar_668;
  float localVar_660;
  float localVar_65c;
  float localVar_658;
  int32_t localVar_654 [2];
  double stackDouble_64c;
  double stackDouble_644;
  double stackDouble_63c;
  float stackFloat_61c;
  float stackFloat_618;
  float stackFloat_614;
  int32_t localVar_608;
  int32_t localVar_604;
  int32_t localVar_5fc;
  double localVar_5f4;
  double localVar_5e4;
  double stackDouble_5dc;
  double stackDouble_5d4;
  uint8_t localVar_5cc [4];
  uint32_t localVar_5c8;
  uint32_t localVar_5c4;
  uint32_t localVar_5c0;
  uint32_t localVar_5bc;
  float stackFloat_5b4;
  float stackFloat_5b0;
  double localVar_5ac;
  double stackDouble_5a4;
  double stackDouble_59c;
  float stackFloat_594;
  float stackFloat_590;
  double localVar_588;
  double localVar_580;
  double localVar_578;
  int32_t * localVar_570;
  uint32_t localVar_56c;
  float localVar_568;
  float localVar_564;
  float localVar_560;
  uint32_t localVar_55c;
  uint32_t localVar_558;
  uint32_t localVar_554;
  uint16_t localVar_550 [2];
  uint32_t localVar_54c;
  int32_t localVar_548 [16];
  float localVar_508 [12];
  float localVar_4d8 [310];

  localVar_68c = 0;
  if (0 < *(int32_t *)(text + 0x94)) {
    localVar_698 = (uint32_t *)(text + 0xa4);
    do {
      uintPtr2 = (uint32_t *)*localVar_698;
      localVar_694 = 0;
      localVar_700 = 0;
      localVar_704 = (float)uintPtr2[0xd];
      localVar_6fc = (float)uintPtr2[8];
      localVar_69c = 0.0;
      localVar_6f8 = (float)uintPtr2[9];
      localVar_6f4 = (float)uintPtr2[10];
      uintPtr8 = uintPtr2 + 2;
      doublePtr10 = &localVar_678;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *(uint32_t *)doublePtr10 = *uintPtr8;
        uintPtr8 = uintPtr8 + 1;
        doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
      }
      if (0.0 < localVar_704) {
        localVar_6c4 = localVar_4d8;
        localVar_6f0 = localVar_548;
        localVar_6d4 = &localVar_54c;
        localVar_6e0 = localVar_550;
        do {
          localVar_5c0 = 0;
          localVar_705 = '\0';
          localVar_5c8 = 0;
          localVar_588 = (double)(localVar_6fc * localVar_704 + (float)localVar_678);
          localVar_580 = (double)(localVar_6f8 * localVar_704 + (float)localVar_670);
          localVar_578 = (double)(localVar_6f4 * localVar_704 + (float)localVar_668);
          if (*(uint32_t **)(text + 0x6c) == (uint32_t *)0x0) {
            localVar_5c4 = 0;
          }
          else {
            localVar_5c4 = **(uint32_t **)(text + 0x6c);
          }
          if (*(uint32_t **)(text + 0x70) != (uint32_t *)0x0) {
            localVar_5c0 = **(uint32_t **)(text + 0x70);
          }
          localVar_5bc = uintPtr2[0x11];
          event7 = Game_GetEvent7(localVar_5cc,0xffffffff);
          event7 = Game_GetWorld(localVar_654,&localVar_678,&localVar_588,1,event7);
          Coll_Lines(event7);
          intValue6 = localVar_608;
          doublePtr10 = &localVar_678;
          doublePtr13 = &localVar_5ac;
          for (frames2 = 6; frames2 != 0; frames2 = frames2 + -1) {
            *(uint32_t *)doublePtr13 = *(uint32_t *)doublePtr10;
            doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
            doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
          }
          doublePtr10 = &localVar_588;
          doublePtr13 = &localVar_5e4;
          for (frames2 = 6; frames2 != 0; frames2 = frames2 + -1) {
            *(uint32_t *)doublePtr13 = *(uint32_t *)doublePtr10;
            doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
            doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
          }
          if (localVar_5fc == 0) {
            localVar_704 = 0.0;
          }
          else {
            localVar_558 = uintPtr2[0xb];
            localVar_570 = localVar_654;
            localVar_56c = uintPtr2[0xe];
            localVar_554 = uintPtr2[0xc];
            if (*(uint32_t **)(text + 0x70) == (uint32_t *)0x0) {
              localVar_55c = 0;
            }
            else {
              localVar_55c = **(uint32_t **)(text + 0x70);
            }
            localVar_568 = (float)((long double)localVar_588 - (long double)localVar_678);
            localVar_690 = (float)((long double)localVar_580 - (long double)localVar_670);
            localVar_564 = localVar_690;
            localVar_560 = (float)((long double)localVar_578 - (long double)localVar_668);
            if (localVar_608 == 0) {
              if (localVar_604 != 0) {
                if (localVar_700 < 10) {
                  *localVar_6e0 = *(uint16_t *)(localVar_604 + 0x25c);
                  localVar_6e0 = localVar_6e0 + 0x44;
                  *localVar_6d4 = *(uint32_t *)(localVar_604 + 0x260);
                  ptrVal9 = localVar_654;
                  ptrVal12 = localVar_6f0;
                  for (intValue6 = 0x1c; intValue6 != 0; intValue6 = intValue6 + -1) {
                    *ptrVal12 = *ptrVal9;
                    ptrVal9 = ptrVal9 + 1;
                    ptrVal12 = ptrVal12 + 1;
                  }
                  localVar_6d4 = localVar_6d4 + 0x22;
                  localVar_660 = localVar_568;
                  localVar_65c = localVar_690;
                  localVar_6f0 = localVar_6f0 + 0x22;
                  localVar_658 = localVar_560;
                  *localVar_6c4 = localVar_568;
                  localVar_6c4[1] = localVar_690;
                  localVar_6c4[2] = localVar_560;
                  localVar_700 = localVar_700 + 1;
                  localVar_6c4 = localVar_6c4 + 0x22;
                }
                localVar_694 = 1;
              }
            }
            else if (localVar_604 == 0) {
              if ((localVar_654[0] != 0) &&
                 (event9 = Game_GetEvent9(),
                 (&globalData_00a96ae0)[(event9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localVar_654[0] + 0x1c)] !=
                 0)) {
                event9 = Game_GetEvent9();
                (*(CodePointer *)(&globalData_00a96ae0)
                          [(event9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localVar_654[0] + 0x1c)])
                          (localVar_654[0],&localVar_570);
              }
              if (globalData_00540838 == -1) {
label_0047ba93:
                event7 = Game_GetRandom();
                frames2 = Random_Int(event7);
                event7 = Level_GetDynamic(frames2 * 0x20 + 0x154 + intValue6);
                frames2 = Sound_Play(event7);
                if (frames2 != 0) {
                  Sound_SetPos((Task *)(uintptr_t)(frames2), (Vec3d *)(uintptr_t)(&stackDouble_64c));
                }
                GunShot_PlayRicochet((Vec3d *)(uintptr_t)(&stackDouble_64c));
                globalData_00540838 = Flow_GetFrames();
                event7 = Game_GetRandom();
                frames2 = Random_Int(event7);
                globalData_005be3d8 = frames2 + 6;
              }
              else {
                frames2 = Flow_GetFrames();
                if (frames2 - globalData_00540838 < 0) {
                  frames2 = Flow_GetFrames();
                  frames = globalData_00540838;
                }
                else {
                  frames = Flow_GetFrames();
                  frames2 = globalData_00540838;
                }
                if (globalData_005be3d8 < frames - frames2) goto label_0047ba93;
              }
              if (localVar_694 == 0) {
                stackFloat_6b4 = -(localVar_6fc * localVar_704);
                stackFloat_6b0 = -(localVar_6f8 * localVar_704);
                stackFloat_6ac = -(localVar_6f4 * localVar_704);
                floatValue15 = (long double)Vec3_Angle(&stackFloat_6b4,&stackFloat_61c);
                if (*(float *)(intValue6 + 0x44) == 0.0) {
                  stackFloat_688 = 0.0;
                }
                else {
                  stackFloat_688 = *(float *)(intValue6 + 0x44) * 0.017453292;
                  stackFloat_688 = (stackFloat_688 - (1.5707964 - (float)floatValue15)) / stackFloat_688;
                }
                if (*(char *)(uintPtr2 + 0x10) == '\0') {
                  event7 = Game_GetRandom();
                  floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(event7));
                  if (floatValue14 < (long double)stackFloat_688) {
                    stackFloat_6cc = stackFloat_618;
                    stackFloat_6d0 = stackFloat_61c;
                    if (((stackFloat_61c == 0.0) && (stackFloat_618 == 0.0)) && (stackFloat_614 == 0.0)) {
                      floatValue14 = (long double)stackFloat_614;
                    }
                    else {
                      floatValue14 = (long double)1.0 /
                               SQRT((long double)stackFloat_614 * (long double)stackFloat_614 +
                                    (long double)stackFloat_618 * (long double)stackFloat_618 +
                                    (long double)stackFloat_61c * (long double)stackFloat_61c);
                      stackFloat_6d0 = (float)((long double)stackFloat_61c * floatValue14);
                      stackFloat_6cc = (float)((long double)stackFloat_618 * floatValue14);
                      floatValue14 = floatValue14 * (long double)stackFloat_614;
                    }
                    floatValue15 = (long double)fcos((long double)(float)floatValue15);
                    floatValue15 = floatValue15 * (long double)localVar_704;
                    stackFloat_5b4 = (float)(floatValue15 * (long double)stackFloat_6cc) - stackFloat_6b0;
                    stackFloat_5b0 = (float)(floatValue15 * floatValue14 - (long double)stackFloat_6ac);
                    localVar_6fc = ((float)(floatValue15 * (long double)stackFloat_6d0) - stackFloat_6b4) +
                                (float)(floatValue15 * (long double)stackFloat_6d0);
                    localVar_6f8 = stackFloat_5b4 + (float)(floatValue15 * (long double)stackFloat_6cc);
                    localVar_6f4 = (float)((long double)stackFloat_5b0 + floatValue15 * floatValue14);
                    if (((localVar_6fc != 0.0) || (localVar_6f8 != 0.0)) || (localVar_6f4 != 0.0)) {
                      floatValue1 = 1.0 / SQRT(localVar_6f4 * localVar_6f4 +
                                         localVar_6f8 * localVar_6f8 + localVar_6fc * localVar_6fc);
                      localVar_6fc = localVar_6fc * floatValue1;
                      localVar_6f8 = localVar_6f8 * floatValue1;
                      localVar_6f4 = localVar_6f4 * floatValue1;
                    }
                    *(uint8_t *)(uintPtr2 + 0x10) = 1;
                    GunShot_PlayRicochet((Vec3d *)(uintptr_t)(&stackDouble_64c));
                    goto label_0047bddc;
                  }
                }
                floatValue1 = (float)uintPtr2[0xf] - *(float *)(intValue6 + 0x40);
                if (floatValue1 == 0.0) {
                  event7 = Game_GetRandom();
                  floatValue15 = (long double)Random_Float((Random *)(uintptr_t)(event7));
                  if (floatValue15 < (long double)0.6) goto label_0047bdc4;
                }
                else if (1.0 <= floatValue1) {
label_0047bdc4:
                  localVar_705 = '\x01';
                  if (localVar_654[0] != 0) goto label_0047bddc;
                }
                localVar_704 = 0.0;
              }
              else {
                localVar_704 = 0.0;
                localVar_694 = 0;
              }
label_0047bddc:
              if ((localVar_700 < 10) && (*(int32_t *)(*(int32_t *)(intValue6 + 600) + 0x58) != 0)) {
                *localVar_6e0 = *(uint16_t *)(intValue6 + 0x254);
                *localVar_6d4 = *(uint32_t *)(intValue6 + 600);
                stackFloat_6e8 = stackFloat_618;
                ptrVal9 = localVar_654;
                ptrVal12 = localVar_6f0;
                for (intValue6 = 0x1c; intValue6 != 0; intValue6 = intValue6 + -1) {
                  *ptrVal12 = *ptrVal9;
                  ptrVal9 = ptrVal9 + 1;
                  ptrVal12 = ptrVal12 + 1;
                }
                stackFloat_6ec = stackFloat_61c;
                stackFloat_6e4 = stackFloat_614;
                if (((stackFloat_61c != 0.0) || (stackFloat_618 != 0.0)) || (stackFloat_614 != 0.0)) {
                  stackFloat_6e4 = 1.0 / SQRT(stackFloat_614 * stackFloat_614 +
                                          stackFloat_618 * stackFloat_618 + stackFloat_61c * stackFloat_61c);
                  stackFloat_6ec = stackFloat_61c * stackFloat_6e4;
                  stackFloat_6e8 = stackFloat_618 * stackFloat_6e4;
                  stackFloat_6e4 = stackFloat_614 * stackFloat_6e4;
                }
                localVar_700 = localVar_700 + 1;
                floatValue15 = ((long double)localVar_5ac - (long double)localVar_5e4) * (long double)stackFloat_6ec +
                         (long double)(float)((long double)stackDouble_5a4 - (long double)stackDouble_5dc) *
                         (long double)stackFloat_6e8 +
                         ((long double)stackDouble_59c - (long double)stackDouble_5d4) * (long double)stackFloat_6e4;
                stackFloat_6a8 = (float)((long double)(float)(floatValue15 * (long double)stackFloat_6ec +
                                                     floatValue15 * (long double)stackFloat_6ec) -
                                    ((long double)localVar_5ac - (long double)localVar_5e4));
                stackFloat_6a4 = (float)(floatValue15 * (long double)stackFloat_6e8 + floatValue15 * (long double)stackFloat_6e8) -
                             (float)((long double)stackDouble_5a4 - (long double)stackDouble_5dc);
                *localVar_6c4 = stackFloat_6a8;
                stackFloat_6a0 = (float)(floatValue15 * (long double)stackFloat_6e4 + floatValue15 * (long double)stackFloat_6e4) -
                             (float)((long double)stackDouble_59c - (long double)stackDouble_5d4);
                localVar_6c4[1] = stackFloat_6a4;
                localVar_6c4[2] = stackFloat_6a0;
                localVar_6e0 = localVar_6e0 + 0x44;
                localVar_6d4 = localVar_6d4 + 0x22;
                localVar_6f0 = localVar_6f0 + 0x22;
                localVar_6c4 = localVar_6c4 + 0x22;
              }
            }
            localVar_704 = localVar_704 - (float)localVar_5f4;
            localVar_680 = localVar_6f8 * 20.48;
            localVar_684 = localVar_6fc;
            localVar_67c = localVar_6f4 * 20.48;
            localVar_678 = (double)(localVar_6fc * 20.48 + (float)stackDouble_64c);
            localVar_670 = (double)(localVar_680 + (float)stackDouble_644);
            localVar_668 = (double)(localVar_67c + (float)stackDouble_63c);
            if (localVar_5fc != 0) {
              doublePtr10 = &stackDouble_64c;
              doublePtr13 = &localVar_5e4;
              for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
                *(uint32_t *)doublePtr13 = *(uint32_t *)doublePtr10;
                doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
                doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
              }
            }
          }
          *(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 0x41)) = localVar_705;
          if ((**(int32_t **)(text + 0x6c) != 0) &&
             (*(int32_t *)(*(int32_t *)(**(int32_t **)(text + 0x6c) + 300) + 0x20) != 0)) {
            if ((*(int32_t *)(text + 0x98) < 1) ||
               ((*(char *)(uintPtr2 + 0x10) != '\0' || (localVar_705 != '\0')))) {
              stackFloat_594 = (float)((long double)localVar_5ac - (long double)localVar_5e4);
              stackFloat_590 = (float)((long double)stackDouble_5a4 - (long double)stackDouble_5dc);
              floatValue15 = (long double)(float)((long double)stackDouble_5a4 - (long double)stackDouble_5dc);
              floatValue14 = (long double)(float)((long double)localVar_5ac - (long double)localVar_5e4);
              floatValue15 = SQRT(((long double)stackDouble_59c - (long double)stackDouble_5d4) *
                            ((long double)stackDouble_59c - (long double)stackDouble_5d4) +
                            floatValue15 * floatValue15 + floatValue14 * floatValue14);
              if ((long double)0.0 < floatValue15) {
                *(uint32_t *)(text + 0x98) = 10;
                floatValue1 = (float)(floatValue15 + (long double)localVar_69c);
                GunShot_AddTrail(text,&localVar_5ac,&localVar_5e4,localVar_69c,floatValue1,uintPtr2[0xd],0x1e);
                localVar_69c = floatValue1;
              }
            }
            else {
              *(int32_t *)(text + 0x98) = *(int32_t *)(text + 0x98) + -1;
            }
          }
        } while (0.0 < localVar_704);
      }
      intValue6 = 0;
      if (0 < localVar_700) {
        floatPtr11 = localVar_508;
        do {
          if (*(char *)(uintPtr2 + 0x10) == '\0') {
            if (intValue6 < localVar_700 + -1) {
              event7 = 1;
            }
            else {
              if (0.0 < floatPtr11[0xe] * *floatPtr11 +
                        floatPtr11[0xd] * floatPtr11[-1] + floatPtr11[0xc] * floatPtr11[-2]) goto label_0047c2a2;
              event7 = 1;
            }
          }
          else {
label_0047c2a2:
            event7 = 0;
          }
          GameMaterial_Impact
                    (((uint32_t)(((uint64_t)((int16_t)((uint32_t)(floatPtr11 + 0xc) >> 0x10)) << 16) | ((uint64_t)(*(uint16_t *)(floatPtr11 + -0x12)) & 0xFFFFULL))),floatPtr11[-0x11],floatPtr11 + -0x10,event7
                     ,floatPtr11 + 0xc);
          intValue6 = intValue6 + 1;
          floatPtr11 = floatPtr11 + 0x22;
        } while (intValue6 < localVar_700);
      }
      *uintPtr2 = 0;
      if (localVar_68c < *(int32_t *)(text + 0x94) + -1) {
        localVar_68c = localVar_68c + -1;
        *localVar_698 = *(uint32_t *)(text + 0xa0 + *(int32_t *)(text + 0x94) * 4);
        localVar_698 = localVar_698 + -1;
      }
      localVar_698 = localVar_698 + 1;
      intValue6 = *(int32_t *)(text + 0x94) + -1;
      localVar_68c = localVar_68c + 1;
      *(int32_t *)(text + 0x94) = intValue6;
    } while (localVar_68c < intValue6);
  }
  return;

}
