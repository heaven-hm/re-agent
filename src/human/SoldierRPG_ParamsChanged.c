/*
 * Project I.G.I. (2000) - decompiled function 00456E50
 *
 * Name      : SoldierRPG_ParamsChanged
 * Module    : human
 * Signature : void SoldierRPG_ParamsChanged(int32_t parameter1,uint32_t parameter2)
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

void SoldierRPG_ParamsChanged(int32_t parameter1,uint32_t parameter2)
{
  uint32_t inputRegister;
  uint16_t unsignedValue5;
  uint16_t extraOutputRegister;
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;

  unsignedValue5 = (uint16_t)((uint32_t)inputRegister >> 0x10);
  if (*(char *)(parameter1 + 0xd01) != '\0') {
    BoneDynCubeObj_Deinit(parameter1);
    unsignedValue5 = extraOutputRegister;
  }
  unsignedValue1 = Game_GetWorld(parameter1,((uint32_t)(((uint64_t)(unsignedValue5) << 16) | ((uint64_t)(*(uint16_t *)(parameter1 + 0xcf8)) & 0xFFFFULL))),0);
  BoneDynCubeObj_Init_004D9620(unsignedValue1);
  *(uint32_t *)(parameter1 + 0xcc) = 2;
  if (*(int32_t *)(parameter1 + 0xcfc) == -1) {
    Human_PlayAnim(parameter1,2,0,0);
  }
  else {
    integerValue2 = Anim_Exists(parameter1 + 0x68,0,*(int32_t *)(parameter1 + 0xcfc));
    if (integerValue2 == 0) {
      Warning_Show(string_Animation_d_not_found_0053e628,*(uint32_t *)(parameter1 + 0xcfc));
      Human_PlayAnim(parameter1,2,0,0);
    }
    else {
      Bones_PlayAnimation(parameter1 + 0x68,0,*(uint32_t *)(parameter1 + 0xcfc),0,0);
    }
  }
  if (*(char *)(parameter1 + 0xd01) == '\0') {
    unsignedValue1 = Game_GetWorld(parameter1,parameter1 + 0xe0,*(uint32_t *)(parameter1 + 0xa0),2);
    DynCube_Add(unsignedValue1);
    *(uint8_t *)(parameter1 + 0xd01) = 1;
    unsignedValue3 = Param_GetChangedEvent();
    unsignedValue4 = Human_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(parameter1,parameter2);
  }
  else {
    unsignedValue3 = Param_GetChangedEvent();
    unsignedValue4 = Human_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(parameter1,parameter2);
  }
  BoneObj_Update(parameter1 + 0x78,parameter1 + 0x68);
  unsignedPointer6 = (uint32_t *)(*(int32_t *)(parameter1 + 0x70) + 0x4c);
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x650);
  for (integerValue2 = 5; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer7 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  return;
}
