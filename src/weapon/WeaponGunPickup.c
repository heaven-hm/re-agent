/*
 * Project I.G.I. (2000) - decompiled function 0045FFC0
 *
 * Name      : WeaponGunPickup
 * Module    : weapon
 * Signature : void WeaponGunPickup(Human * human2, int * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponGunPickup(Human * human2, int * msg)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t * ptrVal1;
  char charValue2;
  uint32_t type;

  if (*(char *)(human + 0xcf5) == '\0') {
    ptrVal1 = *(int32_t **)(human + 8);
    if (*ptrVal1 != 0) {
      while (ptrVal1 != (int32_t *)0x0) {
        type = Gun_GetType();
        charValue2 = TaskType_IsA((uint16_t)((int16_t)ptrVal1[7]), (uint16_t)(type));
        if (((charValue2 != '\0') && ((int32_t *)ptrVal1[0x4a] != (int32_t *)0x0)) &&
           (*(int32_t *)ptrVal1[0x4a] == *message)) {
          if ((uint32_t *)ptrVal1[0x4b] != (uint32_t *)0x0) {
            AmmoList_Add((AmmoList *)(uintptr_t)(human + 0x340), (int)(*(uint32_t *)ptrVal1[0x4b]), (int)(message[1]));
          }
          goto label_00460053;
        }
        ptrVal1 = (int32_t *)*ptrVal1;
        if ((ptrVal1 == (int32_t *)0x0) || (*ptrVal1 == 0)) break;
      }
    }
    Gun_New(human,0,*message,message[1],1);
label_00460053:
    Sound_PlayDefined(string_weaponpickup_1_0053f410,0,0);
  }
  return;

}
