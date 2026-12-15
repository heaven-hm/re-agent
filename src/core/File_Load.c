/*
 * Project I.G.I. (2000) - decompiled function 004B18B0
 *
 * Name      : File_Load
 * Module    : core
 * Signature : uint32_t File_Load(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_Load(uint32_t parameter1,uint32_t *parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;

  unsignedValue3 = parameter1;
  pointerValue1 = (int32_t *)QFile_ReadWrite(parameter1,&globalData_0053b604);
  if (pointerValue1 != (int32_t *)0x0) {
    if (*(int32_t *)(&globalData_009436e8 + *pointerValue1 * 0x8c) != 0) {
      integerValue2 = File_AddLoaded(unsignedValue3);
      *(int32_t *)(integerValue2 + 0xc) = *pointerValue1;
      unsignedValue3 = (**(CodePointer **)(&globalData_009436e8 + *pointerValue1 * 0x8c))(*pointerValue1,pointerValue1,&parameter1,integerValue2);
      File_Close(pointerValue1);
      if (parameter2 != (uint32_t *)0x0) {
        *parameter2 = parameter1;
      }
      return unsignedValue3;
    }
    unsignedValue4 = File_GetSize(pointerValue1);
    unsignedValue5 = Mem_Alloc(unsignedValue4,4);
    integerValue2 = File_AddLoaded(unsignedValue3);
    *(int32_t *)(integerValue2 + 0xc) = *pointerValue1;
    *(uint32_t *)(integerValue2 + 0x18) = unsignedValue5;
    *(uint32_t *)(integerValue2 + 0x10) = unsignedValue4;
    Resource_Unpack(pointerValue1,unsignedValue5,unsignedValue4);
    File_Control(pointerValue1,0);
    integerValue6 = File_GetError(pointerValue1);
    if (integerValue6 == 0) {
      if (parameter2 != (uint32_t *)0x0) {
        *parameter2 = unsignedValue4;
      }
      File_Close(pointerValue1);
      return unsignedValue5;
    }
    Script_FreeRefBlock(integerValue2);
    Mem_Free(unsignedValue5);
    File_Close(pointerValue1);
    if (parameter2 != (uint32_t *)0x0) {
      *parameter2 = 0;
    }
  }
  return 0;
}
