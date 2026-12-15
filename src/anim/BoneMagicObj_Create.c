/*
 * Project I.G.I. (2000) - decompiled function 005318D0
 *
 * Name      : BoneMagicObj_Create
 * Module    : anim
 * Signature : void BoneMagicObj_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneMagicObj_Create(int32_t parameter1,uint32_t *parameter2)
{
  uint16_t *unsignedPointer1;
  int32_t integerValue2;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  integerValue2 = DynObj_Missing(*parameter2);
  if (integerValue2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedPointer1 = (uint16_t *)parameter2[0x23];
  *(uint16_t **)(parameter1 + 0x11c) = unsignedPointer1;
  BoneDynCubeObj_Init_004D9620(parameter2[1],parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*unsignedPointer1) & 0xFFFFULL))),integerValue2);
  DynCube_Add(parameter2[1],parameter1,parameter2 + 2,*(uint32_t *)(parameter1 + 0xa0),2);
  Anim_PlayNow(parameter1 + 0x68,0,*(uint32_t *)(*(int32_t *)(parameter1 + 0x11c) + 4),1);
  unsignedPointer3 = parameter2 + 8;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0xd8);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer3 = parameter2 + 0x18;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0xf0);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer3 = parameter2 + 0xe;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x78);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  BoneObj_Update((uint32_t *)(parameter1 + 0x78),parameter1 + 0x68);
  *(uint32_t *)(parameter1 + 0x118) = parameter2[0x22];
  *(uint32_t *)(parameter1 + 0x120) = 0;
  *(uint32_t *)(parameter1 + 0x124) = 0;
  *(uint32_t *)(parameter1 + 0x128) = 0;
  return;
}
