/*
 * Project I.G.I. (2000) - decompiled function 0045EB30
 *
 * Name      : HumanAI_InvokeQtasklistIsFull
 * Module    : human
 * Signature : void HumanAI_InvokeQtasklistIsFull(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_InvokeQtasklistIsFull(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;
  uint8_t *unsignedPointer3;
  int32_t integerValue4;

  DynObj_QtasklistIsFull(globalData_005bdc24,parameter1);
  AIDetection_Add(parameter1);
  unsignedValue1 = Game_GetTaskList3(parameter1);
  DynObj_QtasklistIsFull(unsignedValue1);
  HumanCamera_AddHuman(parameter1);
  Human_Reset(parameter1);
  *(uint32_t *)(parameter1 + 0xe0) = 0;
  *(uint32_t *)(parameter1 + 0xe8) = 0;
  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint32_t *)(parameter1 + 0xe4) = 0;
  *(uint32_t *)(parameter1 + 0xec) = 0;
  *(uint32_t *)(parameter1 + 0xf4) = 0;
  *(uint32_t *)(parameter1 + 0xf8) = 0;
  *(uint8_t *)(parameter1 + 0x100) = 0;
  *(uint32_t *)(parameter1 + 0xfc) = 0xffffffff;
  WeaponSlots_Init(parameter1 + 0x4c4);
  *(uint8_t *)(parameter1 + 0x4d1) = 0;
  *(uint8_t *)(parameter1 + 0x4d2) = 0;
  *(uint8_t *)(parameter1 + 0x4d3) = 0;
  *(uint8_t *)(parameter1 + 0x4d0) = 1;
  *(uint32_t *)(parameter1 + 0x4d4) = 0x3f800000;
  unsignedValue1 = HumanView_New(parameter1);
  *(uint32_t *)(parameter1 + 0x4ec) = unsignedValue1;
  unsignedValue1 = SoundSys_SetFrequency
                    (parameter1,parameter1 + 2000,parameter1 + 0x7e8,(uint32_t *)(parameter1 + 0x7ec),
                     parameter1 + 0x7f0,parameter1 + 0x7f4,0x4a7a0000,0x44e66666,globalData_005bdb0c + 0x18);
  *(uint32_t *)(parameter1 + 0x808) = 0;
  *(uint32_t *)(parameter1 + 0x810) = 0;
  *(uint32_t *)(parameter1 + 0x818) = 0;
  *(uint32_t *)(parameter1 + 0x820) = 0;
  *(uint32_t *)(parameter1 + 0x828) = 0;
  *(uint32_t *)(parameter1 + 0x830) = 0;
  *(uint32_t *)(parameter1 + 0x7cc) = unsignedValue1;
  *(uint32_t *)(parameter1 + 0x7e8) = 1;
  *(uint32_t *)(parameter1 + 0x7ec) = 0;
  *(uint32_t *)(parameter1 + 0x800) = 0;
  *(uint32_t *)(parameter1 + 0x80c) = 0;
  *(uint32_t *)(parameter1 + 0x814) = 0;
  *(uint32_t *)(parameter1 + 0x81c) = 0;
  *(uint32_t *)(parameter1 + 0x824) = 0;
  *(uint32_t *)(parameter1 + 0x82c) = 0;
  *(uint32_t *)(parameter1 + 0x834) = 0;
  unsignedValue1 = Game_CountHuman();
  *(uint32_t *)(parameter1 + 0x7c0) = unsignedValue1;
  *(uint32_t *)(parameter1 + 0x7c4) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x7c8) = 0;
  *(uint8_t *)(parameter1 + 0xcf4) = 0;
  *(uint32_t *)(parameter1 + 0x850) = 0;
  unsignedPointer2 = (uint32_t *)(parameter1 + 0x854);
  unsignedPointer3 = (uint8_t *)(parameter1 + 0x8d4);
  integerValue4 = 0x20;
  do {
    *unsignedPointer3 = 0;
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer3 = unsignedPointer3 + 0x21;
    integerValue4 = integerValue4 + -1;
  } while (integerValue4 != 0);
  return;
}
