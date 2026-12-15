/*
 * Project I.G.I. (2000) - decompiled function 00459D50
 *
 * Name      : SoldierPistol_UseTarget
 * Module    : human
 * Signature : void SoldierPistol_UseTarget(int32_t parameter1)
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

void SoldierPistol_UseTarget(int32_t parameter1)
{
  CodePointer *codePointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  int32_t aiStack_50 [2];
  uint32_t stackArray_48 [6];
  uint32_t stackArray_30 [7];
  int32_t stackIntegerValue_14;
  int32_t stackIntegerValue_10;
  uint32_t stackUnsignedValue_c;

  integerValue2 = parameter1;
  integerValue3 = Task_FindById(*(uint32_t *)(parameter1 + 0xd10));
  if (integerValue3 != 0) {
    Human_SetClimbObject(integerValue2,integerValue3);
    parameter1 = 0;
    unsignedValue4 = Game_GetEvent3();
    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])
                (integerValue3,&parameter1);
    }
    if (parameter1 == 2) {
      Switch_Press(integerValue3);
    }
    else if (parameter1 == 3) {
      Door_Toggle(integerValue3);
      *(uint32_t *)(integerValue2 + 0x2f8) = *(uint32_t *)(integerValue2 + 0x2fc);
      *(uint32_t *)(integerValue2 + 0x2fc) = 0x25;
      codePointer1 = *(CodePointer **)(*(int32_t *)(integerValue2 + 0x2f0) + 0x94);
      *(CodePointer **)(integerValue2 + 0x300) = codePointer1;
      (*codePointer1)(integerValue2 + 0x2ec,integerValue2);
    }
    else if (parameter1 == 6) {
      *(uint32_t *)(integerValue2 + 0x2f8) = *(uint32_t *)(integerValue2 + 0x2fc);
      *(uint32_t *)(integerValue2 + 0x2fc) = 0x24;
      codePointer1 = *(CodePointer **)(*(int32_t *)(integerValue2 + 0x2f0) + 0x90);
      *(CodePointer **)(integerValue2 + 0x300) = codePointer1;
      (*codePointer1)(integerValue2 + 0x2ec,integerValue2);
    }
    aiStack_50[0] = integerValue2;
    unsignedPointer6 = (uint32_t *)(integerValue2 + 0x20);
    unsignedPointer7 = stackArray_48;
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *unsignedPointer7 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    }
    stackIntegerValue_14 = integerValue2 + 0x1b0;
    stackIntegerValue_10 = integerValue2 + 0x110;
    unsignedPointer6 = (uint32_t *)(integerValue2 + 0x534);
    unsignedPointer7 = stackArray_30;
    for (integerValue5 = 7; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *unsignedPointer7 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    }
    stackUnsignedValue_c = 0;
    unsignedValue4 = Game_GetEvent4();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])
              (integerValue3,aiStack_50);
    *(int32_t *)(integerValue2 + 0x7bc) = *(int32_t *)(integerValue2 + 0x7bc) + 1;
  }
  return;
}
