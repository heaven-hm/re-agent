/*
 * Project I.G.I. (2000) - decompiled function 0040E9C0
 *
 * Name      : HumanPlayer_WeaponIdleRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponIdleRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_WeaponIdleRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint16_t uintValue1;
  CodePointer * charPtr2;
  int32_t intValue3;
  uint32_t attached;
  int32_t weapon;
  int32_t deselectEvent;
  uint32_t * type;
  int32_t * ptrVal8;
  uint32_t event3;
  int32_t get;
  int32_t stackInt_4;

  intValue3 = human;
  if (*(int32_t *)(human + 0xd58) != *(int32_t *)(human + 0xd5c)) {
    HumanPlayer_SetWeaponAnim((HumanPlayer *)(uintptr_t)(human), (int)(*(int32_t *)(human + 0xd5c)));
  }
  deselectEvent = intValue3 + 0x4c4;
  get = WeaponSlots_Get((Task **)(uintptr_t)(deselectEvent), (int)(0));
  event3 = *(uint32_t *)(stateMachine + 8);
  if (*(char *)(intValue3 + 0xd44) != '\0') {
    HumanTaskViewReset((HumanView *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x4ec)));
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0;
    charPtr2 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,intValue3);
    return;
  }
  if ((*(float *)(intValue3 + 0x238) != 0.0) && (*(float *)(intValue3 + 0x198) == 0.0)) {
    human = WeaponSlots_Get((Task **)(uintptr_t)(deselectEvent), (int)(0));
    attached = Script_EvalConst((const char *)(uintptr_t)(string_WEAPON_ID_BINOCULARS_00538e40));
    weapon = Task_FindWeapon((void *)(uintptr_t)(intValue3), (int)(attached));
    if (weapon != 0) {
      if (weapon == human) {
        deselectEvent = Weapon_GetDeselectEvent();
        (*(CodePointer *)(&globalData_00a96ae0)[deselectEvent * 0x180 + (uint32_t)*(uint16_t *)(weapon + 0x1c)])(weapon);
        type = (uint32_t *)Weapon_GetType((void *)(uintptr_t)(*(uint32_t *)(intValue3 + 0xde4)));
        *(uint32_t *)(intValue3 + 0xd4c) = *type;
        *(uint32_t *)(intValue3 + 0xde4) = 0;
      }
      else {
        WeaponSlots_Set((Task **)(uintptr_t)(deselectEvent), (int)(0), (Task *)(uintptr_t)(weapon));
        *(int32_t *)(intValue3 + 0xde4) = human;
      }
      *(uint32_t *)(intValue3 + 0x1c8) = 0x3f800000;
    }
  }
  deselectEvent = get;
  if (*(int32_t *)(intValue3 + 0xde4) == 0) {
    if (get != 0) {
      ptrVal8 = (int32_t *)Weapon_GetType((void *)(uintptr_t)(get));
      Weapon_GetAmmo((Task *)(uintptr_t)(deselectEvent), (int *)(uintptr_t)(&get));
      if ((event3 & 0x200) == 0) {
        if ((event3 & 0x400) != 0) {
          deselectEvent = Script_EvalConst((const char *)(uintptr_t)(string_WEAPON_ID_M16A2_00538e1c));
          if (*ptrVal8 == deselectEvent) {
            if (globalData_0056e214 != '\0') {
label_0040ecbe:
              *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
              *(uint32_t *)(stateMachine + 0x10) = 6;
              charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x18);
              *(CodePointer **)(stateMachine + 0x14) = charPtr2;
              (*charPtr2)(stateMachine,intValue3);
              return;
            }
            attached = Script_EvalConst((const char *)(uintptr_t)(string_AMMO_ID_M203_00538e0c));
            deselectEvent = AmmoList_Find((AmmoList *)(uintptr_t)(intValue3 + 0x340), (int)(attached));
            if ((deselectEvent != 0) && (*(int32_t *)(deselectEvent + 4) != 0)) {
              *(int32_t *)(deselectEvent + 4) = *(int32_t *)(deselectEvent + 4) + -1;
              goto label_0040ecbe;
            }
          }
          else {
            deselectEvent = Script_EvalConst((const char *)(uintptr_t)(string_WEAPON_ID_PROXIMITYMINE_00538df4));
            if (*ptrVal8 == deselectEvent) {
              *(uint8_t *)(intValue3 + 0x4d2) = 1;
              *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
              *(uint32_t *)(stateMachine + 0x10) = 8;
              charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x20);
              *(CodePointer **)(stateMachine + 0x14) = charPtr2;
              (*charPtr2)(stateMachine,intValue3);
              return;
            }
          }
        }
      }
      else {
        switch(ptrVal8[0x184]) {
        case 3:
          *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
          *(uint32_t *)(stateMachine + 0x10) = 9;
          charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x24);
          *(CodePointer **)(stateMachine + 0x14) = charPtr2;
          (*charPtr2)(stateMachine,intValue3);
          return;
        case 4:
          if (get != 0) {
            *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
            *(uint32_t *)(stateMachine + 0x10) = 7;
            charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x1c);
            *(CodePointer **)(stateMachine + 0x14) = charPtr2;
            (*charPtr2)(stateMachine,intValue3);
            return;
          }
          break;
        default:
          if (get == 0) {
            *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
            *(uint32_t *)(stateMachine + 0x10) = 0xc;
            charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x30);
            *(CodePointer **)(stateMachine + 0x14) = charPtr2;
            (*charPtr2)(stateMachine,intValue3);
            return;
          }
          *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
          *(uint32_t *)(stateMachine + 0x10) = 2;
          charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 8);
          *(CodePointer **)(stateMachine + 0x14) = charPtr2;
          (*charPtr2)(stateMachine,intValue3);
          return;
        case 6:
          attached = Script_EvalConst((const char *)(uintptr_t)(string_AMMO_ID_MEDIPACK_00538e2c));
          deselectEvent = AmmoList_Find((AmmoList *)(uintptr_t)(intValue3 + 0x340), (int)(attached));
          if (((deselectEvent != 0) && (*(int32_t *)(deselectEvent + 4) != 0)) && (*(float *)(intValue3 + 0x254) != 0.0)) {
            *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
            *(uint32_t *)(stateMachine + 0x10) = 10;
            charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x28);
            *(CodePointer **)(stateMachine + 0x14) = charPtr2;
            (*charPtr2)(stateMachine,intValue3);
            return;
          }
          break;
        case 7:
          if (get != 0) {
            *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
            *(uint32_t *)(stateMachine + 0x10) = 8;
            charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x20);
            *(CodePointer **)(stateMachine + 0x14) = charPtr2;
            (*charPtr2)(stateMachine,intValue3);
            return;
          }
        }
      }
      if (((((event3 & 0x800) != 0) || (get == 0)) &&
          ((stackInt_4 != 0 || (globalData_0056e214 != '\0')))) && (get < ptrVal8[0x192])) {
        HumanTaskViewReset((HumanView *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x4ec)));
        *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
        *(uint32_t *)(stateMachine + 0x10) = 3;
        charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0xc);
        *(CodePointer **)(stateMachine + 0x14) = charPtr2;
        (*charPtr2)(stateMachine,intValue3);
        return;
      }
      if ((*(float *)(uintptr_t)(int64_t)((intValue3 + 0x1e0)) != 0.0) && ((*(uint8_t *)(intValue3 + 0x2f4) & 4) != 0)) {
        HumanTaskViewReset((HumanView *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x4ec)));
        *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
        *(uint32_t *)(stateMachine + 0x10) = 5;
        charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x14);
        *(CodePointer **)(stateMachine + 0x14) = charPtr2;
        (*charPtr2)(stateMachine,intValue3);
        return;
      }
    }
    if (*(int32_t *)(intValue3 + 0xd4c) != -1) {
      HumanTaskViewReset((HumanView *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x4ec)));
      *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 4;
      charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x10);
      *(CodePointer **)(stateMachine + 0x14) = charPtr2;
      (*charPtr2)(stateMachine,intValue3);
      return;
    }
    if ((*(char *)(intValue3 + 0x7b9) != '\0') && (*(float *)(intValue3 + 0x1d4) == 0.0)) {
      *(uint8_t *)(intValue3 + 0x7b9) = 0;
    }
    deselectEvent = Human_GetAttached(intValue3);
    if (((deselectEvent != 0) && (*(char *)(intValue3 + 0x7b9) == '\0')) && (*(float *)(intValue3 + 0x1d4) != 0.0))
    {
      human = 0;
      deselectEvent = Human_GetAttached(intValue3);
      uintValue1 = *(uint16_t *)(deselectEvent + 0x1c);
      event3 = Game_GetEvent3();
      charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event3 & 0xff) * 0x180];
      attached = Human_GetAttached(intValue3,&human);
      (*charPtr2)(attached);
      HumanTaskViewReset((HumanView *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x4ec)));
      HumanPlayer_StartAction((HumanPlayer *)(uintptr_t)(intValue3), (int)(human));
      return;
    }
    if (((*(float *)(intValue3 + 0x230) != 0.0) && (*(float *)(intValue3 + 400) == 0.0)) &&
       ((*(uint8_t *)(intValue3 + 0x2f4) & 4) != 0)) {
      HumanTaskViewReset((HumanView *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x4ec)));
      *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 0xb;
      charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x2c);
      *(CodePointer **)(stateMachine + 0x14) = charPtr2;
      (*charPtr2)(stateMachine,intValue3);
    }
  }
  return;

}
