/*
 * Project I.G.I. (2000) - decompiled function 0045EB30
 *
 * Name      : HumanAI_InvokeQtasklistIsFull
 * Module    : human
 * Signature : uint32_t HumanAI_InvokeQtasklistIsFull(int32_t arg1)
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

uint32_t HumanAI_InvokeQtasklistIsFull(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t * uPtr2;
  uint8_t * uPtr3;
  int32_t iVal4;

  QTaskList_Add(globalData_005bdc24,arg1);
  AIDetection_Add(arg1);
  uVal1 = Game_GetTaskList3(arg1);
  QTaskList_Add(uVal1);
  HumanCamera_AddHuman(arg1);
  Human_Reset(arg1);
  *(uint32_t *)(arg1 + 0xe0) = 0;
  *(uint32_t *)(arg1 + 0xe8) = 0;
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint32_t *)(arg1 + 0xe4) = 0;
  *(uint32_t *)(arg1 + 0xec) = 0;
  *(uint32_t *)(arg1 + 0xf4) = 0;
  *(uint32_t *)(arg1 + 0xf8) = 0;
  *(uint8_t *)(arg1 + 0x100) = 0;
  *(uint32_t *)(arg1 + 0xfc) = 0xffffffff;
  WeaponSlots_Init(arg1 + 0x4c4);
  *(uint8_t *)(arg1 + 0x4d1) = 0;
  *(uint8_t *)(arg1 + 0x4d2) = 0;
  *(uint8_t *)(arg1 + 0x4d3) = 0;
  *(uint8_t *)(arg1 + 0x4d0) = 1;
  *(uint32_t *)(arg1 + 0x4d4) = 0x3f800000;
  uVal1 = HumanView_New(arg1);
  *(uint32_t *)(arg1 + 0x4ec) = uVal1;
  uVal1 = Shadow_New
                    (arg1,arg1 + 2000,arg1 + 0x7e8,(uint32_t *)(arg1 + 0x7ec),
                     arg1 + 0x7f0,arg1 + 0x7f4,0x4a7a0000,0x44e66666,globalData_005bdb0c + 0x18);
  *(uint32_t *)(arg1 + 0x808) = 0;
  *(uint32_t *)(arg1 + 0x810) = 0;
  *(uint32_t *)(arg1 + 0x818) = 0;
  *(uint32_t *)(arg1 + 0x820) = 0;
  *(uint32_t *)(arg1 + 0x828) = 0;
  *(uint32_t *)(arg1 + 0x830) = 0;
  *(uint32_t *)(arg1 + 0x7cc) = uVal1;
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x7e8)) = 1;
  *(uint32_t *)(arg1 + 0x7ec) = 0;
  *(uint32_t *)(arg1 + 0x800) = 0;
  *(uint32_t *)(arg1 + 0x80c) = 0;
  *(uint32_t *)(arg1 + 0x814) = 0;
  *(uint32_t *)(arg1 + 0x81c) = 0;
  *(uint32_t *)(arg1 + 0x824) = 0;
  *(uint32_t *)(arg1 + 0x82c) = 0;
  *(uint32_t *)(arg1 + 0x834) = 0;
  uVal1 = Game_CountHuman();
  *(uint32_t *)(arg1 + 0x7c0) = uVal1;
  *(uint32_t *)(arg1 + 0x7c4) = 0xffffffff;
  *(uint8_t *)(arg1 + 0x7c8) = 0;
  *(uint8_t *)(arg1 + 0xcf4) = 0;
  *(uint32_t *)(arg1 + 0x850) = 0;
  uPtr2 = (uint32_t *)(arg1 + 0x854);
  uPtr3 = (uint8_t *)(arg1 + 0x8d4);
  iVal4 = 0x20;
  do {
    *uPtr3 = 0;
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
    uPtr3 = uPtr3 + 0x21;
    iVal4 = iVal4 + -1;
  } while (iVal4 != 0);
  return;
}
