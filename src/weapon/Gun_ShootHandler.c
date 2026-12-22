/*
 * Project I.G.I. (2000) - decompiled function 00479780
 *
 * Name      : Gun_ShootHandler
 * Module    : weapon
 * Signature : void Gun_ShootHandler(Gun * gun, FireMsg * fireMsg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_ShootHandler(Gun * gun, FireMsg * fireMsg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(fireMsg));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  uint32_t triggerEvent;
  uint32_t random;
  long double floatValue7;
  uint32_t stackUint_1c;
  uint32_t team;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  int32_t stackInt_c;
  int32_t stackInt_8;
  uint32_t stackUint_4;

  intValue4 = *(int32_t *)(group + 0x128);
  triggerEvent = Weapon_GetTriggerEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(triggerEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(group + 0x1c)])
            (group,matrix);
  if (*(char *)(matrix + 1) != '\0') {
    stackUint_10 = *(uint32_t *)(intValue4 + 0x6d0);
    stackInt_c = group + 0x150;
    stackUint_1c = 0x10;
    stackUint_14 = 0x46;
    stackInt_8 = group;
    if (*(int32_t *)(matrix + 0x2c) == 0) {
      team = 1;
      stackUint_4 = 0;
    }
    else {
      team = Human_GetTeam((Human *)(uintptr_t)(*(int32_t *)(matrix + 0x2c)));
      stackUint_4 = *(uint32_t *)(matrix + 0x2c);
    }
    HumanAI_Broadcast((AIMessage *)(uintptr_t)(&stackUint_1c));
    do {
      random = Game_GetRandom();
      floatValue7 = (long double)Random_Float((Random *)(uintptr_t)(random));
      floatValue1 = (float)((floatValue7 - (long double)0.5) + (floatValue7 - (long double)0.5));
      random = Game_GetRandom();
      floatValue7 = (long double)Random_Float((Random *)(uintptr_t)(random));
      floatValue7 = (floatValue7 - (long double)0.5) + (floatValue7 - (long double)0.5);
    } while ((long double)1.0 < SQRT((long double)floatValue1 * (long double)floatValue1 + floatValue7 * floatValue7));
    floatValue2 = *(float *)(intValue4 + 0x678);
    floatValue3 = *(float *)(intValue4 + 0x670);
    *(float *)(matrix + 0x20) =
         *(float *)(intValue4 + 0x66c) * 0.017453292 + *(float *)(intValue4 + 0x674) * 0.017453292 * floatValue1;
    *(float *)(matrix + 0x24) =
         (float)((long double)floatValue3 * (long double)0.017453292 +
                (long double)floatValue2 * (long double)0.017453292 * floatValue7);
  }
  return;

}
