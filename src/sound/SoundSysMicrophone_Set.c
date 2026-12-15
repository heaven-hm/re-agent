/*
 * Project I.G.I. (2000) - decompiled function 004EBBF0
 *
 * Name      : SoundSysMicrophone_Set
 * Module    : sound
 * Signature : void SoundSysMicrophone_Set(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSysMicrophone_Set(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  localValue_18 = 0;
  unsignedPointer2 = parameter2;
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x20);
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer3 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  unsignedPointer2 = parameter3;
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x48);
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer3 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  localValue_14 = 0;
  localValue_10 = 0;
  localValue_c = 0;
  localValue_8 = 0;
  localValue_4 = 0;
  Sound_SetListener(parameter2,parameter3,&localValue_18);
  return;
}
