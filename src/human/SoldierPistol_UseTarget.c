/*
 * Project I.G.I. (2000) - decompiled function 00459D50
 *
 * Name      : SoldierPistol_UseTarget
 * Module    : human
 * Signature : uint32_t SoldierPistol_UseTarget(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t SoldierPistol_UseTarget(int32_t arg1)
{
  CodePointer * cPtr1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  int32_t aiStack_50 [2];
  uint32_t stackArr_48 [6];
  uint32_t stackArr_30 [7];
  int32_t stackI_14;
  int32_t stackI_10;
  uint32_t stackU_c;

  iVal2 = arg1;
  iVal3 = Task_FindById(*(uint32_t *)(arg1 + 0xd10));
  if (iVal3 != 0) {
    Human_SetClimbObject(iVal2,iVal3);
    arg1 = 0;
    uVal4 = Game_GetEvent3();
    if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])
                (iVal3,&arg1);
    }
    if (arg1 == 2) {
      Switch_Press(iVal3);
    }
    else if (arg1 == 3) {
      Door_Toggle(iVal3);
      *(uint32_t *)(iVal2 + 0x2f8) = *(uint32_t *)(iVal2 + 0x2fc);
      *(uint32_t *)(iVal2 + 0x2fc) = 0x25;
      cPtr1 = *(CodePointer **)(*(int32_t *)(iVal2 + 0x2f0) + 0x94);
      *(CodePointer **)(iVal2 + 0x300) = cPtr1;
      (*cPtr1)(iVal2 + 0x2ec,iVal2);
    }
    else if (arg1 == 6) {
      *(uint32_t *)(iVal2 + 0x2f8) = *(uint32_t *)(iVal2 + 0x2fc);
      *(uint32_t *)(iVal2 + 0x2fc) = 0x24;
      cPtr1 = *(CodePointer **)(*(int32_t *)(iVal2 + 0x2f0) + 0x90);
      *(CodePointer **)(iVal2 + 0x300) = cPtr1;
      (*cPtr1)(iVal2 + 0x2ec,iVal2);
    }
    aiStack_50[0] = iVal2;
    uPtr6 = (uint32_t *)(iVal2 + 0x20);
    uPtr7 = stackArr_48;
    for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
      *uPtr7 = *uPtr6;
      uPtr6 = uPtr6 + 1;
      uPtr7 = uPtr7 + 1;
    }
    stackI_14 = iVal2 + 0x1b0;
    stackI_10 = iVal2 + 0x110;
    uPtr6 = (uint32_t *)(iVal2 + 0x534);
    uPtr7 = stackArr_30;
    for (iVal5 = 7; iVal5 != 0; iVal5 = iVal5 + -1) {
      *uPtr7 = *uPtr6;
      uPtr6 = uPtr6 + 1;
      uPtr7 = uPtr7 + 1;
    }
    stackU_c = 0;
    uVal4 = Game_GetEvent4();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])
              (iVal3,aiStack_50);
    *(int32_t *)(iVal2 + 0x7bc) = *(int32_t *)(iVal2 + 0x7bc) + 1;
  }
  return;
}
