/*
 * Project I.G.I. (2000) - decompiled function 00410370
 *
 * Name      : HumanPlayer_CreateHandler
 * Module    : human
 * Signature : void HumanPlayer_CreateHandler(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_CreateHandler(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_18 = 0;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_10 = 0;
  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0;
  stackUnsignedValue_4 = 0;
  unsignedValue1 = Human_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  DynObj_QtasklistIsFull(globalData_0056e210,parameter1);
  *(uint8_t *)(parameter1 + 0x695) = 1;
  *(uint8_t *)(parameter1 + 0x696) = 1;
  *(uint8_t *)(parameter1 + 0x697) = 1;
  *(uint8_t *)(parameter1 + 0x698) = 1;
  unsignedValue2 = Game_GetWorld(parameter1,0,0);
  BoneDynCubeObj_Init_004D9620(unsignedValue2);
  *(uint32_t *)(parameter1 + 0xcc) = 2;
  Human_PlayAnim(parameter1,2,0,0);
  BoneObj_Update(parameter1 + 0x78,parameter1 + 0x68);
  unsignedPointer4 = (uint32_t *)(*(int32_t *)(parameter1 + 0x70) + 0x4c);
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x650);
  for (integerValue3 = 5; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  unsignedValue2 = Game_GetWorld(parameter1,&stackUnsignedValue_18,*(uint32_t *)(parameter1 + 0xa0),2);
  DynCube_Add(unsignedValue2);
  HumanView_AddToWorld(*(uint32_t *)(parameter1 + 0x4ec));
  integerValue3 = 0;
  if (0 < globalData_0056df98) {
    unsignedPointer4 = &globalData_0056df9c;
    do {
      AmmoList_SetLimit(parameter1 + 0x340,*unsignedPointer4,unsignedPointer4[1]);
      integerValue3 = integerValue3 + 1;
      unsignedPointer4 = unsignedPointer4 + 2;
    } while (integerValue3 < globalData_0056df98);
  }
  StateMachine_Init(parameter1 + 0x2ec,HumanPlayer_UpdateBodyInput,&globalPointer_HumanPlayer_PlaySound_005385b4,
                    0,2,&globalData_00538710);
  *(uint8_t **)(parameter1 + 0x338) = &globalData_00538870;
  Human_InitDamage(parameter1,&globalData_005389f8);
  *(uint32_t *)(parameter1 + 600) = globalData_0056e204;
  StateMachine_Init(parameter1 + 0xcf8,HumanPlayer_UpdateWeaponInput,
                    &globalPointer_HumanPlayer_WeaponDisabledEnter_00538678,1,0,0);
  *(uint8_t *)(parameter1 + 0xd44) = 0;
  *(uint8_t *)(parameter1 + 0xd45) = 0;
  *(uint32_t *)(parameter1 + 0xd48) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0xd4c) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0xd50) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0xd54) = 0;
  *(uint32_t *)(parameter1 + 0xd58) = 0;
  *(uint32_t *)(parameter1 + 0xd5c) = 0;
  *(uint8_t *)(parameter1 + 0xd68) = 0;
  *(uint8_t *)(parameter1 + 0xd78) = 0;
  *(uint8_t *)(parameter1 + 0xd79) = 0;
  *(uint8_t *)(parameter1 + 0xd7a) = 0;
  *(uint32_t *)(parameter1 + 0xd8c) = 0;
  *(uint8_t *)(parameter1 + 0xd90) = 0;
  *(uint8_t *)(parameter1 + 0xd91) = 0;
  *(uint8_t *)(parameter1 + 0xd92) = 0;
  *(uint8_t *)(parameter1 + 0xd93) = 0;
  *(uint8_t *)(parameter1 + 0xd94) = 0;
  *(uint32_t *)(parameter1 + 0xd9c) = 0;
  *(uint8_t *)(parameter1 + 0xda0) = 0;
  *(uint8_t *)(parameter1 + 0xda1) = 0;
  *(uint32_t *)(parameter1 + 0xdbc) = 0;
  *(uint32_t *)(parameter1 + 0xdc0) = 0;
  *(uint32_t *)(parameter1 + 0xdc4) = 0;
  *(uint32_t *)(parameter1 + 0xdc8) = 0;
  *(uint32_t *)(parameter1 + 0xdcc) = 0;
  *(uint32_t *)(parameter1 + 0xdd0) = 0;
  *(uint32_t *)(parameter1 + 0xdd4) = 0;
  *(uint32_t *)(parameter1 + 0xdd8) = 0;
  *(uint32_t *)(parameter1 + 0xddc) = 0;
  *(uint32_t *)(parameter1 + 0xde0) = 0;
  *(uint32_t *)(parameter1 + 0xde4) = 0;
  *(uint32_t *)(parameter1 + 0xde8) = 0;
  return;
}
