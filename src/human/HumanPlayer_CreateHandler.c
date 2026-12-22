/*
 * Project I.G.I. (2000) - decompiled function 00410370
 *
 * Name      : HumanPlayer_CreateHandler
 * Module    : human
 * Signature : void HumanPlayer_CreateHandler(HumanPlayer * humanPlayer, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_CreateHandler(HumanPlayer * humanPlayer, void * dataPtr)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;
  uint32_t world;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackUint_18 = 0;
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackUint_c = 0;
  stackUint_8 = 0;
  stackUint_4 = 0;
  type = Human_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(human,arg);
  QTaskList_Add((QTaskList *)(uintptr_t)(globalData_0056e210), (void *)(uintptr_t)(human));
  *(uint8_t *)(human + 0x695) = 1;
  *(uint8_t *)(human + 0x696) = 1;
  *(uint8_t *)(human + 0x697) = 1;
  *(uint8_t *)(human + 0x698) = 1;
  world = Game_GetWorld(human,0,0);
  BoneDynCubeObj_Init_004D9620(world);
  *(uint32_t *)(human + 0xcc) = 2;
  Human_PlayAnim((Human *)(uintptr_t)(human), (int)(2), (int)(0), (float)(0));
  BoneObj_Update((const Matrix *)(uintptr_t)(human + 0x78), (BoneObj *)(uintptr_t)(human + 0x68));
  uintPtr4 = (uint32_t *)(*(int32_t *)(human + 0x70) + 0x4c);
  uintPtr5 = (uint32_t *)(human + 0x650);
  for (intValue3 = 5; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  world = Game_GetWorld(human,&stackUint_18,*(uint32_t *)(human + 0xa0),2);
  DynCube_Add(world);
  HumanView_AddToWorld((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  intValue3 = 0;
  if (0 < globalData_0056df98) {
    uintPtr4 = &globalData_0056df9c;
    do {
      AmmoList_SetLimit((AmmoList *)(uintptr_t)(human + 0x340), (int)(*uintPtr4), (int)(uintPtr4[1]));
      intValue3 = intValue3 + 1;
      uintPtr4 = uintPtr4 + 2;
    } while (intValue3 < globalData_0056df98);
  }
  StateMachine_Init(human + 0x2ec,HumanPlayer_UpdateBodyInput,&globalPointer_HumanPlayer_PlaySound_005385b4,
                    0,2,&globalData_00538710);
  *(uint8_t **)(human + 0x338) = &globalData_00538870;
  Human_InitDamage((Human *)(uintptr_t)(human), (HitAnims *)(uintptr_t)(&globalData_005389f8));
  *(uint32_t *)(human + 600) = globalData_0056e204;
  StateMachine_Init(human + 0xcf8,HumanPlayer_UpdateWeaponInput,
                    &globalPointer_HumanPlayer_WeaponDisabledEnter_00538678,1,0,0);
  *(uint8_t *)(human + 0xd44) = 0;
  *(uint8_t *)(human + 0xd45) = 0;
  *(uint32_t *)(human + 0xd48) = 0xffffffff;
  *(uint32_t *)(human + 0xd4c) = 0xffffffff;
  *(uint32_t *)(human + 0xd50) = 0xffffffff;
  *(uint32_t *)(human + 0xd54) = 0;
  *(uint32_t *)(human + 0xd58) = 0;
  *(uint32_t *)(human + 0xd5c) = 0;
  *(uint8_t *)(human + 0xd68) = 0;
  *(uint8_t *)(human + 0xd78) = 0;
  *(uint8_t *)(human + 0xd79) = 0;
  *(uint8_t *)(human + 0xd7a) = 0;
  *(uint32_t *)(human + 0xd8c) = 0;
  *(uint8_t *)(human + 0xd90) = 0;
  *(uint8_t *)(human + 0xd91) = 0;
  *(uint8_t *)(human + 0xd92) = 0;
  *(uint8_t *)(human + 0xd93) = 0;
  *(uint8_t *)(human + 0xd94) = 0;
  *(uint32_t *)(human + 0xd9c) = 0;
  *(uint8_t *)(human + 0xda0) = 0;
  *(uint8_t *)(human + 0xda1) = 0;
  *(uint32_t *)(human + 0xdbc) = 0;
  *(uint32_t *)(human + 0xdc0) = 0;
  *(uint32_t *)(human + 0xdc4) = 0;
  *(uint32_t *)(human + 0xdc8) = 0;
  *(uint32_t *)(human + 0xdcc) = 0;
  *(uint32_t *)(human + 0xdd0) = 0;
  *(uint32_t *)(human + 0xdd4) = 0;
  *(uint32_t *)(human + 0xdd8) = 0;
  *(uint32_t *)(human + 0xddc) = 0;
  *(uint32_t *)(human + 0xde0) = 0;
  *(uint32_t *)(human + 0xde4) = 0;
  *(uint32_t *)(human + 0xde8) = 0;
  return;

}
