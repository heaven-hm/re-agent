/*
 * Project I.G.I. (2000) - decompiled function 00462E50
 *
 * Name      : Human_UpdateWeapon
 * Module    : human
 * Signature : void Human_UpdateWeapon(int32_t parameter1)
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

void Human_UpdateWeapon(int32_t parameter1)
{
  int32_t integerValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  long double floatValue6;
  float localValue_88;
  float localValue_84;
  float localValue_80;
  uint8_t localValue_7c;
  uint8_t localValue_7b;
  double *localValue_78;
  uint8_t *localValue_74;
  float *localValue_70;
  uint32_t localValue_6c;
  int32_t localValue_68;
  int32_t localValue_64;
  uint32_t localValue_60;
  float localValue_5c;
  float localValue_58;
  uint32_t localValue_54;
  int32_t localValue_50;
  uint32_t localValue_48;
  uint32_t localValue_44;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  uint8_t localValue_28 [4];
  float localValue_24;
  float localValue_18;
  float localValue_c;

  integerValue1 = *(int32_t *)(parameter1 + 0x4ec);
  *(uint8_t *)(parameter1 + 0x4d3) = 0;
  integerValue3 = WeaponSlots_Get(parameter1 + 0x4c4,0);
  if (integerValue3 != 0) {
    integerValue4 = Weapon_GetType(integerValue3);
    HumanView_GetEye(&localValue_40,*(uint32_t *)(parameter1 + 0x4ec));
    HumanView_GetMatrix(localValue_28,*(uint32_t *)(parameter1 + 0x4ec));
    localValue_48 = 0;
    localValue_44 = 0;
    localValue_88 = *(float *)(parameter1 + 0x688);
    localValue_40 = (double)((float)localValue_40 + 0.0);
    localValue_84 = *(float *)(parameter1 + 0x68c);
    localValue_80 = *(float *)(parameter1 + 0x690);
    localValue_38 = (double)((float)localValue_38 + 0.0);
    localValue_30 = (double)((float)localValue_30 + 0.0);
    if (*(int32_t *)(integerValue4 + 0x610) == 4) {
      floatValue2 = (float)*(int32_t *)(parameter1 + 0x4e0);
      if (3.0 <= floatValue2) {
        if (60.0 < floatValue2) {
          floatValue2 = 60.0;
        }
      }
      else {
        floatValue2 = 3.0;
      }
      floatValue6 = (long double)Unresolved_004A5760();
      floatValue6 = ((long double)floatValue2 * (long double)0.1 + floatValue6) * (long double)*(float *)(integerValue4 + 0x660);
      localValue_88 = (float)(floatValue6 * (long double)localValue_24);
      localValue_84 = (float)(floatValue6 * (long double)localValue_18);
      localValue_80 = (float)(floatValue6 * (long double)localValue_c);
    }
    localValue_7c = *(uint8_t *)(parameter1 + 0x4d1);
    localValue_78 = &localValue_40;
    localValue_74 = localValue_28;
    localValue_68 = (int32_t)*(char *)(parameter1 + 0x4d0);
    localValue_64 = (int32_t)*(char *)(parameter1 + 0x4d2);
    localValue_70 = &localValue_88;
    localValue_54 = *(uint32_t *)(parameter1 + 0x4d4);
    localValue_60 = *(uint32_t *)(integerValue1 + 0x1ec);
    localValue_7b = 0;
    localValue_6c = 0;
    localValue_5c = 0.0;
    localValue_58 = 0.0;
    localValue_50 = parameter1;
    unsignedValue5 = Human_GetEvent0();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])
              (integerValue3,&localValue_7c);
    *(uint8_t *)(parameter1 + 0x4d1) = 0;
    *(uint8_t *)(parameter1 + 0x4d2) = 0;
    *(uint8_t *)(parameter1 + 0x4d3) = localValue_7b;
    *(float *)(integerValue1 + 0x128) = (localValue_5c + *(float *)(integerValue1 + 0x128)) * 0.9;
    *(float *)(integerValue1 + 0x134) = (localValue_58 + *(float *)(integerValue1 + 0x134)) * 0.9;
  }
  return;
}
