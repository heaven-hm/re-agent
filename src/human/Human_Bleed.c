/*
 * Project I.G.I. (2000) - decompiled function 00463AD0
 *
 * Name      : Human_Bleed
 * Module    : human
 * Signature : uint32_t Human_Bleed(int32_t arg1, float *arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_Bleed(int32_t arg1, float *arg2, int32_t arg3)
{
  uint32_t * uPtr1;
  float fVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  double * dPtr8;
  long double fVal9;
  float local_f4;
  float local_f0;
  float local_ec;
  uint32_t local_e8;
  uint32_t local_e4;
  uint32_t local_e0;
  uint32_t local_dc;
  uint32_t local_d8;
  float local_d4;
  uint32_t local_d0;
  uint32_t local_cc;
  uint32_t local_c8;
  double local_c4;
  double local_bc;
  double local_b4;
  uint32_t stackU_ac;
  uint32_t stackU_a8;
  uint32_t stackU_a4;
  int32_t * local_a0;
  uint32_t local_9c;
  float local_98;
  float local_94;
  double local_90;
  double local_88;
  double local_80;
  uint8_t local_78 [4];
  int32_t local_74;
  int32_t local_70 [19];
  int32_t local_24;
  int32_t local_20;
  int32_t local_18;

  iVal3 = Profile_GetActive();
  if (*(char *)(iVal3 + 8) != '\0') {
    local_f4 = *arg2;
    local_f0 = arg2[1];
    local_ec = arg2[2];
    if (((local_f4 != 0.0) || (local_f0 != 0.0)) || (local_ec != 0.0)) {
      fVal2 = 1.0 / SQRT(local_ec * local_ec + local_f0 * local_f0 + local_f4 * local_f4);
      local_f4 = local_f4 * fVal2;
      local_f0 = local_f0 * fVal2;
      local_ec = local_ec * fVal2;
    }
    uPtr1 = (uint32_t *)(arg3 + 8);
    uPtr7 = uPtr1;
    dPtr8 = &local_90;
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *(uint32_t *)dPtr8 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
    }
    local_74 = arg1;
    local_c4 = (double)((float)local_90 + local_f4 * 12288.0);
    local_bc = local_88 + (double)local_f0 * 12288.0;
    local_b4 = local_80 + (double)local_ec * 12288.0;
    uVal4 = Game_GetEvent8(local_78,0x20000000);
    uVal4 = Game_GetWorld(local_70,&local_90,&local_c4,1,uVal4);
    Coll_Lines(uVal4);
    if (((local_18 != 0) && (local_24 != 0)) &&
       ((local_20 == 0 && (*(int32_t *)(*(int32_t *)(local_24 + 600) + 0x58) != 0)))) {
      uVal4 = Game_GetRandom();
      fVal9 = (long double)Random_Float(uVal4);
      local_d4 = (float)((fVal9 + (long double)1.0) * (long double)614.4);
      uVal4 = Game_GetRandom(2);
      iVal3 = Random_Int(uVal4);
      if (iVal3 == 0) {
        local_98 = (float)(globalData_005bdb08 + 0x18);
      }
      else if (iVal3 == 1) {
        local_98 = (float)(globalData_005bdb10 + 0x18);
      }
      else {
        local_98 = local_d4;
      }
      local_a0 = local_70;
      local_9c = 0;
      local_94 = local_d4;
      uVal5 = BulletHole_GetEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(local_70[0] + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(local_70[0] + 0x1c)])
                  (local_70[0],&local_a0);
      }
    }
    local_e8 = 0;
    local_e4 = 0;
    local_e0 = 0;
    local_d0 = 0x42fe0000;
    local_cc = 0x42fe0000;
    local_c8 = 0x42fe0000;
    local_dc = 0x4499999a;
    local_d8 = 0x4499999a;
    if ((*(int32_t **)(arg1 + 0x838) == (int32_t *)0x0) ||
       (iVal3 = **(int32_t **)(arg1 + 0x838), iVal3 == 0)) {
      uVal4 = Game_GetWorld(globalData_005bdad4 + 0x18,&local_e8,&local_d0,&local_dc,0x48c80000,0x1080000,
                            (int32_t)(0xf / (int64_t)(int32_t)*(int16_t *)(*(int32_t *)(globalData_005bdad4 + 0x24) + 4)
                                 ),0,0,2,0);
      uVal4 = Level_GetDynamic(uVal4);
      iVal3 = Particle2D_New(uVal4);
      if (*(int32_t *)(arg1 + 0x838) != 0) {
        TaskRef_Remove(*(int32_t *)(arg1 + 0x838));
      }
      uVal4 = TaskRef_Add(iVal3);
      *(uint32_t *)(arg1 + 0x838) = uVal4;
    }
    uPtr7 = uPtr1;
    dPtr8 = &local_90;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *(uint32_t *)dPtr8 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
    }
    stackU_ac = 0;
    stackU_a8 = 0;
    stackU_a4 = 0;
    Particle2D_Add(iVal3,&local_90,&stackU_ac,0x3f800000,0,0,0x3f800000,0xf,0);
    local_e8 = 0;
    local_e4 = 0;
    local_e0 = 0xc16ddf15;
    local_d0 = 0x42fe0000;
    local_cc = 0x42fe0000;
    local_c8 = 0x42fe0000;
    local_dc = 0x42cccccd;
    local_d8 = 0x42cccccd;
    if ((*(int32_t **)(arg1 + 0x83c) == (int32_t *)0x0) ||
       (iVal3 = **(int32_t **)(arg1 + 0x83c), iVal3 == 0)) {
      uVal4 = Game_GetWorld(globalData_005bdad0 + 0x18,&local_e8,&local_d0,&local_dc,0x48c80000,0x80000,0,0
                            ,0,10,Human_BloodDrop);
      uVal4 = Level_GetDynamic(uVal4);
      iVal3 = Particle2D_New(uVal4);
      if (*(int32_t *)(arg1 + 0x83c) != 0) {
        TaskRef_Remove(*(int32_t *)(arg1 + 0x83c));
      }
      uVal4 = TaskRef_Add(iVal3);
      *(uint32_t *)(arg1 + 0x83c) = uVal4;
    }
    uVal4 = Game_GetRandom(3);
    iVal6 = Random_Int(uVal4);
    iVal6 = iVal6 + 3;
    if (0 < iVal6) {
      do {
        uVal4 = Game_GetRandom();
        fVal9 = (long double)Random_Float(uVal4);
        Particle2D_Emit(iVal3,uPtr1,&local_f4,0x3e32b8c3,0x43bd8000,0x44178000,0x3f800000,
                        (float)(((fVal9 - (long double)0.5) + (fVal9 - (long double)0.5)) *
                                (long double)0.05235988 + (long double)0.012799081),0,0x3f800000,0x1e,7);
        iVal6 = iVal6 + -1;
      } while (iVal6 != 0);
    }
    local_f4 = *arg2;
    local_f0 = arg2[1];
    local_ec = arg2[2];
    if (((local_f4 != 0.0) || (local_f0 != 0.0)) || (local_ec != 0.0)) {
      fVal2 = 1.0 / SQRT(local_ec * local_ec + local_f0 * local_f0 + local_f4 * local_f4);
      local_f4 = local_f4 * fVal2;
      local_f0 = local_f0 * fVal2;
      local_ec = local_ec * fVal2;
    }
    local_f4 = -local_f4;
    local_f0 = -local_f0;
    local_ec = -local_ec;
    local_e8 = 0;
    local_e4 = 0;
    local_e0 = 0xc232674f;
    uVal4 = Game_GetRandom(3);
    iVal6 = Random_Int(uVal4);
    iVal6 = iVal6 + 2;
    if (0 < iVal6) {
      do {
        uVal4 = Game_GetRandom();
        fVal9 = (long double)Random_Float(uVal4);
        Particle2D_Emit(iVal3,uPtr1,&local_f4,0x3f9c61aa,0x42140000,0x42e20000,0x3f800000,
                        (float)(((fVal9 - (long double)0.5) + (fVal9 - (long double)0.5)) *
                                (long double)0.05235988 + (long double)0.012799081),0,0x3f800000,0x1e,7);
        iVal6 = iVal6 + -1;
      } while (iVal6 != 0);
    }
  }
  return;
}
