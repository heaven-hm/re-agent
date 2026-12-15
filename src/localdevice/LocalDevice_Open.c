/*
 * Project I.G.I. (2000) - decompiled function 0050A370
 *
 * Name      : LocalDevice_Open
 * Module    : localdevice
 * Signature : int32_t LocalDevice_Open(uint32_t arg1, int32_t arg2, int32_t arg3)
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

int32_t LocalDevice_Open(uint32_t arg1, int32_t arg2, int32_t arg3)
{
  int32_t * ptrVal1;
  uint8_t ** uPtrPtr2;
  int32_t iVal3;
  int32_t iVal4;

  iVal4 = 0;
  ptrVal1 = &globalData_00a7b6e8;
  do {
    if (*ptrVal1 == 0) {
      iVal4 = iVal4 * 0xac + 0xa7b640;
      goto label_0050a3a6;
    }
    ptrVal1 = ptrVal1 + 0x2b;
    iVal4 = iVal4 + 1;
  } while ((int32_t)ptrVal1 < 0xa7c1a8);
  iVal4 = arg2;
label_0050a3a6:
  if (iVal4 == 0) {
    return 0;
  }
  if (arg3 == 1) {
    uPtrPtr2 = (uint8_t **)&globalData_00536298;
  }
  else if (arg3 == 2) {
    uPtrPtr2 = (uint8_t **)&globalData_0054e9bc;
  }
  else {
    if (arg3 != 3) {
      Error_Show(string_Illegal_openmode_X_for_file_0054e9c4,arg3,arg2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    uPtrPtr2 = &globalPointer_globalData_0054e9c0;
  }
  iVal3 = File_Open(arg2,uPtrPtr2);
  if (iVal3 == 0) {
    return 0;
  }
  *(int32_t *)(iVal4 + 0x98) = iVal3;
  *(int32_t *)(iVal4 + 0xa4) = arg3;
  *(uint32_t *)(iVal4 + 0xa8) = 1;
  *(uint32_t *)(iVal4 + 0x9c) = 0;
  *(uint32_t *)(iVal4 + 0xa0) = 0;
  return iVal4;
}
