/*
 * Project I.G.I. (2000) - decompiled function 0045B2F0
 *
 * Name      : Soldier_ThrowUpdate
 * Module    : human
 * Signature : void Soldier_ThrowUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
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

void Soldier_ThrowUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  float floatValue1;
  float floatValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  CodePointer * charPtr5;
  int32_t target;
  uint32_t random;
  long double floatValue8;
  long double floatValue9;
  uint32_t stackUint_54;
  uint8_t stackBytes_4c [12];
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  uint8_t stackBytes_28 [40];

  uintValue3 = *(uint32_t *)(stateMachine + 8);
  intValue4 = *(int32_t *)(human + 0x800);
  if ((uintValue3 & 4) == 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1d;
    charPtr5 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x74);
    *(CodePointer **)(stateMachine + 0x14) = charPtr5;
    (*charPtr5)(stateMachine,human);
    return;
  }
  if ((uintValue3 & 0x10000) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x1e;
    charPtr5 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x78);
    *(CodePointer **)(stateMachine + 0x14) = charPtr5;
    (*charPtr5)(stateMachine,human);
    return;
  }
  if ((uintValue3 & 0x20000) != 0) {
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0x20;
    charPtr5 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x80);
    *(CodePointer **)(stateMachine + 0x14) = charPtr5;
    (*charPtr5)(stateMachine,human);
    return;
  }
  target = AI_HasTarget((HumanAI *)(uintptr_t)(intValue4));
  if ((target == 1) && (*(int32_t *)(human + 0x538) == 0xb)) {
    target = Anim_GetId((BoneObj *)(uintptr_t)(human + 0x68), (int)(0));
    if ((*(int32_t *)(human + 0x53c) == target) && (*(char *)(human + 0xd18) == '\0')) {
      random = Game_GetRandom();
      floatValue8 = (long double)Random_Float((Random *)(uintptr_t)(random));
      floatValue1 = *(float *)(intValue4 + 0x3d9c);
      floatValue2 = *(float *)(intValue4 + 0x3d98);
      random = Game_GetRandom();
      floatValue9 = (long double)Random_Float((Random *)(uintptr_t)(random));
      target = *(int32_t *)(human + 0x70);
      stackUint_54 = (uint32_t)
                  (int64_t)
                  ROUND(floatValue9 * (long double)*(float *)(intValue4 + 0x3da4) * (long double)30.0 +
                        (long double)*(float *)(intValue4 + 0x3da0));
      stackDouble_40 = (double)(*(float *)(target + 0x858) + (float)*(double *)(human + 0x20));
      stackDouble_38 = (double)(*(float *)(target + 0x85c) + (float)*(double *)(human + 0x28));
      stackDouble_30 = (double)(*(float *)(target + 0x860) + (float)*(double *)(human + 0x30));
      AI_AimThrow((Matrix *)(uintptr_t)(stackBytes_28), (float *)(uintptr_t)(stackBytes_4c), (ViewObj *)(uintptr_t)(intValue4), (const double *)(uintptr_t)(&stackDouble_40), (float)((float)(floatValue8 * (long double)floatValue1 + (long double)floatValue2)));
      random = WeaponType_Find((int)((int)(*(uint32_t *)(uintptr_t)(int64_t)((intValue4 + 0x3e04)))));
      random = Level_GetDynamic(human,&stackDouble_40,stackBytes_28,stackBytes_4c,random);
      Grenade_Throw(random);
      *(uint8_t *)(human + 0xd18) = 1;
    }
  }
  if ((uintValue3 & 1) != 0) {
    if ((uintValue3 & 0x2000000) != 0) {
      *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
      *(uint32_t *)(stateMachine + 0x10) = 10;
      charPtr5 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0x28);
      *(CodePointer **)(stateMachine + 0x14) = charPtr5;
      (*charPtr5)(stateMachine,human);
      return;
    }
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0;
    charPtr5 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
    *(CodePointer **)(stateMachine + 0x14) = charPtr5;
    (*charPtr5)(stateMachine,human);
  }
  return;

}
