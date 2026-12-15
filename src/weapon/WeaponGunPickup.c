/*
 * Project I.G.I. (2000) - decompiled function 0045FFC0
 *
 * Name      : WeaponGunPickup
 * Module    : weapon
 * Signature : void WeaponGunPickup(int32_t parameter1,int32_t *parameter2)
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

void WeaponGunPickup(int32_t parameter1,int32_t *parameter2)
{
  int32_t *pointerValue1;
  char characterValue2;
  uint32_t unsignedValue3;

  if (*(char *)(parameter1 + 0xcf5) == '\0') {
    pointerValue1 = *(int32_t **)(parameter1 + 8);
    if (*pointerValue1 != 0) {
      while (pointerValue1 != (int32_t *)0x0) {
        unsignedValue3 = Gun_GetType();
        characterValue2 = TaskType_IsDerivedFrom((int16_t)pointerValue1[7],unsignedValue3);
        if (((characterValue2 != '\0') && ((int32_t *)pointerValue1[0x4a] != (int32_t *)0x0)) &&
           (*(int32_t *)pointerValue1[0x4a] == *parameter2)) {
          if ((uint32_t *)pointerValue1[0x4b] != (uint32_t *)0x0) {
            AmmoList_Add(parameter1 + 0x340,*(uint32_t *)pointerValue1[0x4b],parameter2[1]);
          }
          goto label_00460053;
        }
        pointerValue1 = (int32_t *)*pointerValue1;
        if ((pointerValue1 == (int32_t *)0x0) || (*pointerValue1 == 0)) break;
      }
    }
    Weapon_EntityCreate(parameter1,0,*parameter2,parameter2[1],1);
label_00460053:
    Sound_EventTrigger(string_weaponpickup_1_0053f410,0,0);
  }
  return;
}
