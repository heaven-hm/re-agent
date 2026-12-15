/*
 * Project I.G.I. (2000) - decompiled function 0048D340
 *
 * Name      : AICombatGunner_Stand
 * Module    : ai
 * Signature : void AICombatGunner_Stand(uint32_t parameter1,int32_t parameter2)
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

void AICombatGunner_Stand(uint32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  bool byteValue5;
  char characterValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t extraOutputRegister;
  double *doublePointer10;
  double *doublePointer11;
  uint64_t *unsignedPointer12;
  long double floatValue13;
  uint64_t localValue_78;
  uint64_t localValue_70;
  uint64_t localValue_68;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  integerValue8 = *(int32_t *)(parameter1 + 0x14);
  integerValue3 = *(int32_t *)(parameter2 + 0x28);
  localValue_68 = 4.472627291625572e-307;
  byteValue5 = false;
  igi_subpiece32((const void *)&(localValue_70), 0) = 0x48d378;
  igi_subpiece32((const void *)&(localValue_70), 4) = parameter1;
  AnimSound_LoadParameters();
  localValue_70 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_70), 4)) << 32) | ((uint64_t)(integerValue3 + 8) & 0xFFFFFFFFULL)));
  localValue_78 = (double)((uint64_t)(((uint64_t)(parameter1) << 32) | ((uint64_t)(0x48d37f) & 0xFFFFFFFFULL)));
  AICombat_Update();
  integerValue4 = *(int32_t *)(parameter1 + 0x3de4);
  if (integerValue4 == 0) {
    localValue_68 = (double)((uint64_t)(((uint64_t)(parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
    localValue_70 = (double)((uint64_t)(((uint64_t)(0x48d397) << 32) | ((uint64_t)((uint32_t)localValue_70) & 0xFFFFFFFFULL)));
    HumanAI_EndAction();
    return;
  }
  if (*(int32_t *)(parameter1 + 0x3ac8) != -1) {
    localValue_68 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(parameter1 + 0x3ac8)) << 32) | ((uint64_t)(0x48d3b6) & 0xFFFFFFFFULL)));
    integerValue7 = Task_FindById();
    if (integerValue7 == 0) {
      localValue_68 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x3ac8)) << 32) | ((uint64_t)(string_Stationary_gun_ID_d_not_found_005419bc) & 0xFFFFFFFFULL)));
      localValue_70 = (double)((uint64_t)(((uint64_t)(0x48d3d4) << 32) | ((uint64_t)((uint32_t)localValue_70) & 0xFFFFFFFFULL)));
      Warning_Show();
    }
    else if ((*(char *)(integerValue7 + 0x21c) != '\0') && (*(int32_t *)(integerValue7 + 0x208) != integerValue8))
    goto label_0048d5e2;
    if (integerValue7 != 0) {
      localValue_68 = (double)((uint64_t)(((uint64_t)(parameter1) << 32) | ((uint64_t)(&localValue_38) & 0xFFFFFFFFULL)));
      localValue_70 = (double)((uint64_t)(((uint64_t)(0x48d408) << 32) | ((uint64_t)((uint32_t)localValue_70) & 0xFFFFFFFFULL)));
      HumanAI_GetTargetPos();
      localValue_38 = localValue_38 - *(double *)(integerValue7 + 0xf0);
      localValue_30 = localValue_30 - *(double *)(integerValue7 + 0xf8);
      localValue_28 = localValue_28 - *(double *)(integerValue7 + 0x100);
      localValue_20 = (double)*(float *)(integerValue7 + 0x108) * localValue_38 +
                 (double)*(float *)(integerValue7 + 0x114) * localValue_30 +
                 (double)*(float *)(integerValue7 + 0x120) * localValue_28;
      localValue_18 = (double)*(float *)(integerValue7 + 0x10c) * localValue_38 +
                 (double)*(float *)(integerValue7 + 0x118) * localValue_30 +
                 (double)*(float *)(integerValue7 + 0x124) * localValue_28;
      localValue_10 = (double)*(float *)(integerValue7 + 0x110) * localValue_38 +
                 (double)*(float *)(integerValue7 + 0x11c) * localValue_30 +
                 (double)*(float *)(integerValue7 + 0x128) * localValue_28;
      doublePointer10 = &localValue_20;
      doublePointer11 = &localValue_38;
      for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *(uint32_t *)doublePointer11 = *(uint32_t *)doublePointer10;
        doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
        doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
      }
      localValue_38 = -localValue_20;
      localValue_30 = -localValue_30;
      localValue_28 = -localValue_28;
      doublePointer10 = &localValue_38;
      unsignedPointer12 = &localValue_78;
      for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *(uint32_t *)unsignedPointer12 = *(uint32_t *)doublePointer10;
        doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
        unsignedPointer12 = (uint64_t *)((int32_t)unsignedPointer12 + 4);
      }
      floatValue13 = (long double)WeaponType_InitType();
      floatValue1 = (float)floatValue13;
      doublePointer10 = &localValue_38;
      unsignedPointer12 = &localValue_78;
      for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *(uint32_t *)unsignedPointer12 = *(uint32_t *)doublePointer10;
        doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
        unsignedPointer12 = (uint64_t *)((int32_t)unsignedPointer12 + 4);
      }
      floatValue13 = (long double)WeaponType_GetConfig();
      floatValue2 = (float)floatValue13;
      localValue_68 = (double)floatValue13;
      localValue_70 = (double)floatValue1;
      localValue_78 = 4.472423580029639e-307;
      AnimSound_LoadParameters(parameter1);
      AnimSound_LoadParameters(parameter1,0xffffffff,string_Gun_params_00541994);
      localValue_68 = (double)(*(float *)(integerValue7 + 0x1e0) * 0.017453292);
      localValue_70 = (double)(*(float *)(integerValue7 + 0x1e4) * 0.017453292);
      localValue_78 = (double)(*(float *)(integerValue7 + 0x1e8) * 0.017453292);
      AnimSound_LoadParameters(parameter1,0xffffffff,string_MG_1_3f_A_1_3f_A_1_3f_00541974);
      if (floatValue2 < 0.0) {
        floatValue2 = -floatValue2;
      }
      if (((floatValue2 < *(float *)(integerValue7 + 0x1e8) * 0.017453292) &&
          (*(float *)(integerValue7 + 0x1e4) * 0.017453292 < floatValue1)) &&
         (floatValue1 < *(float *)(integerValue7 + 0x1e0) * 0.017453292)) {
        localValue_68 = 4.472192706887582e-307;
        localValue_70 = (double)((uint64_t)(((uint64_t)(parameter1) << 32) | ((uint64_t)(0x48d5d0) & 0xFFFFFFFFULL)));
        AnimSound_LoadParameters();
        byteValue5 = true;
      }
    }
  }
label_0048d5e2:
  localValue_68 = (double)((uint64_t)(((uint64_t)(4) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
  localValue_70 = (double)((uint64_t)(((uint64_t)(0x48d5ea) << 32) | ((uint64_t)((uint32_t)localValue_70) & 0xFFFFFFFFULL)));
  characterValue6 = Locomotion_GetState();
  if (characterValue6 == '\0') {
    if (byteValue5) {
      if (*(int32_t *)(integerValue3 + 0x1c) == 0) {
        localValue_68 = (double)((uint64_t)(((uint64_t)((float)*(int32_t *)(parameter1 + 0x3ac8)) << 32) | ((uint64_t)(4) & 0xFFFFFFFFULL)));
        localValue_70 = (double)((uint64_t)(((uint64_t)(parameter1) << 32) | ((uint64_t)(0x48d77d) & 0xFFFFFFFFULL)));
        AI_WriteChannel();
        return;
      }
      *(int32_t *)(integerValue3 + 0x1c) = *(int32_t *)(integerValue3 + 0x1c) + -1;
    }
    else {
      *(uint32_t *)(integerValue3 + 0x1c) = 0x1e;
    }
    if (*(int32_t *)(parameter1 + 0x3e00) == -1) {
      localValue_68 = 4.472124803022271e-307;
      localValue_70 = (double)((uint64_t)(((uint64_t)(parameter1) << 32) | ((uint64_t)(0x48d7aa) & 0xFFFFFFFFULL)));
      AnimSound_LoadParameters();
      return;
    }
    localValue_68 = (double)((uint64_t)(((uint64_t)(parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
    localValue_70 = (double)((uint64_t)(((uint64_t)(0x48d7bb) << 32) | ((uint64_t)((uint32_t)localValue_70) & 0xFFFFFFFFULL)));
    Guard_CombatStand();
    return;
  }
  integerValue7 = *(int32_t *)(integerValue3 + 0x20);
  *(uint32_t *)(integerValue3 + 0x20) = 0;
  if (byteValue5) {
    *(uint32_t *)(integerValue3 + 0x1c) = 0x1e;
  }
  else {
    if (*(int32_t *)(integerValue3 + 0x1c) == 0) {
      localValue_68 = 0.007812500000000007;
      igi_subpiece32((const void *)&(localValue_70), 0) = 0x48d61f;
      igi_subpiece32((const void *)&(localValue_70), 4) = parameter1;
      AI_WriteChannel();
      localValue_70 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_70), 4)) << 32) | ((uint64_t)(0xffffffff) & 0xFFFFFFFFULL)));
      localValue_78 = (double)((uint64_t)(((uint64_t)(parameter1) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x3aa8)) & 0xFFFFFFFFULL)));
      Combat_SetAimMode();
      return;
    }
    *(int32_t *)(integerValue3 + 0x1c) = *(int32_t *)(integerValue3 + 0x1c) + -1;
  }
  localValue_68 = (double)((uint64_t)(((uint64_t)(parameter1 + 0x78) << 32) | ((uint64_t)(parameter1 + 0x38) & 0xFFFFFFFFULL)));
  localValue_70 = (double)((uint64_t)(((uint64_t)(**(uint32_t **)(integerValue8 + 0x7b4)) << 32) | ((uint64_t)(0x48d65f) & 0xFFFFFFFFULL)));
  StationaryGun_GetMuzzle();
  if (*(char *)(integerValue4 + 0x29) == '\0') {
    localValue_68 = (double)((uint64_t)(((uint64_t)(0xffffffff) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
    localValue_70 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x3aa8)) << 32) | ((uint64_t)(0x48d67c) & 0xFFFFFFFFULL)));
    Combat_SetAimMode();
    integerValue7 = integerValue7 + 1;
    *(int32_t *)(integerValue3 + 0x20) = integerValue7;
    if (*(int32_t *)(parameter1 + 0x3d50) < integerValue7) {
      localValue_68 = (double)((uint64_t)(((uint64_t)(parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
      localValue_70 = (double)((uint64_t)(((uint64_t)(0x48d69a) << 32) | ((uint64_t)((uint32_t)localValue_70) & 0xFFFFFFFFULL)));
      HumanAI_EndAction();
      return;
    }
    *(uint32_t *)(parameter2 + 0x24) = 0;
    localValue_68 = 5.06116763159079e-315;
    localValue_70 = (double)((uint64_t)(((uint64_t)(*(int32_t *)(parameter1 + 0x3aa8) + 0x110) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
    localValue_78 = (double)((uint64_t)(((uint64_t)(0x48d6c5) << 32) | ((uint64_t)((uint32_t)localValue_78) & 0xFFFFFFFFULL)));
    HumanAI_FaceTo();
    return;
  }
  if (*(CodePointer **)(parameter2 + 0x24) != (CodePointer *)0x0) {
    localValue_68 = (double)((uint64_t)(((uint64_t)(parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
    localValue_70 = (double)((uint64_t)(((uint64_t)(0x48d6da) << 32) | ((uint64_t)((uint32_t)localValue_70) & 0xFFFFFFFFULL)));
    characterValue6 = (**(CodePointer **)(parameter2 + 0x24))();
    if (characterValue6 == '\0') {
      return;
    }
    *(uint32_t *)(parameter2 + 0x24) = 0;
  }
  localValue_68 = (double)(uint64_t)*(uint32_t *)(parameter1 + 0x3aa8);
  localValue_70 = (double)((uint64_t)(((uint64_t)(0x48d6fa) << 32) | ((uint64_t)((uint32_t)localValue_70) & 0xFFFFFFFFULL)));
  integerValue8 = AITarget_CountState();
  if (integerValue8 < 4) {
    igi_subpiece32((const void *)&(localValue_70), 4) = *(uint32_t *)(parameter1 + 0x3aa8);
    localValue_68 = (double)(uint64_t)parameter1;
    igi_subpiece32((const void *)&(localValue_70), 0) = 0x48d711;
    Combat_SetAimMode();
    igi_subpiece32((const void *)&(localValue_78), 4) = parameter1 + 0x3e88;
    localValue_70 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_70), 4)) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
    igi_subpiece32((const void *)&(localValue_78), 0) = 0x48d71e;
    HumanAI_GetTargetPos();
    localValue_78 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_78), 4)) << 32) | ((uint64_t)(((uint32_t)(((uint64_t)((int3)((uint32_t)extraOutputRegister >> 8)) << 8) | ((uint64_t)(*(uint8_t *)(*(int32_t *)(parameter2 + 0x28) + 0x28)) & 0xFFULL)))) & 0xFFFFFFFFULL)));
    Combat_BeginBurst(parameter1);
    *(uint8_t *)(*(int32_t *)(parameter2 + 0x28) + 0x28) = 0;
    *(CodePointer **)(parameter2 + 0x24) = StandFire;
    return;
  }
  localValue_68 = (double)((uint64_t)(((uint64_t)(2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
  localValue_70 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x3aa8)) << 32) | ((uint64_t)(0x48d752) & 0xFFFFFFFFULL)));
  Combat_SetAimMode();
  return;
}
