/*
 * Project I.G.I. (2000) - decompiled function 00462E50
 *
 * Name      : Human_UpdateWeapon
 * Module    : human
 * Signature : void Human_UpdateWeapon(Human * human2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_UpdateWeapon(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t intValue1;
  float floatValue2;
  int32_t get;
  int32_t type;
  uint32_t event0;
  long double floatValue6;
  float localVar_88;
  float localVar_84;
  float localVar_80;
  uint8_t localVar_7c;
  uint8_t localVar_7b;
  double * localVar_78;
  uint8_t * localVar_74;
  float * localVar_70;
  uint32_t localVar_6c;
  int32_t localVar_68;
  int32_t localVar_64;
  uint32_t localVar_60;
  float localVar_5c;
  float localVar_58;
  uint32_t localVar_54;
  int32_t localVar_50;
  uint32_t localVar_48;
  uint32_t localVar_44;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  uint8_t localVar_28 [4];
  float localVar_24;
  float localVar_18;
  float localVar_c;

  intValue1 = *(int32_t *)(human + 0x4ec);
  *(uint8_t *)(human + 0x4d3) = 0;
  get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
  if (get != 0) {
    type = Weapon_GetType((void *)(uintptr_t)(get));
    HumanView_GetEye((double *)(uintptr_t)(&localVar_40), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
    HumanView_GetMatrix((Matrix *)(uintptr_t)(localVar_28), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
    localVar_48 = 0;
    localVar_44 = 0;
    localVar_88 = *(float *)(human + 0x688);
    localVar_40 = (double)((float)localVar_40 + 0.0);
    localVar_84 = *(float *)(human + 0x68c);
    localVar_80 = *(float *)(human + 0x690);
    localVar_38 = (double)((float)localVar_38 + 0.0);
    localVar_30 = (double)((float)localVar_30 + 0.0);
    if (*(int32_t *)(type + 0x610) == 4) {
      floatValue2 = (float)*(int32_t *)(uintptr_t)(int64_t)((human + 0x4e0));
      if (3.0 <= floatValue2) {
        if (60.0 < floatValue2) {
          floatValue2 = 60.0;
        }
      }
      else {
        floatValue2 = 3.0;
      }
      floatValue6 = (long double)Unresolved_004A5760();
      floatValue6 = ((long double)floatValue2 * (long double)0.1 + floatValue6) * (long double)*(float *)(type + 0x660);
      localVar_88 = (float)(floatValue6 * (long double)localVar_24);
      localVar_84 = (float)(floatValue6 * (long double)localVar_18);
      localVar_80 = (float)(floatValue6 * (long double)localVar_c);
    }
    localVar_7c = *(uint8_t *)(human + 0x4d1);
    localVar_78 = &localVar_40;
    localVar_74 = localVar_28;
    localVar_68 = (int32_t)*(char *)(human + 0x4d0);
    localVar_64 = (int32_t)*(char *)(human + 0x4d2);
    localVar_70 = &localVar_88;
    localVar_54 = *(uint32_t *)(human + 0x4d4);
    localVar_60 = *(uint32_t *)(intValue1 + 0x1ec);
    localVar_7b = 0;
    localVar_6c = 0;
    localVar_5c = 0.0;
    localVar_58 = 0.0;
    localVar_50 = human;
    event0 = Human_GetEvent0();
    (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)])
              (get,&localVar_7c);
    *(uint8_t *)(human + 0x4d1) = 0;
    *(uint8_t *)(human + 0x4d2) = 0;
    *(uint8_t *)(human + 0x4d3) = localVar_7b;
    *(float *)(intValue1 + 0x128) = (localVar_5c + *(float *)(intValue1 + 0x128)) * 0.9;
    *(float *)(intValue1 + 0x134) = (localVar_58 + *(float *)(intValue1 + 0x134)) * 0.9;
  }
  return;

}
