/*
 * Project I.G.I. (2000) - decompiled function 00456E50
 *
 * Name      : SoldierRPG_ParamsChanged
 * Module    : human
 * Signature : uint32_t SoldierRPG_ParamsChanged(int32_t arg1, uint32_t arg2)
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

uint32_t SoldierRPG_ParamsChanged(int32_t arg1, uint32_t arg2)
{
  uint32_t inEAX;
  uint16_t uVal5;
  uint16_t extraOutVar;
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr6;
  uint32_t * uPtr7;

  uVal5 = (uint16_t)((uint32_t)inEAX >> 0x10);
  if (*(char *)(arg1 + 0xd01) != '\0') {
    BoneDynCubeObj_Deinit(arg1);
    uVal5 = extraOutVar;
  }
  uVal1 = Game_GetWorld(arg1,((uint32_t)(((uint64_t)(uVal5) << 16) | ((uint64_t)(*(uint16_t *)(arg1 + 0xcf8)) & 0xFFFFULL))),0);
  BoneDynCubeObj_Init_004D9620(uVal1);
  *(uint32_t *)(arg1 + 0xcc) = 2;
  if (*(int32_t *)(arg1 + 0xcfc) == -1) {
    Human_PlayAnim(arg1,2,0,0);
  }
  else {
    iVal2 = Anim_Exists(arg1 + 0x68,0,*(int32_t *)(arg1 + 0xcfc));
    if (iVal2 == 0) {
      Warning_Show(string_Animation_d_not_found_0053e628,*(uint32_t *)(arg1 + 0xcfc));
      Human_PlayAnim(arg1,2,0,0);
    }
    else {
      Anim_Play(arg1 + 0x68,0,*(uint32_t *)(arg1 + 0xcfc),0,0);
    }
  }
  if (*(char *)(arg1 + 0xd01) == '\0') {
    uVal1 = Game_GetWorld(arg1,arg1 + 0xe0,*(uint32_t *)(arg1 + 0xa0),2);
    DynCube_Add(uVal1);
    *(uint8_t *)(arg1 + 0xd01) = 1;
    uVal3 = Param_GetChangedEvent();
    uVal4 = Human_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(arg1,arg2);
  }
  else {
    uVal3 = Param_GetChangedEvent();
    uVal4 = Human_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(arg1,arg2);
  }
  BoneObj_Update(arg1 + 0x78,arg1 + 0x68);
  uPtr6 = (uint32_t *)(*(int32_t *)(arg1 + 0x70) + 0x4c);
  uPtr7 = (uint32_t *)(arg1 + 0x650);
  for (iVal2 = 5; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr7 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr7 = uPtr7 + 1;
  }
  return;
}
