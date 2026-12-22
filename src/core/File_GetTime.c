/*
 * Project I.G.I. (2000) - decompiled function 004B1820
 *
 * Name      : File_GetTime
 * Module    : core
 * Signature : int File_GetTime(void * dataPtr, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int File_GetTime(void * dataPtr, const char * text)
{
  uint32_t filetime = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t path = (uint32_t)igi_guest_addr((const void *)(text));
  char * charPtr1;
  char charValue2;
  int32_t find;
  int32_t intValue4;
  int32_t intValue5;
  char localVar_200;
  char acStack_1ff [511];

  intValue5 = 0;
  while( true ) {
    intValue5 = File_ResolvePath(&localVar_200,path,intValue5);
    find = Device_Find(&localVar_200);
    intValue4 = 0;
    charValue2 = localVar_200;
    while ((charValue2 != '\0' && (charValue2 != ':'))) {
      charPtr1 = acStack_1ff + intValue4;
      intValue4 = intValue4 + 1;
      charValue2 = *charPtr1;
    }
    intValue4 = (**(CodePointer **)(&globalData_009436f0 + find * 0x8c))(find,filetime,acStack_1ff + intValue4);
    if (intValue4 == 0) break;
    if (intValue5 == 0) {
      return (int)(0xffffffff);
    }
  }
  return (int)(0);

}
