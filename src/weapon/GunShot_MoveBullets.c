/*
 * Project I.G.I. (2000) - decompiled function 0047B750
 *
 * Name      : GunShot_MoveBullets
 * Module    : weapon
 * Signature : uint32_t GunShot_MoveBullets(int32_t arg1)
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

uint32_t GunShot_MoveBullets(int32_t arg1)
{
  float fVal1;
  uint32_t * uPtr2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  int32_t * ptrVal9;
  double * dPtr10;
  float * fPtr11;
  int32_t * ptrVal12;
  double * dPtr13;
  long double fVal14;
  long double fVal15;
  char local_705;
  float local_704;
  int32_t local_700;
  float local_6fc;
  float local_6f8;
  float local_6f4;
  int32_t * local_6f0;
  float stackF_6ec;
  float stackF_6e8;
  float stackF_6e4;
  uint16_t * local_6e0;
  uint32_t * local_6d4;
  float stackF_6d0;
  float stackF_6cc;
  float * local_6c4;
  float stackF_6b4;
  float stackF_6b0;
  float stackF_6ac;
  float stackF_6a8;
  float stackF_6a4;
  float stackF_6a0;
  float local_69c;
  uint32_t * local_698;
  int32_t local_694;
  float local_690;
  int32_t local_68c;
  float stackF_688;
  float local_684;
  float local_680;
  float local_67c;
  double local_678;
  double local_670;
  double local_668;
  float local_660;
  float local_65c;
  float local_658;
  int32_t local_654 [2];
  double stackD_64c;
  double stackD_644;
  double stackD_63c;
  float stackF_61c;
  float stackF_618;
  float stackF_614;
  int32_t local_608;
  int32_t local_604;
  int32_t local_5fc;
  double local_5f4;
  double local_5e4;
  double stackD_5dc;
  double stackD_5d4;
  uint8_t local_5cc [4];
  uint32_t local_5c8;
  uint32_t local_5c4;
  uint32_t local_5c0;
  uint32_t local_5bc;
  float stackF_5b4;
  float stackF_5b0;
  double local_5ac;
  double stackD_5a4;
  double stackD_59c;
  float stackF_594;
  float stackF_590;
  double local_588;
  double local_580;
  double local_578;
  int32_t * local_570;
  uint32_t local_56c;
  float local_568;
  float local_564;
  float local_560;
  uint32_t local_55c;
  uint32_t local_558;
  uint32_t local_554;
  uint16_t local_550 [2];
  uint32_t local_54c;
  int32_t local_548 [16];
  float local_508 [12];
  float local_4d8 [310];

  local_68c = 0;
  if (0 < *(int32_t *)(arg1 + 0x94)) {
    local_698 = (uint32_t *)(arg1 + 0xa4);
    do {
      uPtr2 = (uint32_t *)*local_698;
      local_694 = 0;
      local_700 = 0;
      local_704 = (float)uPtr2[0xd];
      local_6fc = (float)uPtr2[8];
      local_69c = 0.0;
      local_6f8 = (float)uPtr2[9];
      local_6f4 = (float)uPtr2[10];
      uPtr8 = uPtr2 + 2;
      dPtr10 = &local_678;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *(uint32_t *)dPtr10 = *uPtr8;
        uPtr8 = uPtr8 + 1;
        dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
      }
      if (0.0 < local_704) {
        local_6c4 = local_4d8;
        local_6f0 = local_548;
        local_6d4 = &local_54c;
        local_6e0 = local_550;
        do {
          local_5c0 = 0;
          local_705 = '\0';
          local_5c8 = 0;
          local_588 = (double)(local_6fc * local_704 + (float)local_678);
          local_580 = (double)(local_6f8 * local_704 + (float)local_670);
          local_578 = (double)(local_6f4 * local_704 + (float)local_668);
          if (*(uint32_t **)(arg1 + 0x6c) == (uint32_t *)0x0) {
            local_5c4 = 0;
          }
          else {
            local_5c4 = **(uint32_t **)(arg1 + 0x6c);
          }
          if (*(uint32_t **)(arg1 + 0x70) != (uint32_t *)0x0) {
            local_5c0 = **(uint32_t **)(arg1 + 0x70);
          }
          local_5bc = uPtr2[0x11];
          uVal3 = Game_GetEvent7(local_5cc,0xffffffff);
          uVal3 = Game_GetWorld(local_654,&local_678,&local_588,1,uVal3);
          Coll_Lines(uVal3);
          iVal6 = local_608;
          dPtr10 = &local_678;
          dPtr13 = &local_5ac;
          for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
            *(uint32_t *)dPtr13 = *(uint32_t *)dPtr10;
            dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
            dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
          }
          dPtr10 = &local_588;
          dPtr13 = &local_5e4;
          for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
            *(uint32_t *)dPtr13 = *(uint32_t *)dPtr10;
            dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
            dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
          }
          if (local_5fc == 0) {
            local_704 = 0.0;
          }
          else {
            local_558 = uPtr2[0xb];
            local_570 = local_654;
            local_56c = uPtr2[0xe];
            local_554 = uPtr2[0xc];
            if (*(uint32_t **)(arg1 + 0x70) == (uint32_t *)0x0) {
              local_55c = 0;
            }
            else {
              local_55c = **(uint32_t **)(arg1 + 0x70);
            }
            local_568 = (float)((long double)local_588 - (long double)local_678);
            local_690 = (float)((long double)local_580 - (long double)local_670);
            local_564 = local_690;
            local_560 = (float)((long double)local_578 - (long double)local_668);
            if (local_608 == 0) {
              if (local_604 != 0) {
                if (local_700 < 10) {
                  *local_6e0 = *(uint16_t *)(local_604 + 0x25c);
                  local_6e0 = local_6e0 + 0x44;
                  *local_6d4 = *(uint32_t *)(local_604 + 0x260);
                  ptrVal9 = local_654;
                  ptrVal12 = local_6f0;
                  for (iVal6 = 0x1c; iVal6 != 0; iVal6 = iVal6 + -1) {
                    *ptrVal12 = *ptrVal9;
                    ptrVal9 = ptrVal9 + 1;
                    ptrVal12 = ptrVal12 + 1;
                  }
                  local_6d4 = local_6d4 + 0x22;
                  local_660 = local_568;
                  local_65c = local_690;
                  local_6f0 = local_6f0 + 0x22;
                  local_658 = local_560;
                  *local_6c4 = local_568;
                  local_6c4[1] = local_690;
                  local_6c4[2] = local_560;
                  local_700 = local_700 + 1;
                  local_6c4 = local_6c4 + 0x22;
                }
                local_694 = 1;
              }
            }
            else if (local_604 == 0) {
              if ((local_654[0] != 0) &&
                 (uVal4 = Game_GetEvent9(),
                 (&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(local_654[0] + 0x1c)] !=
                 0)) {
                uVal4 = Game_GetEvent9();
                (*(CodePointer *)(&globalData_00a96ae0)
                          [(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(local_654[0] + 0x1c)])
                          (local_654[0],&local_570);
              }
              if (globalData_00540838 == -1) {
label_0047ba93:
                uVal3 = Game_GetRandom(6);
                iVal7 = Random_Int(uVal3);
                uVal3 = Level_GetDynamic(iVal7 * 0x20 + 0x154 + iVal6);
                iVal7 = Sound_Play(uVal3);
                if (iVal7 != 0) {
                  Sound_SetPos(iVal7,&stackD_64c);
                }
                GunShot_PlayRicochet(&stackD_64c);
                globalData_00540838 = Flow_GetFrames();
                uVal3 = Game_GetRandom(6);
                iVal7 = Random_Int(uVal3);
                globalData_005be3d8 = iVal7 + 6;
              }
              else {
                iVal7 = Flow_GetFrames();
                if (iVal7 - globalData_00540838 < 0) {
                  iVal7 = Flow_GetFrames();
                  iVal5 = globalData_00540838;
                }
                else {
                  iVal5 = Flow_GetFrames();
                  iVal7 = globalData_00540838;
                }
                if (globalData_005be3d8 < iVal5 - iVal7) goto label_0047ba93;
              }
              if (local_694 == 0) {
                stackF_6b4 = -(local_6fc * local_704);
                stackF_6b0 = -(local_6f8 * local_704);
                stackF_6ac = -(local_6f4 * local_704);
                fVal15 = (long double)Vec3_Angle(&stackF_6b4,&stackF_61c);
                if (*(float *)(iVal6 + 0x44) == 0.0) {
                  stackF_688 = 0.0;
                }
                else {
                  stackF_688 = *(float *)(iVal6 + 0x44) * 0.017453292;
                  stackF_688 = (stackF_688 - (1.5707964 - (float)fVal15)) / stackF_688;
                }
                if (*(char *)(uPtr2 + 0x10) == '\0') {
                  uVal3 = Game_GetRandom();
                  fVal14 = (long double)Random_Float(uVal3);
                  if (fVal14 < (long double)stackF_688) {
                    stackF_6cc = stackF_618;
                    stackF_6d0 = stackF_61c;
                    if (((stackF_61c == 0.0) && (stackF_618 == 0.0)) && (stackF_614 == 0.0)) {
                      fVal14 = (long double)stackF_614;
                    }
                    else {
                      fVal14 = (long double)1.0 /
                               SQRT((long double)stackF_614 * (long double)stackF_614 +
                                    (long double)stackF_618 * (long double)stackF_618 +
                                    (long double)stackF_61c * (long double)stackF_61c);
                      stackF_6d0 = (float)((long double)stackF_61c * fVal14);
                      stackF_6cc = (float)((long double)stackF_618 * fVal14);
                      fVal14 = fVal14 * (long double)stackF_614;
                    }
                    fVal15 = (long double)fcos((long double)(float)fVal15);
                    fVal15 = fVal15 * (long double)local_704;
                    stackF_5b4 = (float)(fVal15 * (long double)stackF_6cc) - stackF_6b0;
                    stackF_5b0 = (float)(fVal15 * fVal14 - (long double)stackF_6ac);
                    local_6fc = ((float)(fVal15 * (long double)stackF_6d0) - stackF_6b4) +
                                (float)(fVal15 * (long double)stackF_6d0);
                    local_6f8 = stackF_5b4 + (float)(fVal15 * (long double)stackF_6cc);
                    local_6f4 = (float)((long double)stackF_5b0 + fVal15 * fVal14);
                    if (((local_6fc != 0.0) || (local_6f8 != 0.0)) || (local_6f4 != 0.0)) {
                      fVal1 = 1.0 / SQRT(local_6f4 * local_6f4 +
                                         local_6f8 * local_6f8 + local_6fc * local_6fc);
                      local_6fc = local_6fc * fVal1;
                      local_6f8 = local_6f8 * fVal1;
                      local_6f4 = local_6f4 * fVal1;
                    }
                    *(uint8_t *)(uPtr2 + 0x10) = 1;
                    GunShot_PlayRicochet(&stackD_64c);
                    goto label_0047bddc;
                  }
                }
                fVal1 = (float)uPtr2[0xf] - *(float *)(iVal6 + 0x40);
                if (fVal1 == 0.0) {
                  uVal3 = Game_GetRandom();
                  fVal15 = (long double)Random_Float(uVal3);
                  if (fVal15 < (long double)0.6) goto label_0047bdc4;
                }
                else if (1.0 <= fVal1) {
label_0047bdc4:
                  local_705 = '\x01';
                  if (local_654[0] != 0) goto label_0047bddc;
                }
                local_704 = 0.0;
              }
              else {
                local_704 = 0.0;
                local_694 = 0;
              }
label_0047bddc:
              if ((local_700 < 10) && (*(int32_t *)(*(int32_t *)(iVal6 + 600) + 0x58) != 0)) {
                *local_6e0 = *(uint16_t *)(iVal6 + 0x254);
                *local_6d4 = *(uint32_t *)(iVal6 + 600);
                stackF_6e8 = stackF_618;
                ptrVal9 = local_654;
                ptrVal12 = local_6f0;
                for (iVal6 = 0x1c; iVal6 != 0; iVal6 = iVal6 + -1) {
                  *ptrVal12 = *ptrVal9;
                  ptrVal9 = ptrVal9 + 1;
                  ptrVal12 = ptrVal12 + 1;
                }
                stackF_6ec = stackF_61c;
                stackF_6e4 = stackF_614;
                if (((stackF_61c != 0.0) || (stackF_618 != 0.0)) || (stackF_614 != 0.0)) {
                  stackF_6e4 = 1.0 / SQRT(stackF_614 * stackF_614 +
                                          stackF_618 * stackF_618 + stackF_61c * stackF_61c);
                  stackF_6ec = stackF_61c * stackF_6e4;
                  stackF_6e8 = stackF_618 * stackF_6e4;
                  stackF_6e4 = stackF_614 * stackF_6e4;
                }
                local_700 = local_700 + 1;
                fVal15 = ((long double)local_5ac - (long double)local_5e4) * (long double)stackF_6ec +
                         (long double)(float)((long double)stackD_5a4 - (long double)stackD_5dc) *
                         (long double)stackF_6e8 +
                         ((long double)stackD_59c - (long double)stackD_5d4) * (long double)stackF_6e4;
                stackF_6a8 = (float)((long double)(float)(fVal15 * (long double)stackF_6ec +
                                                     fVal15 * (long double)stackF_6ec) -
                                    ((long double)local_5ac - (long double)local_5e4));
                stackF_6a4 = (float)(fVal15 * (long double)stackF_6e8 + fVal15 * (long double)stackF_6e8) -
                             (float)((long double)stackD_5a4 - (long double)stackD_5dc);
                *local_6c4 = stackF_6a8;
                stackF_6a0 = (float)(fVal15 * (long double)stackF_6e4 + fVal15 * (long double)stackF_6e4) -
                             (float)((long double)stackD_59c - (long double)stackD_5d4);
                local_6c4[1] = stackF_6a4;
                local_6c4[2] = stackF_6a0;
                local_6e0 = local_6e0 + 0x44;
                local_6d4 = local_6d4 + 0x22;
                local_6f0 = local_6f0 + 0x22;
                local_6c4 = local_6c4 + 0x22;
              }
            }
            local_704 = local_704 - (float)local_5f4;
            local_680 = local_6f8 * 20.48;
            local_684 = local_6fc;
            local_67c = local_6f4 * 20.48;
            local_678 = (double)(local_6fc * 20.48 + (float)stackD_64c);
            local_670 = (double)(local_680 + (float)stackD_644);
            local_668 = (double)(local_67c + (float)stackD_63c);
            if (local_5fc != 0) {
              dPtr10 = &stackD_64c;
              dPtr13 = &local_5e4;
              for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
                *(uint32_t *)dPtr13 = *(uint32_t *)dPtr10;
                dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
                dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
              }
            }
          }
          *(char *)((int32_t)uPtr2 + 0x41) = local_705;
          if ((**(int32_t **)(arg1 + 0x6c) != 0) &&
             (*(int32_t *)(*(int32_t *)(**(int32_t **)(arg1 + 0x6c) + 300) + 0x20) != 0)) {
            if ((*(int32_t *)(arg1 + 0x98) < 1) ||
               ((*(char *)(uPtr2 + 0x10) != '\0' || (local_705 != '\0')))) {
              stackF_594 = (float)((long double)local_5ac - (long double)local_5e4);
              stackF_590 = (float)((long double)stackD_5a4 - (long double)stackD_5dc);
              fVal15 = (long double)(float)((long double)stackD_5a4 - (long double)stackD_5dc);
              fVal14 = (long double)(float)((long double)local_5ac - (long double)local_5e4);
              fVal15 = SQRT(((long double)stackD_59c - (long double)stackD_5d4) *
                            ((long double)stackD_59c - (long double)stackD_5d4) +
                            fVal15 * fVal15 + fVal14 * fVal14);
              if ((long double)0.0 < fVal15) {
                *(uint32_t *)(arg1 + 0x98) = 10;
                fVal1 = (float)(fVal15 + (long double)local_69c);
                GunShot_AddTrail(arg1,&local_5ac,&local_5e4,local_69c,fVal1,uPtr2[0xd],0x1e);
                local_69c = fVal1;
              }
            }
            else {
              *(int32_t *)(arg1 + 0x98) = *(int32_t *)(arg1 + 0x98) + -1;
            }
          }
        } while (0.0 < local_704);
      }
      iVal6 = 0;
      if (0 < local_700) {
        fPtr11 = local_508;
        do {
          if (*(char *)(uPtr2 + 0x10) == '\0') {
            if (iVal6 < local_700 + -1) {
              uVal3 = 1;
            }
            else {
              if (0.0 < fPtr11[0xe] * *fPtr11 +
                        fPtr11[0xd] * fPtr11[-1] + fPtr11[0xc] * fPtr11[-2]) goto label_0047c2a2;
              uVal3 = 1;
            }
          }
          else {
label_0047c2a2:
            uVal3 = 0;
          }
          GameMaterial_Impact
                    (((uint32_t)(((uint64_t)((int16_t)((uint32_t)(fPtr11 + 0xc) >> 0x10)) << 16) | ((uint64_t)(*(uint16_t *)(fPtr11 + -0x12)) & 0xFFFFULL))),fPtr11[-0x11],fPtr11 + -0x10,uVal3
                     ,fPtr11 + 0xc);
          iVal6 = iVal6 + 1;
          fPtr11 = fPtr11 + 0x22;
        } while (iVal6 < local_700);
      }
      *uPtr2 = 0;
      if (local_68c < *(int32_t *)(arg1 + 0x94) + -1) {
        local_68c = local_68c + -1;
        *local_698 = *(uint32_t *)(arg1 + 0xa0 + *(int32_t *)(arg1 + 0x94) * 4);
        local_698 = local_698 + -1;
      }
      local_698 = local_698 + 1;
      iVal6 = *(int32_t *)(arg1 + 0x94) + -1;
      local_68c = local_68c + 1;
      *(int32_t *)(arg1 + 0x94) = iVal6;
    } while (local_68c < iVal6);
  }
  return;
}
