/*
 * Project I.G.I. (2000) - decompiled function 00462E50
 *
 * Name      : Human_UpdateWeapon
 * Module    : human
 * Signature : uint32_t Human_UpdateWeapon(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_UpdateWeapon(int32_t arg1)
{
  int32_t iVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  long double fVal6;
  float local_88;
  float local_84;
  float local_80;
  uint8_t local_7c;
  uint8_t local_7b;
  double * local_78;
  uint8_t * local_74;
  float * local_70;
  uint32_t local_6c;
  int32_t local_68;
  int32_t local_64;
  uint32_t local_60;
  float local_5c;
  float local_58;
  uint32_t local_54;
  int32_t local_50;
  uint32_t local_48;
  uint32_t local_44;
  double local_40;
  double local_38;
  double local_30;
  uint8_t local_28 [4];
  float local_24;
  float local_18;
  float local_c;

  iVal1 = *(int32_t *)(arg1 + 0x4ec);
  *(uint8_t *)(arg1 + 0x4d3) = 0;
  iVal3 = WeaponSlots_Get(arg1 + 0x4c4,0);
  if (iVal3 != 0) {
    iVal4 = Weapon_GetType(iVal3);
    HumanView_GetEye(&local_40,*(uint32_t *)(arg1 + 0x4ec));
    HumanView_GetMatrix(local_28,*(uint32_t *)(arg1 + 0x4ec));
    local_48 = 0;
    local_44 = 0;
    local_88 = *(float *)(arg1 + 0x688);
    local_40 = (double)((float)local_40 + 0.0);
    local_84 = *(float *)(arg1 + 0x68c);
    local_80 = *(float *)(arg1 + 0x690);
    local_38 = (double)((float)local_38 + 0.0);
    local_30 = (double)((float)local_30 + 0.0);
    if (*(int32_t *)(iVal4 + 0x610) == 4) {
      fVal2 = (float)*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x4e0));
      if (3.0 <= fVal2) {
        if (60.0 < fVal2) {
          fVal2 = 60.0;
        }
      }
      else {
        fVal2 = 3.0;
      }
      fVal6 = (long double)Unresolved_004A5760();
      fVal6 = ((long double)fVal2 * (long double)0.1 + fVal6) * (long double)*(float *)(iVal4 + 0x660);
      local_88 = (float)(fVal6 * (long double)local_24);
      local_84 = (float)(fVal6 * (long double)local_18);
      local_80 = (float)(fVal6 * (long double)local_c);
    }
    local_7c = *(uint8_t *)(arg1 + 0x4d1);
    local_78 = &local_40;
    local_74 = local_28;
    local_68 = (int32_t)*(char *)(arg1 + 0x4d0);
    local_64 = (int32_t)*(char *)(arg1 + 0x4d2);
    local_70 = &local_88;
    local_54 = *(uint32_t *)(arg1 + 0x4d4);
    local_60 = *(uint32_t *)(iVal1 + 0x1ec);
    local_7b = 0;
    local_6c = 0;
    local_5c = 0.0;
    local_58 = 0.0;
    local_50 = arg1;
    uVal5 = Human_GetEvent0();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])
              (iVal3,&local_7c);
    *(uint8_t *)(arg1 + 0x4d1) = 0;
    *(uint8_t *)(arg1 + 0x4d2) = 0;
    *(uint8_t *)(arg1 + 0x4d3) = local_7b;
    *(float *)(iVal1 + 0x128) = (local_5c + *(float *)(iVal1 + 0x128)) * 0.9;
    *(float *)(iVal1 + 0x134) = (local_58 + *(float *)(iVal1 + 0x134)) * 0.9;
  }
  return;
}
