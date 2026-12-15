/*
 * Project I.G.I. (2000) - decompiled function 00495CD0
 *
 * Name      : Stream_Fill
 * Module    : misc
 * Signature : bool Stream_Fill(int32_t *parameter1,uint32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

bool Stream_Fill(int32_t *parameter1,uint32_t parameter2,int32_t parameter3)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  bool byteValue4;
  uint32_t *unsignedPointer5;
  uint32_t unsignedValue6;

  integerValue2 = parameter3;
  pointerValue1 = parameter1;
  unsignedValue6 = 0;
  unsignedPointer5 = &parameter3;
  integerValue3 = (**(CodePointer **)(*parameter1 + 0x2c))(parameter1,parameter2,parameter3,&parameter1,unsignedPointer5,0,0,0);
  if (integerValue3 != 0) {
    return false;
  }
  byteValue4 = (uint32_t)(globalData_005ca1a0 + integerValue2) <= globalData_005ca19c;
  if (byteValue4) {
    Resource_Unpack(globalData_005ca194,unsignedPointer5,integerValue2);
    globalData_005ca1a0 = globalData_005ca1a0 + integerValue2;
  }
  else {
    integerValue3 = globalData_005ca19c - globalData_005ca1a0;
    Resource_Unpack(globalData_005ca194,unsignedPointer5,integerValue3);
    File_Seek(globalData_005ca194,0x2c,0);
    Resource_Unpack(globalData_005ca194,integerValue3 + (int32_t)unsignedPointer5,integerValue2 - integerValue3);
    globalData_005ca1a0 = integerValue2 - integerValue3;
  }
  (**(CodePointer **)(*pointerValue1 + 0x4c))(pointerValue1,unsignedPointer5,unsignedValue6,0,0);
  return !byteValue4;
}
