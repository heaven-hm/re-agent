/*
 * Project I.G.I. (2000) - decompiled function 00495CD0
 *
 * Name      : Stream_Fill
 * Module    : misc
 * Signature : int Stream_Fill(IDirectSoundBuffer * buf, DWORD dwordValue, DWORD dwordValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int Stream_Fill(IDirectSoundBuffer * buf, DWORD dwordValue, DWORD dwordValue2)
{
  int32_t * buffer = (int32_t *)igi_ptr((uintptr_t)(buf));
  uint32_t offset = (uint32_t)(dwordValue);
  int32_t size = (int32_t)(dwordValue2);
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t intValue3;
  bool byteValue4;
  uint32_t * uintPtr5;
  uint32_t uintValue6;

  intValue2 = size;
  ptrVal1 = buffer;
  uintValue6 = 0;
  uintPtr5 = &size;
  intValue3 = (**(CodePointer **)(*buffer + 0x2c))(buffer,offset,size,&buffer,uintPtr5,0,0,0);
  if (intValue3 != 0) {
    return (int)(false);
  }
  byteValue4 = (uint32_t)(globalData_005ca1a0 + intValue2) <= globalData_005ca19c;
  if (byteValue4) {
    File_Read((File *)(uintptr_t)(globalData_005ca194), (void *)(uintptr_t)(uintPtr5), (int)(intValue2));
    globalData_005ca1a0 = globalData_005ca1a0 + intValue2;
  }
  else {
    intValue3 = globalData_005ca19c - globalData_005ca1a0;
    File_Read((File *)(uintptr_t)(globalData_005ca194), (void *)(uintptr_t)(uintPtr5), (int)(intValue3));
    File_Seek((File *)(uintptr_t)(globalData_005ca194), (int)(0x2c), (int)(0));
    File_Read((File *)(uintptr_t)(globalData_005ca194), (void *)(uintptr_t)(intValue3 + (int32_t)uintPtr5), (int)(intValue2 - intValue3));
    globalData_005ca1a0 = intValue2 - intValue3;
  }
  (**(CodePointer **)(*ptrVal1 + 0x4c))(ptrVal1,uintPtr5,uintValue6,0,0);
  return (int)(!byteValue4);

}
