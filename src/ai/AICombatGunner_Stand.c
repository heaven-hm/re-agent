/*
 * Project I.G.I. (2000) - decompiled function 0048D340
 *
 * Name      : AICombatGunner_Stand
 * Module    : ai
 * Signature : uint32_t AICombatGunner_Stand(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombatGunner_Stand(uint32_t arg1, int32_t arg2)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  bool bVal5;
  char cVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t extraOutECX;
  double * dPtr10;
  double * dPtr11;
  uint64_t * uPtr12;
  long double fVal13;
  uint64_t local_78;
  uint64_t local_70;
  uint64_t local_68;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  iVal8 = *(int32_t *)(arg1 + 0x14);
  iVal3 = *(int32_t *)(arg2 + 0x28);
  local_68 = 4.472627291625572e-307;
  bVal5 = false;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_70))){(const void *)&(local_70)}), 0, 0x48d378);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_70))){(const void *)&(local_70)}), 4, arg1);
  Debug_Log();
  local_70 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_70), 4)) << 32) | ((uint64_t)(iVal3 + 8) & 0xFFFFFFFFULL)));
  local_78 = (double)((uint64_t)(((uint64_t)(arg1) << 32) | ((uint64_t)(0x48d37f) & 0xFFFFFFFFULL)));
  AICombat_Update();
  iVal4 = *(int32_t *)(arg1 + 0x3de4);
  if (iVal4 == 0) {
    local_68 = (double)((uint64_t)(((uint64_t)(arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
    local_70 = (double)((uint64_t)(((uint64_t)(0x48d397) << 32) | ((uint64_t)((uint32_t)local_70) & 0xFFFFFFFFULL)));
    HumanAI_EndAction();
    return;
  }
  if (*(int32_t *)(arg1 + 0x3ac8) != -1) {
    local_68 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(arg1 + 0x3ac8)) << 32) | ((uint64_t)(0x48d3b6) & 0xFFFFFFFFULL)));
    iVal7 = Task_FindById();
    if (iVal7 == 0) {
      local_68 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x3ac8)) << 32) | ((uint64_t)(string_Stationary_gun_ID_d_not_found_005419bc) & 0xFFFFFFFFULL)));
      local_70 = (double)((uint64_t)(((uint64_t)(0x48d3d4) << 32) | ((uint64_t)((uint32_t)local_70) & 0xFFFFFFFFULL)));
      Warning_Show();
    }
    else if ((*(char *)(iVal7 + 0x21c) != '\0') && (*(int32_t *)(iVal7 + 0x208) != iVal8))
    goto label_0048d5e2;
    if (iVal7 != 0) {
      local_68 = (double)((uint64_t)(((uint64_t)(arg1) << 32) | ((uint64_t)(&local_38) & 0xFFFFFFFFULL)));
      local_70 = (double)((uint64_t)(((uint64_t)(0x48d408) << 32) | ((uint64_t)((uint32_t)local_70) & 0xFFFFFFFFULL)));
      HumanAI_GetTargetPos();
      local_38 = local_38 - *(double *)(iVal7 + 0xf0);
      local_30 = local_30 - *(double *)(iVal7 + 0xf8);
      local_28 = local_28 - *(double *)(iVal7 + 0x100);
      local_20 = (double)*(float *)(iVal7 + 0x108) * local_38 +
                 (double)*(float *)(iVal7 + 0x114) * local_30 +
                 (double)*(float *)(iVal7 + 0x120) * local_28;
      local_18 = (double)*(float *)(iVal7 + 0x10c) * local_38 +
                 (double)*(float *)(iVal7 + 0x118) * local_30 +
                 (double)*(float *)(iVal7 + 0x124) * local_28;
      local_10 = (double)*(float *)(iVal7 + 0x110) * local_38 +
                 (double)*(float *)(iVal7 + 0x11c) * local_30 +
                 (double)*(float *)(iVal7 + 0x128) * local_28;
      dPtr10 = &local_20;
      dPtr11 = &local_38;
      for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
        *(uint32_t *)dPtr11 = *(uint32_t *)dPtr10;
        dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
        dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
      }
      local_38 = -local_20;
      local_30 = -local_30;
      local_28 = -local_28;
      dPtr10 = &local_38;
      uPtr12 = &local_78;
      for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
        *(uint32_t *)uPtr12 = *(uint32_t *)dPtr10;
        dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
        uPtr12 = (uint64_t *)((int32_t)uPtr12 + 4);
      }
      fVal13 = (long double)Vec3d_PitchAngle();
      fVal1 = (float)fVal13;
      dPtr10 = &local_38;
      uPtr12 = &local_78;
      for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
        *(uint32_t *)uPtr12 = *(uint32_t *)dPtr10;
        dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
        uPtr12 = (uint64_t *)((int32_t)uPtr12 + 4);
      }
      fVal13 = (long double)Vec3d_YawAngle();
      fVal2 = (float)fVal13;
      local_68 = (double)fVal13;
      local_70 = (double)fVal1;
      local_78 = 4.472423580029639e-307;
      Debug_Log(arg1);
      Debug_Log(arg1,0xffffffff,string_Gun_params_00541994);
      local_68 = (double)(*(float *)(uintptr_t)(int64_t)((iVal7 + 0x1e0)) * 0.017453292);
      local_70 = (double)(*(float *)(uintptr_t)(int64_t)((iVal7 + 0x1e4)) * 0.017453292);
      local_78 = (double)(*(float *)(uintptr_t)(int64_t)((iVal7 + 0x1e8)) * 0.017453292);
      Debug_Log(arg1,0xffffffff,string_MG_1_3f_A_1_3f_A_1_3f_00541974);
      if (fVal2 < 0.0) {
        fVal2 = -fVal2;
      }
      if (((fVal2 < *(float *)(uintptr_t)(int64_t)((iVal7 + 0x1e8)) * 0.017453292) &&
          (*(float *)(uintptr_t)(int64_t)((iVal7 + 0x1e4)) * 0.017453292 < fVal1)) &&
         (fVal1 < *(float *)(uintptr_t)(int64_t)((iVal7 + 0x1e0)) * 0.017453292)) {
        local_68 = 4.472192706887582e-307;
        local_70 = (double)((uint64_t)(((uint64_t)(arg1) << 32) | ((uint64_t)(0x48d5d0) & 0xFFFFFFFFULL)));
        Debug_Log();
        bVal5 = true;
      }
    }
  }
label_0048d5e2:
  local_68 = (double)((uint64_t)(((uint64_t)(4) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
  local_70 = (double)((uint64_t)(((uint64_t)(0x48d5ea) << 32) | ((uint64_t)((uint32_t)local_70) & 0xFFFFFFFFULL)));
  cVal6 = HumanAI_InPose();
  if (cVal6 == '\0') {
    if (bVal5) {
      if (*(int32_t *)(iVal3 + 0x1c) == 0) {
        local_68 = (double)((uint64_t)(((uint64_t)((float)*(int32_t *)(arg1 + 0x3ac8)) << 32) | ((uint64_t)(4) & 0xFFFFFFFFULL)));
        local_70 = (double)((uint64_t)(((uint64_t)(arg1) << 32) | ((uint64_t)(0x48d77d) & 0xFFFFFFFFULL)));
        HumanAI_SetChannel();
        return;
      }
      *(int32_t *)(iVal3 + 0x1c) = *(int32_t *)(iVal3 + 0x1c) + -1;
    }
    else {
      *(uint32_t *)(iVal3 + 0x1c) = 0x1e;
    }
    if (*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e00)) == -1) {
      local_68 = 4.472124803022271e-307;
      local_70 = (double)((uint64_t)(((uint64_t)(arg1) << 32) | ((uint64_t)(0x48d7aa) & 0xFFFFFFFFULL)));
      Debug_Log();
      return;
    }
    local_68 = (double)((uint64_t)(((uint64_t)(arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
    local_70 = (double)((uint64_t)(((uint64_t)(0x48d7bb) << 32) | ((uint64_t)((uint32_t)local_70) & 0xFFFFFFFFULL)));
    AICombatGuard_Stand();
    return;
  }
  iVal7 = *(int32_t *)(iVal3 + 0x20);
  *(uint32_t *)(iVal3 + 0x20) = 0;
  if (bVal5) {
    *(uint32_t *)(iVal3 + 0x1c) = 0x1e;
  }
  else {
    if (*(int32_t *)(iVal3 + 0x1c) == 0) {
      local_68 = 0.007812500000000007;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_70))){(const void *)&(local_70)}), 0, 0x48d61f);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_70))){(const void *)&(local_70)}), 4, arg1);
      HumanAI_SetChannel();
      local_70 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_70), 4)) << 32) | ((uint64_t)(0xffffffff) & 0xFFFFFFFFULL)));
      local_78 = (double)((uint64_t)(((uint64_t)(arg1) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x3aa8)) & 0xFFFFFFFFULL)));
      AITarget_SetState();
      return;
    }
    *(int32_t *)(iVal3 + 0x1c) = *(int32_t *)(iVal3 + 0x1c) + -1;
  }
  local_68 = (double)((uint64_t)(((uint64_t)(arg1 + 0x78) << 32) | ((uint64_t)(arg1 + 0x38) & 0xFFFFFFFFULL)));
  local_70 = (double)((uint64_t)(((uint64_t)(**(uint32_t **)(iVal8 + 0x7b4)) << 32) | ((uint64_t)(0x48d65f) & 0xFFFFFFFFULL)));
  StationaryGun_GetMuzzle();
  if (*(char *)(iVal4 + 0x29) == '\0') {
    local_68 = (double)((uint64_t)(((uint64_t)(0xffffffff) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
    local_70 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x3aa8)) << 32) | ((uint64_t)(0x48d67c) & 0xFFFFFFFFULL)));
    AITarget_SetState();
    iVal7 = iVal7 + 1;
    *(int32_t *)(iVal3 + 0x20) = iVal7;
    if (*(int32_t *)(arg1 + 0x3d50) < iVal7) {
      local_68 = (double)((uint64_t)(((uint64_t)(arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
      local_70 = (double)((uint64_t)(((uint64_t)(0x48d69a) << 32) | ((uint64_t)((uint32_t)local_70) & 0xFFFFFFFFULL)));
      HumanAI_EndAction();
      return;
    }
    *(uint32_t *)(arg2 + 0x24) = 0;
    local_68 = 5.06116763159079e-315;
    local_70 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(arg1 + 0x3aa8) + 0x110) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
    local_78 = (double)((uint64_t)(((uint64_t)(0x48d6c5) << 32) | ((uint64_t)((uint32_t)local_78) & 0xFFFFFFFFULL)));
    HumanAI_FaceTo();
    return;
  }
  if (*(CodePointer **)(arg2 + 0x24) != (CodePointer *)0x0) {
    local_68 = (double)((uint64_t)(((uint64_t)(arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
    local_70 = (double)((uint64_t)(((uint64_t)(0x48d6da) << 32) | ((uint64_t)((uint32_t)local_70) & 0xFFFFFFFFULL)));
    cVal6 = (**(CodePointer **)(arg2 + 0x24))();
    if (cVal6 == '\0') {
      return;
    }
    *(uint32_t *)(arg2 + 0x24) = 0;
  }
  local_68 = (double)(uint64_t)*(uint32_t *)(arg1 + 0x3aa8);
  local_70 = (double)((uint64_t)(((uint64_t)(0x48d6fa) << 32) | ((uint64_t)((uint32_t)local_70) & 0xFFFFFFFFULL)));
  iVal8 = AITarget_CountState();
  if (iVal8 < 4) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_70))){(const void *)&(local_70)}), 4, *(uint32_t *)(arg1 + 0x3aa8));
    local_68 = (double)(uint64_t)arg1;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_70))){(const void *)&(local_70)}), 0, 0x48d711);
    AITarget_SetState();
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_78))){(const void *)&(local_78)}), 4, arg1 + 0x3e88);
    local_70 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_70), 4)) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_78))){(const void *)&(local_78)}), 0, 0x48d71e);
    HumanAI_GetTargetPos();
    local_78 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_78), 4)) << 32) | ((uint64_t)(((uint32_t)(((uint64_t)((int3)((uint32_t)extraOutECX >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(*(int32_t *)(arg2 + 0x28) + 0x28)) & 0xFFULL)))) & 0xFFFFFFFFULL)));
    AICombat_StartBurst(arg1);
    *(uint8_t *)(*(int32_t *)(arg2 + 0x28) + 0x28) = 0;
    *(CodePointer **)(arg2 + 0x24) = AICombat_StandFire;
    return;
  }
  local_68 = (double)((uint64_t)(((uint64_t)(2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
  local_70 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(arg1 + 0x3aa8)) << 32) | ((uint64_t)(0x48d752) & 0xFFFFFFFFULL)));
  AITarget_SetState();
  return;
}
