/*
 * Project I.G.I. (2000) - decompiled function 00496CE0
 *
 * Name      : Voice_ReadAdpcm
 * Module    : sound
 * Signature : void Voice_ReadAdpcm(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Voice_ReadAdpcm(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  uint16_t unsignedValue1;
  bool byteValue2;
  int32_t integerValue3;

  byteValue2 = false;
  unsignedValue1 = *(uint16_t *)(*(int32_t *)(parameter2 + 0xc) + 0x18);
  integerValue3 = (int32_t)((int32_t)(int16_t)unsignedValue1 * parameter3) / 2;
  if ((*(int32_t *)(parameter2 + 0x24) * (int32_t)(int16_t)unsignedValue1 & 1U) == 0) {
    if (((parameter3 & 1) == 0) || ((unsignedValue1 & 1) == 0)) goto label_00496d1c;
    byteValue2 = true;
  }
  integerValue3 = integerValue3 + 1;
label_00496d1c:
  if (0 < integerValue3) {
    Resource_Unpack(*(uint32_t *)(parameter2 + 0x18),&globalData_005ca674,integerValue3);
    File_Flush(*(uint32_t *)(parameter2 + 0x18));
    if (byteValue2) {
      File_Seek(*(uint32_t *)(parameter2 + 0x18),0xffffffff,1);
      File_Flush(*(uint32_t *)(parameter2 + 0x18));
    }
    Adpcm_Decode(&globalData_005ca674,parameter1,parameter3,parameter2 + 0x40);
  }
  return;
}
