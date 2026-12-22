/*
 * Project I.G.I. (2000) - decompiled function 00456E50
 *
 * Name      : SoldierRPG_ParamsChanged
 * Module    : human
 * Signature : void SoldierRPG_ParamsChanged(Soldier * soldier, void * dataPtr)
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

void SoldierRPG_ParamsChanged(Soldier * soldier, void * dataPtr)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t inEAX;
  uint16_t uintValue5;
  uint16_t extraOutVar;
  uint32_t world;
  int32_t intValue2;
  uint32_t changedEvent;
  uint32_t type;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;

  uintValue5 = (uint16_t)((uint32_t)inEAX >> 0x10);
  if (*(char *)(human + 0xd01) != '\0') {
    BoneDynCubeObj_Deinit((BoneDynCubeObj *)(uintptr_t)(human));
    uintValue5 = extraOutVar;
  }
  world = Game_GetWorld(human,((uint32_t)(((uint64_t)(uintValue5) << 16) | ((uint64_t)(*(uint16_t *)(human + 0xcf8)) & 0xFFFFULL))),0);
  BoneDynCubeObj_Init_004D9620(world);
  *(uint32_t *)(human + 0xcc) = 2;
  if (*(int32_t *)(human + 0xcfc) == -1) {
    Human_PlayAnim((Human *)(uintptr_t)(human), (int)(2), (int)(0), (float)(0));
  }
  else {
    intValue2 = Anim_Exists((BoneObj *)(uintptr_t)(human + 0x68), (int)(0), (int)(*(int32_t *)(human + 0xcfc)));
    if (intValue2 == 0) {
      Warning_Show((const char *)(uintptr_t)(string_Animation_d_not_found_0053e628), *(uint32_t *)(human + 0xcfc));
      Human_PlayAnim((Human *)(uintptr_t)(human), (int)(2), (int)(0), (float)(0));
    }
    else {
      Anim_Play(human + 0x68,0,*(uint32_t *)(human + 0xcfc),0,0);
    }
  }
  if (*(char *)(human + 0xd01) == '\0') {
    world = Game_GetWorld(human,human + 0xe0,*(uint32_t *)(human + 0xa0),2);
    DynCube_Add(world);
    *(uint8_t *)(human + 0xd01) = 1;
    changedEvent = Param_GetChangedEvent();
    type = Human_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(human,arg);
  }
  else {
    changedEvent = Param_GetChangedEvent();
    type = Human_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(human,arg);
  }
  BoneObj_Update((const Matrix *)(uintptr_t)(human + 0x78), (BoneObj *)(uintptr_t)(human + 0x68));
  uintPtr6 = (uint32_t *)(*(int32_t *)(human + 0x70) + 0x4c);
  uintPtr7 = (uint32_t *)(human + 0x650);
  for (intValue2 = 5; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr7 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  return;

}
