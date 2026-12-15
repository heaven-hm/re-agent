/*
 * Project I.G.I. (2000) - decompiled function 0040E9C0
 *
 * Name      : HumanPlayer_WeaponIdleRun
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponIdleRun(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_WeaponIdleRun(int32_t arg1, int32_t arg2)
{
  uint16_t uVal1;
  CodePointer * cPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  int32_t * ptrVal8;
  uint32_t uVal9;
  int32_t stackI_8;
  int32_t stackI_4;

  iVal3 = arg2;
  if (*(int32_t *)(arg2 + 0xd58) != *(int32_t *)(arg2 + 0xd5c)) {
    HumanPlayer_SetWeaponAnim(arg2,*(int32_t *)(arg2 + 0xd5c));
  }
  iVal6 = iVal3 + 0x4c4;
  stackI_8 = WeaponSlots_Get(iVal6,0);
  uVal9 = *(uint32_t *)(arg1 + 8);
  if (*(char *)(iVal3 + 0xd44) != '\0') {
    HumanTaskViewReset(*(uint32_t *)(iVal3 + 0x4ec));
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0;
    cPtr2 = (CodePointer *)**(uint32_t **)(arg1 + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,iVal3);
    return;
  }
  if ((*(float *)(iVal3 + 0x238) != 0.0) && (*(float *)(iVal3 + 0x198) == 0.0)) {
    arg2 = WeaponSlots_Get(iVal6,0);
    uVal4 = Script_EvalConst(string_WEAPON_ID_BINOCULARS_00538e40);
    iVal5 = Task_FindWeapon(iVal3,uVal4);
    if (iVal5 != 0) {
      if (iVal5 == arg2) {
        iVal6 = Weapon_GetDeselectEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[iVal6 * 0x180 + (uint32_t)*(uint16_t *)(iVal5 + 0x1c)])(iVal5);
        uPtr7 = (uint32_t *)Weapon_GetType(*(uint32_t *)(iVal3 + 0xde4));
        *(uint32_t *)(iVal3 + 0xd4c) = *uPtr7;
        *(uint32_t *)(iVal3 + 0xde4) = 0;
      }
      else {
        WeaponSlots_Set(iVal6,0,iVal5);
        *(int32_t *)(iVal3 + 0xde4) = arg2;
      }
      *(uint32_t *)(iVal3 + 0x1c8) = 0x3f800000;
    }
  }
  iVal6 = stackI_8;
  if (*(int32_t *)(iVal3 + 0xde4) == 0) {
    if (stackI_8 != 0) {
      ptrVal8 = (int32_t *)Weapon_GetType(stackI_8);
      Weapon_GetAmmo(iVal6,&stackI_8);
      if ((uVal9 & 0x200) == 0) {
        if ((uVal9 & 0x400) != 0) {
          iVal6 = Script_EvalConst(string_WEAPON_ID_M16A2_00538e1c);
          if (*ptrVal8 == iVal6) {
            if (globalData_0056e214 != '\0') {
label_0040ecbe:
              *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
              *(uint32_t *)(arg1 + 0x10) = 6;
              cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x18);
              *(CodePointer **)(arg1 + 0x14) = cPtr2;
              (*cPtr2)(arg1,iVal3);
              return;
            }
            uVal4 = Script_EvalConst(string_AMMO_ID_M203_00538e0c);
            iVal6 = AmmoList_Find(iVal3 + 0x340,uVal4);
            if ((iVal6 != 0) && (*(int32_t *)(iVal6 + 4) != 0)) {
              *(int32_t *)(iVal6 + 4) = *(int32_t *)(iVal6 + 4) + -1;
              goto label_0040ecbe;
            }
          }
          else {
            iVal6 = Script_EvalConst(string_WEAPON_ID_PROXIMITYMINE_00538df4);
            if (*ptrVal8 == iVal6) {
              *(uint8_t *)(iVal3 + 0x4d2) = 1;
              *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
              *(uint32_t *)(arg1 + 0x10) = 8;
              cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x20);
              *(CodePointer **)(arg1 + 0x14) = cPtr2;
              (*cPtr2)(arg1,iVal3);
              return;
            }
          }
        }
      }
      else {
        switch(igi_float_bits(ptrVal8[0x184])) {
        case 1077936128u:
          *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
          *(uint32_t *)(arg1 + 0x10) = 9;
          cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x24);
          *(CodePointer **)(arg1 + 0x14) = cPtr2;
          (*cPtr2)(arg1,iVal3);
          return;
        case 1082130432u:
          if (stackI_8 != 0) {
            *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
            *(uint32_t *)(arg1 + 0x10) = 7;
            cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x1c);
            *(CodePointer **)(arg1 + 0x14) = cPtr2;
            (*cPtr2)(arg1,iVal3);
            return;
          }
          break;
        default:
          if (stackI_8 == 0) {
            *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
            *(uint32_t *)(arg1 + 0x10) = 0xc;
            cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x30);
            *(CodePointer **)(arg1 + 0x14) = cPtr2;
            (*cPtr2)(arg1,iVal3);
            return;
          }
          *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
          *(uint32_t *)(arg1 + 0x10) = 2;
          cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 8);
          *(CodePointer **)(arg1 + 0x14) = cPtr2;
          (*cPtr2)(arg1,iVal3);
          return;
        case 1086324736u:
          uVal4 = Script_EvalConst(string_AMMO_ID_MEDIPACK_00538e2c);
          iVal6 = AmmoList_Find(iVal3 + 0x340,uVal4);
          if (((iVal6 != 0) && (*(int32_t *)(iVal6 + 4) != 0)) && (*(float *)(iVal3 + 0x254) != 0.0)) {
            *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
            *(uint32_t *)(arg1 + 0x10) = 10;
            cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x28);
            *(CodePointer **)(arg1 + 0x14) = cPtr2;
            (*cPtr2)(arg1,iVal3);
            return;
          }
          break;
        case 1088421888u:
          if (stackI_8 != 0) {
            *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
            *(uint32_t *)(arg1 + 0x10) = 8;
            cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x20);
            *(CodePointer **)(arg1 + 0x14) = cPtr2;
            (*cPtr2)(arg1,iVal3);
            return;
          }
        }
      }
      if (((((uVal9 & 0x800) != 0) || (stackI_8 == 0)) &&
          ((stackI_4 != 0 || (globalData_0056e214 != '\0')))) && (stackI_8 < ptrVal8[0x192])) {
        HumanTaskViewReset(*(uint32_t *)(iVal3 + 0x4ec));
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 3;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0xc);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,iVal3);
        return;
      }
      if ((*(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e0)) != 0.0) && ((*(uint8_t *)(iVal3 + 0x2f4) & 4) != 0)) {
        HumanTaskViewReset(*(uint32_t *)(iVal3 + 0x4ec));
        *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
        *(uint32_t *)(arg1 + 0x10) = 5;
        cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x14);
        *(CodePointer **)(arg1 + 0x14) = cPtr2;
        (*cPtr2)(arg1,iVal3);
        return;
      }
    }
    if (*(int32_t *)(iVal3 + 0xd4c) != -1) {
      HumanTaskViewReset(*(uint32_t *)(iVal3 + 0x4ec));
      *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 4;
      cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x10);
      *(CodePointer **)(arg1 + 0x14) = cPtr2;
      (*cPtr2)(arg1,iVal3);
      return;
    }
    if ((*(char *)(iVal3 + 0x7b9) != '\0') && (*(float *)(iVal3 + 0x1d4) == 0.0)) {
      *(uint8_t *)(iVal3 + 0x7b9) = 0;
    }
    iVal6 = Human_GetAttached(iVal3);
    if (((iVal6 != 0) && (*(char *)(iVal3 + 0x7b9) == '\0')) && (*(float *)(iVal3 + 0x1d4) != 0.0))
    {
      arg2 = 0;
      iVal6 = Human_GetAttached(iVal3);
      uVal1 = *(uint16_t *)(iVal6 + 0x1c);
      uVal9 = Game_GetEvent3();
      cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal9 & 0xff) * 0x180];
      uVal4 = Human_GetAttached(iVal3,&arg2);
      (*cPtr2)(uVal4);
      HumanTaskViewReset(*(uint32_t *)(iVal3 + 0x4ec));
      HumanPlayer_StartAction(iVal3,arg2);
      return;
    }
    if (((*(float *)(iVal3 + 0x230) != 0.0) && (*(float *)(iVal3 + 400) == 0.0)) &&
       ((*(uint8_t *)(iVal3 + 0x2f4) & 4) != 0)) {
      HumanTaskViewReset(*(uint32_t *)(iVal3 + 0x4ec));
      *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 0xb;
      cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x2c);
      *(CodePointer **)(arg1 + 0x14) = cPtr2;
      (*cPtr2)(arg1,iVal3);
    }
  }
  return;
}
