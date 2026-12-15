/*
 * Project I.G.I. (2000) - decompiled function 004F4060
 *
 * Name      : AnimTask_SendControl
 * Module    : anim
 * Signature : void AnimTask_SendControl(int32_t parameter1)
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

void AnimTask_SendControl(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t localValue_8;
  int32_t localValue_4;

  integerValue1 = Task_FindById(*(uint32_t *)(parameter1 + 0x2014c));
  if (integerValue1 != 0) {
    localValue_8 = *(uint32_t *)(parameter1 + 0x20154);
    localValue_4 = parameter1 + 0x6c;
    unsignedValue2 = Vehicle_GetControlEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                (integerValue1,&localValue_8);
    }
  }
  return;
}
