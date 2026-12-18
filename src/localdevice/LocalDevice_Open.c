/*
 * Project I.G.I. (2000) - decompiled function 0050A370
 *
 * Name      : LocalDevice_Open
 * Module    : localdevice
 * Signature : LocalFile * LocalDevice_Open(int intValue, const char * text, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

LocalFile * LocalDevice_Open(int intValue, const char * text, int intValue2)
{
  uint32_t dev = (uint32_t)(intValue);
  int32_t path = (int32_t)igi_guest_addr((const void *)(text));
  int32_t mode = (int32_t)(intValue2);
  int32_t * ptrVal1;
  uint8_t ** uintPtrPtr2;
  int32_t open;
  int32_t intValue4;

  intValue4 = 0;
  ptrVal1 = &globalData_00a7b6e8;
  do {
    if (*ptrVal1 == 0) {
      intValue4 = intValue4 * 0xac + 0xa7b640;
      goto label_0050a3a6;
    }
    ptrVal1 = ptrVal1 + 0x2b;
    intValue4 = intValue4 + 1;
  } while ((int32_t)ptrVal1 < 0xa7c1a8);
  intValue4 = path;
label_0050a3a6:
  if (intValue4 == 0) {
    return (LocalFile *)igi_guest_ptr((uint32_t)(0));
  }
  if (mode == 1) {
    uintPtrPtr2 = (uint8_t **)&globalData_00536298;
  }
  else if (mode == 2) {
    uintPtrPtr2 = (uint8_t **)&globalData_0054e9bc;
  }
  else {
    if (mode != 3) {
      Error_Show((const char *)(uintptr_t)(string_Illegal_openmode_X_for_file_0054e9c4), mode, path);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    uintPtrPtr2 = &globalPointer_globalData_0054e9c0;
  }
  open = File_Open(path,uintPtrPtr2);
  if (open == 0) {
    return (LocalFile *)igi_guest_ptr((uint32_t)(0));
  }
  *((int32_t *)igi_ptr((uintptr_t)((intValue4 + 0x98)))) = open;
  *((int32_t *)igi_ptr((uintptr_t)((intValue4 + 0xa4)))) = mode;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue4 + 0xa8)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue4 + 0x9c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue4 + 0xa0)))) = 0;
  return (LocalFile *)igi_guest_ptr((uint32_t)(intValue4));

}
