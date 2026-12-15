/*
 * Project I.G.I. (2000) - decompiled function 00496CE0
 *
 * Name      : Voice_ReadAdpcm
 * Module    : sound
 * Signature : uint32_t Voice_ReadAdpcm(uint32_t arg1, int32_t arg2, uint32_t arg3)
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

uint32_t Voice_ReadAdpcm(uint32_t arg1, int32_t arg2, uint32_t arg3)
{
  uint16_t uVal1;
  bool bVal2;
  int32_t iVal3;

  bVal2 = false;
  uVal1 = *(uint16_t *)(*(int32_t *)(arg2 + 0xc) + 0x18);
  iVal3 = (int32_t)((int32_t)(int16_t)uVal1 * arg3) / 2;
  if ((*(int32_t *)(arg2 + 0x24) * (int32_t)(int16_t)uVal1 & 1U) == 0) {
    if (((arg3 & 1) == 0) || ((uVal1 & 1) == 0)) goto label_00496d1c;
    bVal2 = true;
  }
  iVal3 = iVal3 + 1;
label_00496d1c:
  if (0 < iVal3) {
    File_Read(*(uint32_t *)(arg2 + 0x18),&globalData_005ca674,iVal3);
    File_Flush(*(uint32_t *)(arg2 + 0x18));
    if (bVal2) {
      File_Seek(*(uint32_t *)(arg2 + 0x18),0xffffffff,1);
      File_Flush(*(uint32_t *)(arg2 + 0x18));
    }
    Adpcm_Decode(&globalData_005ca674,arg1,arg3,arg2 + 0x40);
  }
  return;
}
