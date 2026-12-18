/*
 * Project I.G.I. (2000) - decompiled function 0048D340
 *
 * Name      : AICombatGunner_Stand
 * Module    : ai
 * Signature : void AICombatGunner_Stand(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombatGunner_Stand(HumanAI * humanAI, AIAction * aiAction)
{
  uint32_t aiState = (uint32_t)igi_guest_addr((const void *)(humanAI));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(aiAction));
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  int32_t intValue4;
  bool byteValue5;
  char charValue6;
  int32_t byId;
  int32_t intValue8;
  int32_t intValue9;
  uint32_t extraOutECX;
  double * doublePtr10;
  double * doublePtr11;
  uint64_t * uintPtr12;
  long double floatValue13;
  uint64_t localVar_78;
  uint64_t localVar_70;
  uint64_t localVar_68;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  intValue8 = *(int32_t *)(aiState + 0x14);
  intValue3 = *(int32_t *)(valueA + 0x28);
  localVar_68 = 4.472627291625572e-307;
  byteValue5 = false;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_70))){(const void *)&(localVar_70)}), 0, 0x48d378);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_70))){(const void *)&(localVar_70)}), 4, aiState);
  Debug_Log();
  localVar_70 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_70), 4)) << 32) | ((uint64_t)(intValue3 + 8) & 0xFFFFFFFFULL)));
  localVar_78 = (double)((uint64_t)(((uint64_t)(aiState) << 32) | ((uint64_t)(0x48d37f) & 0xFFFFFFFFULL)));
  AICombat_Update((HumanAI *)(uintptr_t)((HumanAI *)0), (CombatData *)(uintptr_t)((CombatData *)0));
  intValue4 = *(int32_t *)(aiState + 0x3de4);
  if (intValue4 == 0) {
    localVar_68 = (double)((uint64_t)(((uint64_t)(valueA) << 32) | ((uint64_t)(aiState) & 0xFFFFFFFFULL)));
    localVar_70 = (double)((uint64_t)(((uint64_t)(0x48d397) << 32) | ((uint64_t)((uint32_t)localVar_70) & 0xFFFFFFFFULL)));
    HumanAI_EndAction((HumanAI *)(uintptr_t)((HumanAI *)0), (AIAction *)(uintptr_t)((AIAction *)0));
    return;
  }
  if (*(int32_t *)(aiState + 0x3ac8) != -1) {
    localVar_68 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(aiState + 0x3ac8)) << 32) | ((uint64_t)(0x48d3b6) & 0xFFFFFFFFULL)));
    byId = Task_FindById((int)((int)0));
    if (byId == 0) {
      localVar_68 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(aiState + 0x3ac8)) << 32) | ((uint64_t)(string_Stationary_gun_ID_d_not_found_005419bc) & 0xFFFFFFFFULL)));
      localVar_70 = (double)((uint64_t)(((uint64_t)(0x48d3d4) << 32) | ((uint64_t)((uint32_t)localVar_70) & 0xFFFFFFFFULL)));
      Warning_Show((const char *)(uintptr_t)((const char *)0));
    }
    else if ((*(char *)(byId + 0x21c) != '\0') && (*(int32_t *)(byId + 0x208) != intValue8))
    goto label_0048d5e2;
    if (byId != 0) {
      localVar_68 = (double)((uint64_t)(((uint64_t)(aiState) << 32) | ((uint64_t)(&localVar_38) & 0xFFFFFFFFULL)));
      localVar_70 = (double)((uint64_t)(((uint64_t)(0x48d408) << 32) | ((uint64_t)((uint32_t)localVar_70) & 0xFFFFFFFFULL)));
      HumanAI_GetTargetPos((Vec3d *)(uintptr_t)((Vec3d *)0), (HumanAI *)(uintptr_t)((HumanAI *)0));
      localVar_38 = localVar_38 - *(double *)(byId + 0xf0);
      localVar_30 = localVar_30 - *(double *)(byId + 0xf8);
      localVar_28 = localVar_28 - *(double *)(byId + 0x100);
      localVar_20 = (double)*(float *)(byId + 0x108) * localVar_38 +
                 (double)*(float *)(byId + 0x114) * localVar_30 +
                 (double)*(float *)(byId + 0x120) * localVar_28;
      localVar_18 = (double)*(float *)(byId + 0x10c) * localVar_38 +
                 (double)*(float *)(byId + 0x118) * localVar_30 +
                 (double)*(float *)(byId + 0x124) * localVar_28;
      localVar_10 = (double)*(float *)(byId + 0x110) * localVar_38 +
                 (double)*(float *)(byId + 0x11c) * localVar_30 +
                 (double)*(float *)(byId + 0x128) * localVar_28;
      doublePtr10 = &localVar_20;
      doublePtr11 = &localVar_38;
      for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
        *(uint32_t *)doublePtr11 = *(uint32_t *)doublePtr10;
        doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
        doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
      }
      localVar_38 = -localVar_20;
      localVar_30 = -localVar_30;
      localVar_28 = -localVar_28;
      doublePtr10 = &localVar_38;
      uintPtr12 = &localVar_78;
      for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
        *(uint32_t *)uintPtr12 = *(uint32_t *)doublePtr10;
        doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
        uintPtr12 = (uint64_t *)((int32_t)uintPtr12 + 4);
      }
      floatValue13 = (long double)Vec3d_PitchAngle();
      floatValue1 = (float)floatValue13;
      doublePtr10 = &localVar_38;
      uintPtr12 = &localVar_78;
      for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
        *(uint32_t *)uintPtr12 = *(uint32_t *)doublePtr10;
        doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
        uintPtr12 = (uint64_t *)((int32_t)uintPtr12 + 4);
      }
      floatValue13 = (long double)Vec3d_YawAngle();
      floatValue2 = (float)floatValue13;
      localVar_68 = (double)floatValue13;
      localVar_70 = (double)floatValue1;
      localVar_78 = 4.472423580029639e-307;
      Debug_Log(aiState);
      Debug_Log(aiState,0xffffffff,string_Gun_params_00541994);
      localVar_68 = (double)(*(float *)(uintptr_t)(int64_t)((byId + 0x1e0)) * 0.017453292);
      localVar_70 = (double)(*(float *)(uintptr_t)(int64_t)((byId + 0x1e4)) * 0.017453292);
      localVar_78 = (double)(*(float *)(uintptr_t)(int64_t)((byId + 0x1e8)) * 0.017453292);
      Debug_Log(aiState,0xffffffff,string_MG_1_3f_A_1_3f_A_1_3f_00541974);
      if (floatValue2 < 0.0) {
        floatValue2 = -floatValue2;
      }
      if (((floatValue2 < *(float *)(uintptr_t)(int64_t)((byId + 0x1e8)) * 0.017453292) &&
          (*(float *)(uintptr_t)(int64_t)((byId + 0x1e4)) * 0.017453292 < floatValue1)) &&
         (floatValue1 < *(float *)(uintptr_t)(int64_t)((byId + 0x1e0)) * 0.017453292)) {
        localVar_68 = 4.472192706887582e-307;
        localVar_70 = (double)((uint64_t)(((uint64_t)(aiState) << 32) | ((uint64_t)(0x48d5d0) & 0xFFFFFFFFULL)));
        Debug_Log();
        byteValue5 = true;
      }
    }
  }
label_0048d5e2:
  localVar_68 = (double)((uint64_t)(((uint64_t)(4) << 32) | ((uint64_t)(aiState) & 0xFFFFFFFFULL)));
  localVar_70 = (double)((uint64_t)(((uint64_t)(0x48d5ea) << 32) | ((uint64_t)((uint32_t)localVar_70) & 0xFFFFFFFFULL)));
  charValue6 = HumanAI_InPose((HumanAI *)(uintptr_t)((HumanAI *)0), (int)((int)0));
  if (charValue6 == '\0') {
    if (byteValue5) {
      if (*(int32_t *)(intValue3 + 0x1c) == 0) {
        localVar_68 = (double)((uint64_t)(((uint64_t)((float)*(int32_t *)(aiState + 0x3ac8)) << 32) | ((uint64_t)(4) & 0xFFFFFFFFULL)));
        localVar_70 = (double)((uint64_t)(((uint64_t)(aiState) << 32) | ((uint64_t)(0x48d77d) & 0xFFFFFFFFULL)));
        HumanAI_SetChannel((HumanAI *)(uintptr_t)((HumanAI *)0), (int)((int)0), (float)((float)0));
        return;
      }
      *(int32_t *)(intValue3 + 0x1c) = *(int32_t *)(intValue3 + 0x1c) + -1;
    }
    else {
      *(uint32_t *)(intValue3 + 0x1c) = 0x1e;
    }
    if (*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e00)) == -1) {
      localVar_68 = 4.472124803022271e-307;
      localVar_70 = (double)((uint64_t)(((uint64_t)(aiState) << 32) | ((uint64_t)(0x48d7aa) & 0xFFFFFFFFULL)));
      Debug_Log();
      return;
    }
    localVar_68 = (double)((uint64_t)(((uint64_t)(valueA) << 32) | ((uint64_t)(aiState) & 0xFFFFFFFFULL)));
    localVar_70 = (double)((uint64_t)(((uint64_t)(0x48d7bb) << 32) | ((uint64_t)((uint32_t)localVar_70) & 0xFFFFFFFFULL)));
    AICombatGuard_Stand((HumanAI *)(uintptr_t)((HumanAI *)0), (AIAction *)(uintptr_t)((AIAction *)0));
    return;
  }
  byId = *(int32_t *)(intValue3 + 0x20);
  *(uint32_t *)(intValue3 + 0x20) = 0;
  if (byteValue5) {
    *(uint32_t *)(intValue3 + 0x1c) = 0x1e;
  }
  else {
    if (*(int32_t *)(intValue3 + 0x1c) == 0) {
      localVar_68 = 0.007812500000000007;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_70))){(const void *)&(localVar_70)}), 0, 0x48d61f);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_70))){(const void *)&(localVar_70)}), 4, aiState);
      HumanAI_SetChannel((HumanAI *)(uintptr_t)((HumanAI *)0), (int)((int)0), (float)((float)0));
      localVar_70 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_70), 4)) << 32) | ((uint64_t)(0xffffffff) & 0xFFFFFFFFULL)));
      localVar_78 = (double)((uint64_t)(((uint64_t)(aiState) << 32) | ((uint64_t)(*(uint32_t *)(aiState + 0x3aa8)) & 0xFFFFFFFFULL)));
      AITarget_SetState((AITarget *)(uintptr_t)((AITarget *)0), (HumanAI *)(uintptr_t)((HumanAI *)0), (int)((int)0));
      return;
    }
    *(int32_t *)(intValue3 + 0x1c) = *(int32_t *)(intValue3 + 0x1c) + -1;
  }
  localVar_68 = (double)((uint64_t)(((uint64_t)(aiState + 0x78) << 32) | ((uint64_t)(aiState + 0x38) & 0xFFFFFFFFULL)));
  localVar_70 = (double)((uint64_t)(((uint64_t)(**(uint32_t **)(intValue8 + 0x7b4)) << 32) | ((uint64_t)(0x48d65f) & 0xFFFFFFFFULL)));
  StationaryGun_GetMuzzle((StatGun *)(uintptr_t)((StatGun *)0), (Vec3d *)(uintptr_t)((Vec3d *)0), (Matrix *)(uintptr_t)((Matrix *)0));
  if (*(char *)(intValue4 + 0x29) == '\0') {
    localVar_68 = (double)((uint64_t)(((uint64_t)(0xffffffff) << 32) | ((uint64_t)(aiState) & 0xFFFFFFFFULL)));
    localVar_70 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(aiState + 0x3aa8)) << 32) | ((uint64_t)(0x48d67c) & 0xFFFFFFFFULL)));
    AITarget_SetState((AITarget *)(uintptr_t)((AITarget *)0), (HumanAI *)(uintptr_t)((HumanAI *)0), (int)((int)0));
    byId = byId + 1;
    *(int32_t *)(intValue3 + 0x20) = byId;
    if (*(int32_t *)(aiState + 0x3d50) < byId) {
      localVar_68 = (double)((uint64_t)(((uint64_t)(valueA) << 32) | ((uint64_t)(aiState) & 0xFFFFFFFFULL)));
      localVar_70 = (double)((uint64_t)(((uint64_t)(0x48d69a) << 32) | ((uint64_t)((uint32_t)localVar_70) & 0xFFFFFFFFULL)));
      HumanAI_EndAction((HumanAI *)(uintptr_t)((HumanAI *)0), (AIAction *)(uintptr_t)((AIAction *)0));
      return;
    }
    *(uint32_t *)(valueA + 0x24) = 0;
    localVar_68 = 5.06116763159079e-315;
    localVar_70 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(aiState + 0x3aa8) + 0x110) << 32) | ((uint64_t)(aiState) & 0xFFFFFFFFULL)));
    localVar_78 = (double)((uint64_t)(((uint64_t)(0x48d6c5) << 32) | ((uint64_t)((uint32_t)localVar_78) & 0xFFFFFFFFULL)));
    HumanAI_FaceTo((HumanAI *)(uintptr_t)((HumanAI *)0), (const Vec3d *)(uintptr_t)((const Vec3d *)0), (float)((float)0), (char)((char)0));
    return;
  }
  if (*(CodePointer **)(valueA + 0x24) != (CodePointer *)0x0) {
    localVar_68 = (double)((uint64_t)(((uint64_t)(valueA) << 32) | ((uint64_t)(aiState) & 0xFFFFFFFFULL)));
    localVar_70 = (double)((uint64_t)(((uint64_t)(0x48d6da) << 32) | ((uint64_t)((uint32_t)localVar_70) & 0xFFFFFFFFULL)));
    charValue6 = (**(CodePointer **)(valueA + 0x24))();
    if (charValue6 == '\0') {
      return;
    }
    *(uint32_t *)(valueA + 0x24) = 0;
  }
  localVar_68 = (double)(uint64_t)*(uint32_t *)(aiState + 0x3aa8);
  localVar_70 = (double)((uint64_t)(((uint64_t)(0x48d6fa) << 32) | ((uint64_t)((uint32_t)localVar_70) & 0xFFFFFFFFULL)));
  intValue8 = AITarget_CountState((AITarget *)(uintptr_t)((AITarget *)0), (int)((int)0));
  if (intValue8 < 4) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_70))){(const void *)&(localVar_70)}), 4, *(uint32_t *)(aiState + 0x3aa8));
    localVar_68 = (double)(uint64_t)aiState;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_70))){(const void *)&(localVar_70)}), 0, 0x48d711);
    AITarget_SetState((AITarget *)(uintptr_t)((AITarget *)0), (HumanAI *)(uintptr_t)((HumanAI *)0), (int)((int)0));
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_78))){(const void *)&(localVar_78)}), 4, aiState + 0x3e88);
    localVar_70 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_70), 4)) << 32) | ((uint64_t)(aiState) & 0xFFFFFFFFULL)));
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_78))){(const void *)&(localVar_78)}), 0, 0x48d71e);
    HumanAI_GetTargetPos((Vec3d *)(uintptr_t)((Vec3d *)0), (HumanAI *)(uintptr_t)((HumanAI *)0));
    localVar_78 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_78), 4)) << 32) | ((uint64_t)(((uint32_t)(((uint64_t)((int3)((uint32_t)extraOutECX >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(*(int32_t *)(valueA + 0x28) + 0x28)) & 0xFFULL)))) & 0xFFFFFFFFULL)));
    AICombat_StartBurst((HumanAI *)(uintptr_t)((HumanAI *)(aiState)), (char)((char)0));
    *(uint8_t *)(*(int32_t *)(valueA + 0x28) + 0x28) = 0;
    *(CodePointer **)(valueA + 0x24) = AICombat_StandFire;
    return;
  }
  localVar_68 = (double)((uint64_t)(((uint64_t)(2) << 32) | ((uint64_t)(aiState) & 0xFFFFFFFFULL)));
  localVar_70 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(aiState + 0x3aa8)) << 32) | ((uint64_t)(0x48d752) & 0xFFFFFFFFULL)));
  AITarget_SetState((AITarget *)(uintptr_t)((AITarget *)0), (HumanAI *)(uintptr_t)((HumanAI *)0), (int)((int)0));
  return;

}
