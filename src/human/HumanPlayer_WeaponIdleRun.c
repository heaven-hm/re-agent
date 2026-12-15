/*
 * Project I.G.I. (2000) - decompiled function 0040E9C0
 *
 * Name      : HumanPlayer_WeaponIdleRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponIdleRun(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_WeaponIdleRun(int32_t parameter1,int32_t parameter2)
{
  uint16_t unsignedValue1;
  CodePointer *codePointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t *pointerValue8;
  uint32_t unsignedValue9;
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  integerValue3 = parameter2;
  if (*(int32_t *)(parameter2 + 0xd58) != *(int32_t *)(parameter2 + 0xd5c)) {
    HumanPlayer_SetWeaponAnim(parameter2,*(int32_t *)(parameter2 + 0xd5c));
  }
  integerValue6 = integerValue3 + 0x4c4;
  stackIntegerValue_8 = WeaponSlots_Get(integerValue6,0);
  unsignedValue9 = *(uint32_t *)(parameter1 + 8);
  if (*(char *)(integerValue3 + 0xd44) != '\0') {
    HumanTaskViewReset(*(uint32_t *)(integerValue3 + 0x4ec));
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer2 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,integerValue3);
    return;
  }
  if ((*(float *)(integerValue3 + 0x238) != 0.0) && (*(float *)(integerValue3 + 0x198) == 0.0)) {
    parameter2 = WeaponSlots_Get(integerValue6,0);
    unsignedValue4 = Script_EvalConst(string_WEAPON_ID_BINOCULARS_00538e40);
    integerValue5 = Task_FindWeapon(integerValue3,unsignedValue4);
    if (integerValue5 != 0) {
      if (integerValue5 == parameter2) {
        integerValue6 = Weapon_GetDeselectEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue6 * 0x180 + (uint32_t)*(uint16_t *)(integerValue5 + 0x1c)])(integerValue5);
        unsignedPointer7 = (uint32_t *)Weapon_GetType(*(uint32_t *)(integerValue3 + 0xde4));
        *(uint32_t *)(integerValue3 + 0xd4c) = *unsignedPointer7;
        *(uint32_t *)(integerValue3 + 0xde4) = 0;
      }
      else {
        WeaponSlots_Set(integerValue6,0,integerValue5);
        *(int32_t *)(integerValue3 + 0xde4) = parameter2;
      }
      *(uint32_t *)(integerValue3 + 0x1c8) = 0x3f800000;
    }
  }
  integerValue6 = stackIntegerValue_8;
  if (*(int32_t *)(integerValue3 + 0xde4) == 0) {
    if (stackIntegerValue_8 != 0) {
      pointerValue8 = (int32_t *)Weapon_GetType(stackIntegerValue_8);
      Weapon_GetAmmo(integerValue6,&stackIntegerValue_8);
      if ((unsignedValue9 & 0x200) == 0) {
        if ((unsignedValue9 & 0x400) != 0) {
          integerValue6 = Script_EvalConst(string_WEAPON_ID_M16A2_00538e1c);
          if (*pointerValue8 == integerValue6) {
            if (globalData_0056e214 != '\0') {
label_0040ecbe:
              *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
              *(uint32_t *)(parameter1 + 0x10) = 6;
              codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x18);
              *(CodePointer **)(parameter1 + 0x14) = codePointer2;
              (*codePointer2)(parameter1,integerValue3);
              return;
            }
            unsignedValue4 = Script_EvalConst(string_AMMO_ID_M203_00538e0c);
            integerValue6 = AmmoList_Find(integerValue3 + 0x340,unsignedValue4);
            if ((integerValue6 != 0) && (*(int32_t *)(integerValue6 + 4) != 0)) {
              *(int32_t *)(integerValue6 + 4) = *(int32_t *)(integerValue6 + 4) + -1;
              goto label_0040ecbe;
            }
          }
          else {
            integerValue6 = Script_EvalConst(string_WEAPON_ID_PROXIMITYMINE_00538df4);
            if (*pointerValue8 == integerValue6) {
              *(uint8_t *)(integerValue3 + 0x4d2) = 1;
              *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
              *(uint32_t *)(parameter1 + 0x10) = 8;
              codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x20);
              *(CodePointer **)(parameter1 + 0x14) = codePointer2;
              (*codePointer2)(parameter1,integerValue3);
              return;
            }
          }
        }
      }
      else {
        switch(pointerValue8[0x184]) {
        case 3:
          *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
          *(uint32_t *)(parameter1 + 0x10) = 9;
          codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x24);
          *(CodePointer **)(parameter1 + 0x14) = codePointer2;
          (*codePointer2)(parameter1,integerValue3);
          return;
        case 4:
          if (stackIntegerValue_8 != 0) {
            *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
            *(uint32_t *)(parameter1 + 0x10) = 7;
            codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x1c);
            *(CodePointer **)(parameter1 + 0x14) = codePointer2;
            (*codePointer2)(parameter1,integerValue3);
            return;
          }
          break;
        default:
          if (stackIntegerValue_8 == 0) {
            *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
            *(uint32_t *)(parameter1 + 0x10) = 0xc;
            codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x30);
            *(CodePointer **)(parameter1 + 0x14) = codePointer2;
            (*codePointer2)(parameter1,integerValue3);
            return;
          }
          *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
          *(uint32_t *)(parameter1 + 0x10) = 2;
          codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 8);
          *(CodePointer **)(parameter1 + 0x14) = codePointer2;
          (*codePointer2)(parameter1,integerValue3);
          return;
        case 6:
          unsignedValue4 = Script_EvalConst(string_AMMO_ID_MEDIPACK_00538e2c);
          integerValue6 = AmmoList_Find(integerValue3 + 0x340,unsignedValue4);
          if (((integerValue6 != 0) && (*(int32_t *)(integerValue6 + 4) != 0)) && (*(float *)(integerValue3 + 0x254) != 0.0)) {
            *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
            *(uint32_t *)(parameter1 + 0x10) = 10;
            codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x28);
            *(CodePointer **)(parameter1 + 0x14) = codePointer2;
            (*codePointer2)(parameter1,integerValue3);
            return;
          }
          break;
        case 7:
          if (stackIntegerValue_8 != 0) {
            *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
            *(uint32_t *)(parameter1 + 0x10) = 8;
            codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x20);
            *(CodePointer **)(parameter1 + 0x14) = codePointer2;
            (*codePointer2)(parameter1,integerValue3);
            return;
          }
        }
      }
      if (((((unsignedValue9 & 0x800) != 0) || (stackIntegerValue_8 == 0)) &&
          ((stackIntegerValue_4 != 0 || (globalData_0056e214 != '\0')))) && (stackIntegerValue_8 < pointerValue8[0x192])) {
        HumanTaskViewReset(*(uint32_t *)(integerValue3 + 0x4ec));
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 3;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0xc);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,integerValue3);
        return;
      }
      if ((*(float *)(integerValue3 + 0x1e0) != 0.0) && ((*(uint8_t *)(integerValue3 + 0x2f4) & 4) != 0)) {
        HumanTaskViewReset(*(uint32_t *)(integerValue3 + 0x4ec));
        *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
        *(uint32_t *)(parameter1 + 0x10) = 5;
        codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x14);
        *(CodePointer **)(parameter1 + 0x14) = codePointer2;
        (*codePointer2)(parameter1,integerValue3);
        return;
      }
    }
    if (*(int32_t *)(integerValue3 + 0xd4c) != -1) {
      HumanTaskViewReset(*(uint32_t *)(integerValue3 + 0x4ec));
      *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 4;
      codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x10);
      *(CodePointer **)(parameter1 + 0x14) = codePointer2;
      (*codePointer2)(parameter1,integerValue3);
      return;
    }
    if ((*(char *)(integerValue3 + 0x7b9) != '\0') && (*(float *)(integerValue3 + 0x1d4) == 0.0)) {
      *(uint8_t *)(integerValue3 + 0x7b9) = 0;
    }
    integerValue6 = Human_GetAttached(integerValue3);
    if (((integerValue6 != 0) && (*(char *)(integerValue3 + 0x7b9) == '\0')) && (*(float *)(integerValue3 + 0x1d4) != 0.0))
    {
      parameter2 = 0;
      integerValue6 = Human_GetAttached(integerValue3);
      unsignedValue1 = *(uint16_t *)(integerValue6 + 0x1c);
      unsignedValue9 = Game_GetEvent3();
      codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue9 & 0xff) * 0x180];
      unsignedValue4 = Human_GetAttached(integerValue3,&parameter2);
      (*codePointer2)(unsignedValue4);
      HumanTaskViewReset(*(uint32_t *)(integerValue3 + 0x4ec));
      HumanPlayer_StartAction(integerValue3,parameter2);
      return;
    }
    if (((*(float *)(integerValue3 + 0x230) != 0.0) && (*(float *)(integerValue3 + 400) == 0.0)) &&
       ((*(uint8_t *)(integerValue3 + 0x2f4) & 4) != 0)) {
      HumanTaskViewReset(*(uint32_t *)(integerValue3 + 0x4ec));
      *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 0xb;
      codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x2c);
      *(CodePointer **)(parameter1 + 0x14) = codePointer2;
      (*codePointer2)(parameter1,integerValue3);
    }
  }
  return;
}
