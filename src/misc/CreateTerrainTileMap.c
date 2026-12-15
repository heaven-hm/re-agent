/*
 * Project I.G.I. (2000) - decompiled function 004C6760
 *
 * Name      : CreateTerrainTileMap
 * Module    : misc
 * Signature : uint32_t CreateTerrainTileMap(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t CreateTerrainTileMap(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint8_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t ** uPtrPtr5;
  uint8_t * stackPtrArr_18 [6];

  iVal3 = Script_GetArgInt(arg3,0);
  iVal4 = 0;
  do {
    iVal1 = iVal4 + 1;
    uVal2 = Script_GetArgInt(arg3,iVal1);
    (&globalData_00c30080)[iVal4 + iVal3 * 0x40] = uVal2;
    iVal4 = iVal1;
  } while (iVal1 < 0x40);
  stackPtrArr_18[0] = (uint8_t *)0x0;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x0;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr5 = stackPtrArr_18;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *arg1 = *uPtrPtr5;
    uPtrPtr5 = uPtrPtr5 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
