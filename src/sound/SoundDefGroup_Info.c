/*
 * Project I.G.I. (2000) - decompiled function 004EB620
 *
 * Name      : SoundDefGroup_Info
 * Module    : sound
 * Signature : void SoundDefGroup_Info(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGroup_Info(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = *(int32_t *)(parameter1 + 0x14);
  unsignedValue2 = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
              (integerValue1,parameter2);
  }
  if (*parameter2 == 0) {
    *parameter2 = parameter1 + 0x48;
  }
  return;
}
