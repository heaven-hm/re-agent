/*
 * Project I.G.I. (2000) - decompiled function 0050A370
 *
 * Name      : LocalDevice_Open
 * Module    : localdevice
 * Signature : int32_t LocalDevice_Open(uint32_t parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

int32_t LocalDevice_Open(uint32_t parameter1,int32_t parameter2,int32_t parameter3)
{
  int32_t *pointerValue1;
  uint8_t **unsignedPointerPointer2;
  int32_t integerValue3;
  int32_t integerValue4;

  integerValue4 = 0;
  pointerValue1 = &globalData_00a7b6e8;
  do {
    if (*pointerValue1 == 0) {
      integerValue4 = integerValue4 * 0xac + 0xa7b640;
      goto label_0050a3a6;
    }
    pointerValue1 = pointerValue1 + 0x2b;
    integerValue4 = integerValue4 + 1;
  } while ((int32_t)pointerValue1 < 0xa7c1a8);
  integerValue4 = parameter2;
label_0050a3a6:
  if (integerValue4 == 0) {
    return 0;
  }
  if (parameter3 == 1) {
    unsignedPointerPointer2 = (uint8_t **)&globalData_00536298;
  }
  else if (parameter3 == 2) {
    unsignedPointerPointer2 = (uint8_t **)&globalData_0054e9bc;
  }
  else {
    if (parameter3 != 3) {
      Error_Show(string_Illegal_openmode_X_for_file_0054e9c4,parameter3,parameter2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    unsignedPointerPointer2 = &globalPointer_globalData_0054e9c0;
  }
  integerValue3 = File_Open(parameter2,unsignedPointerPointer2);
  if (integerValue3 == 0) {
    return 0;
  }
  *(int32_t *)(integerValue4 + 0x98) = integerValue3;
  *(int32_t *)(integerValue4 + 0xa4) = parameter3;
  *(uint32_t *)(integerValue4 + 0xa8) = 1;
  *(uint32_t *)(integerValue4 + 0x9c) = 0;
  *(uint32_t *)(integerValue4 + 0xa0) = 0;
  return integerValue4;
}
