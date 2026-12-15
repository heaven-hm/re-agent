/*
 * Project I.G.I. (2000) - decompiled function 0040DA80
 *
 * Name      : HumanPlayer_LadderOffTopUpdate
 * Module    : human
 * Signature : void HumanPlayer_LadderOffTopUpdate(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_LadderOffTopUpdate(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  CodePointer *codePointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t stackUnsignedValue_3c;
  uint32_t stackUnsignedValue_38;
  uint32_t stackUnsignedValue_34;
  uint32_t stackUnsignedValue_30;
  uint32_t stackUnsignedValue_2c;
  int32_t stackIntegerValue_28;
  int32_t stackIntegerValue_24;
  uint8_t stackArray_20 [32];

  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  if ((*(int32_t *)(parameter2 + 0x538) == 8) &&
     (*(float *)(parameter2 + 0x540) != *(float *)(parameter2 + 0xd88))) {
    *(uint32_t *)(parameter2 + 0xd88) = *(uint32_t *)(parameter2 + 0x540);
    integerValue4 = *(int32_t *)(&globalData_00538c18 + *(int32_t *)(parameter2 + 0xd8c) * 4);
    *(uint32_t *)(parameter2 + 0xd8c) = (*(int32_t *)(parameter2 + 0xd8c) + 1U) % 0xc;
    Game_DataSymbolLoad(stackArray_20,string_walk_ladder_d_00538db4,integerValue4 + 1);
    unsignedValue3 = Script_FormatString(stackArray_20);
    integerValue4 = Sound_Play(unsignedValue3);
    if (integerValue4 != 0) {
      Sound_SetPos(integerValue4,parameter2 + 0x20);
    }
    stackUnsignedValue_38 = *(uint32_t *)(parameter2 + 0xfc);
    stackUnsignedValue_3c = 0xe;
    stackUnsignedValue_34 = 0x46;
    stackUnsignedValue_30 = 0x46a00000;
    stackUnsignedValue_2c = DynCubeObj_GetPosition(parameter2);
    stackIntegerValue_28 = parameter2;
    stackIntegerValue_24 = parameter2;
    AI_EventBroadcast(&stackUnsignedValue_3c);
  }
  if ((unsignedValue1 & 1) != 0) {
    *(uint8_t *)(parameter2 + 0xd7a) = 1;
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer2 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x20000) != 0) {
    *(uint8_t *)(parameter2 + 0xd7a) = 1;
  }
  return;
}
