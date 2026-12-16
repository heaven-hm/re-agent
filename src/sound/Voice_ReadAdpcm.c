/*
 * Project I.G.I. (2000) - decompiled function 00496CE0
 *
 * Name      : Voice_ReadAdpcm
 * Module    : sound
 * Signature : uint32_t Voice_ReadAdpcm(uint32_t param1, int32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Voice_ReadAdpcm(uint32_t param1, int32_t param2, uint32_t param3)
{
  uint16_t uintValue1;
  bool byteValue2;
  int32_t intValue3;

  byteValue2 = false;
  uintValue1 = *(uint16_t *)(*(int32_t *)(param2 + 0xc) + 0x18);
  intValue3 = (int32_t)((int32_t)(int16_t)uintValue1 * param3) / 2;
  if ((*(int32_t *)(param2 + 0x24) * (int32_t)(int16_t)uintValue1 & 1U) == 0) {
    if (((param3 & 1) == 0) || ((uintValue1 & 1) == 0)) goto label_00496d1c;
    byteValue2 = true;
  }
  intValue3 = intValue3 + 1;
label_00496d1c:
  if (0 < intValue3) {
    File_Read((File *)(uintptr_t)(*(uint32_t *)(param2 + 0x18)), (void *)(uintptr_t)(&globalData_005ca674), (int)(intValue3));
    File_Flush(*(uint32_t *)(param2 + 0x18));
    if (byteValue2) {
      File_Seek((File *)(uintptr_t)(*(uint32_t *)(param2 + 0x18)), (int)(0xffffffff), (int)(1));
      File_Flush(*(uint32_t *)(param2 + 0x18));
    }
    Adpcm_Decode((const unsigned char *)(uintptr_t)(&globalData_005ca674), (short *)(uintptr_t)(param1), (int)(param3), (AdpcmState *)(uintptr_t)(param2 + 0x40));
  }
  return 0;
}
