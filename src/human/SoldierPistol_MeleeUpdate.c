/*
 * Project I.G.I. (2000) - decompiled function 00458630
 *
 * Name      : SoldierPistol_MeleeUpdate
 * Module    : human
 * Signature : void SoldierPistol_MeleeUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_MeleeUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  uint32_t uintValue1;
  int32_t intValue2;
  CodePointer * charPtr3;
  int32_t * ptrVal4;
  int32_t intValue5;
  uint32_t random;
  uint32_t punchEvent;
  long double floatValue8;
  uint32_t stackUint_8;
  int32_t stackInt_4;

  uintValue1 = *(uint32_t *)(stateMachine + 8);
  intValue2 = *(int32_t *)(human + 0x800);
  if ((uintValue1 & 4) == 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1d;
    charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x74);
    *(CodePointer **)(stateMachine + 0x14) = charPtr3;
    (*charPtr3)(stateMachine,human);
    return;
  }
  if ((uintValue1 & 0x10000) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1e;
    charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x78);
    *(CodePointer **)(stateMachine + 0x14) = charPtr3;
    (*charPtr3)(stateMachine,human);
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x20;
    charPtr3 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x80);
    *(CodePointer **)(stateMachine + 0x14) = charPtr3;
    (*charPtr3)(stateMachine,human);
    return;
  }
  if (*(int32_t *)(human + 0x538) == 0xc) {
    intValue5 = Anim_GetId((BoneObj *)(uintptr_t)(human + 0x68), (int)(0));
    if ((*(int32_t *)(human + 0x53c) == intValue5) && (*(char *)(human + 0xd19) == '\0')) {
      *(uint8_t *)(human + 0xd19) = 1;
      random = Game_GetRandom();
      floatValue8 = (long double)Random_Float((Random *)(uintptr_t)(random));
      if ((floatValue8 <= (long double)*(float *)(intValue2 + 0x3da8)) &&
         (((*(int32_t *)(intValue2 + 0x3aa8) != 0 &&
           (ptrVal4 = *(int32_t **)(*(int32_t *)(intValue2 + 0x3aa8) + 0xc), ptrVal4 != (int32_t *)0x0)) &&
          (*ptrVal4 != 0)))) {
        stackUint_8 = *(uint32_t *)(intValue2 + 0x3dac);
        stackInt_4 = human;
        intValue2 = **(int32_t **)(*(int32_t *)(intValue2 + 0x3aa8) + 0xc);
        punchEvent = Human_GetPunchEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(punchEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(punchEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)])
                    (intValue2,&stackUint_8);
        }
      }
    }
  }
  if ((uintValue1 & 1) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0;
    charPtr3 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
    *(CodePointer **)(stateMachine + 0x14) = charPtr3;
    (*charPtr3)(stateMachine,human);
  }
  return;

}
