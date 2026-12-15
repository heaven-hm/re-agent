/*
 * Project I.G.I. (2000) - decompiled function 004614B0
 *
 * Name      : Human_UpdateMove
 * Module    : human
 * Signature : uint32_t Human_UpdateMove(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_UpdateMove(int32_t arg1)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  bool bVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint32_t * uPtr9;
  double * dPtr10;
  long double fVal11;
  uint32_t local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  uint32_t local_48;
  float local_44;
  float local_40;
  float local_3c;
  uint64_t local_38;
  uint64_t local_30;
  uint64_t local_28;
  double local_20;
  double local_18;
  double local_10;

  local_68 = *(uint32_t *)(arg1 + 0x2f4);
  bVal6 = false;
  local_5c = *(float *)(arg1 + 0x664) + *(float *)(arg1 + 0x520);
  local_58 = *(float *)(arg1 + 0x668) + *(float *)(arg1 + 0x524);
  local_54 = *(float *)(arg1 + 0x66c) + *(float *)(arg1 + 0x528);
  if ((*(int32_t *)(arg1 + 0x6f8) != 0) && ((local_68 & 4) != 0)) {
    local_44 = *(float *)(arg1 + 0x6d8);
    local_40 = *(float *)(arg1 + 0x6dc);
    local_3c = *(float *)(uintptr_t)(int64_t)((arg1 + 0x6e0));
    if ((local_44 != 0.0) || ((local_40 != 0.0 || (local_3c != 0.0)))) {
      fVal2 = 1.0 / SQRT(local_3c * local_3c + local_40 * local_40 + local_44 * local_44);
      local_44 = local_44 * fVal2;
      local_40 = local_40 * fVal2;
      local_3c = local_3c * fVal2;
    }
    fVal11 = (long double)Math_ASinF();
    local_4c = local_40;
    local_50 = local_44;
    local_48 = 0;
    fVal2 = (float)((long double)90.0 - fVal11 * (long double)57.295776);
    if (80.0 < fVal2) {
      local_50 = local_44 * 1137.0;
      local_48 = 0;
      bVal6 = true;
      local_4c = local_40 * 1137.0;
      *(float *)(arg1 + 0x67c) = local_50;
      *(float *)(arg1 + 0x680) = local_4c;
      *(uint32_t *)(arg1 + 0x684) = 0;
      goto label_0046177e;
    }
    if (60.0 < fVal2) {
      local_50 = local_44 * 948.0;
      local_48 = 0;
      bVal6 = true;
      local_4c = local_40 * 948.0;
      *(float *)(arg1 + 0x67c) = local_50;
      *(float *)(arg1 + 0x680) = local_4c;
      *(uint32_t *)(arg1 + 0x684) = 0;
      goto label_0046177e;
    }
    if (50.0 < fVal2) {
      local_4c = local_40 * 56.88889;
      *(uint32_t *)(arg1 + 0x684) = *(uint32_t *)(arg1 + 0x684);
      bVal6 = true;
      *(float *)(arg1 + 0x67c) = local_44 * 56.88889 + *(float *)(arg1 + 0x67c);
      *(float *)(arg1 + 0x680) = local_4c + *(float *)(arg1 + 0x680);
      goto label_0046177e;
    }
    if (45.0 < fVal2) {
      local_4c = local_40 * 18.962963;
      *(uint32_t *)(arg1 + 0x684) = *(uint32_t *)(arg1 + 0x684);
      bVal6 = true;
      *(float *)(arg1 + 0x67c) = local_44 * 18.962963 + *(float *)(arg1 + 0x67c);
      *(float *)(arg1 + 0x680) = local_4c + *(float *)(arg1 + 0x680);
      goto label_0046177e;
    }
  }
  *(uint32_t *)(arg1 + 0x67c) = 0;
  *(uint32_t *)(arg1 + 0x680) = 0;
  *(uint32_t *)(arg1 + 0x684) = 0;
label_0046177e:
  fVal2 = *(float *)(arg1 + 0x67c) * 0.9;
  uPtr9 = (uint32_t *)(arg1 + 0x20);
  dPtr10 = &local_20;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *(uint32_t *)dPtr10 = *uPtr9;
    uPtr9 = uPtr9 + 1;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
  }
  *(float *)(arg1 + 0x67c) = fVal2;
  fVal4 = *(float *)(arg1 + 0x680) * 0.9;
  *(float *)(arg1 + 0x680) = fVal4;
  fVal5 = *(float *)(arg1 + 0x684) * 0.9;
  *(float *)(arg1 + 0x684) = fVal5;
  local_68 = local_68 & 0xffffffef;
  fVal3 = *(float *)(arg1 + 0x670) * 0.9;
  *(float *)(arg1 + 0x670) = fVal3;
  local_60 = *(float *)(arg1 + 0x674) * 0.9;
  *(float *)(arg1 + 0x674) = local_60;
  local_64 = *(float *)(arg1 + 0x678) * 0.9;
  *(float *)(arg1 + 0x678) = local_64;
  local_5c = fVal3 + fVal2 + local_5c;
  local_58 = local_60 + fVal4 + local_58;
  local_54 = local_64 + fVal5 + local_54;
  fVal2 = *(float *)(arg1 + 0x728) + (float)local_20;
  local_20 = (double)fVal2;
  fVal3 = *(float *)(arg1 + 0x72c) + (float)local_18;
  local_18 = (double)fVal3;
  fVal4 = *(float *)(arg1 + 0x730) + (float)local_10;
  local_10 = (double)fVal4;
  local_38 = (double)(local_5c + fVal2);
  local_30 = (double)(local_58 + fVal3);
  local_28 = (double)(local_54 + fVal4);
  if (*(char *)(arg1 + 0x694) == '\0') {
    if (*(char *)(arg1 + 0x696) != '\0') {
      Human_CollideWalls(arg1,&local_20,&local_38,&local_5c,&local_68);
    }
    if (*(char *)(arg1 + 0x695) != '\0') {
      local_64 = 0.0;
      if ((local_68 & 4) != 0) {
        local_64 = 2048.0;
      }
      if (bVal6) {
        local_64 = 8192.0;
      }
      Human_ProbeGround(arg1,&local_20,&local_38,&local_5c,&local_68,local_64);
    }
    if (*(char *)(arg1 + 0x698) != '\0') {
      Human_AvoidHumans(arg1,&local_20,&local_38,&local_5c);
    }
  }
  if ((local_68 & 0x10) != 0) {
    Human_printf(arg1,string_Roof_0053f4bc);
    Human_printf(arg1,string_Distance_to_roof_from_feet_2f_0053f498,
                   *(double *)(arg1 + 0x720) * 0.000244140625);
  }
  *(uint32_t *)(arg1 + 0x2f4) = local_68;
  uVal7 = Game_GetWorld(arg1,&local_38,*(uint32_t *)(arg1 + 0xa0));
  DynCube_Move(uVal7);
  Human_printf(arg1,string_PosX_2f_0053f48c,(uint32_t)local_38,igi_subpiece32((const void *)&(local_38), 4));
  Human_printf(arg1,string_PosY_2f_0053f480,(uint32_t)local_30,igi_subpiece32((const void *)&(local_30), 4));
  Human_printf(arg1,string_PosZ_2f_0053f474,(uint32_t)local_28,igi_subpiece32((const void *)&(local_28), 4));
  fPtr1 = (float *)(arg1 + 0x688);
  *fPtr1 = local_5c;
  *(float *)(arg1 + 0x68c) = local_58;
  *(float *)(arg1 + 0x690) = local_54;
  *fPtr1 = *(float *)(arg1 + 0x728) + *fPtr1;
  *(float *)(arg1 + 0x68c) = *(float *)(arg1 + 0x72c) + *(float *)(arg1 + 0x68c);
  *(float *)(arg1 + 0x690) = *(float *)(arg1 + 0x730) + *(float *)(arg1 + 0x690);
  Human_printf(arg1,string_SpeedX_2f_0053f464,(double)local_5c);
  Human_printf(arg1,string_SpeedY_2f_0053f454,(double)local_58);
  Human_printf(arg1,string_SpeedZ_2f_0053f444,(double)local_54);
  return;
}
