/*
 * Project I.G.I. (2000) - decompiled function 00422E40
 *
 * Name      : ModelViewBox_Changed
 * Module    : modelviewbox
 * Signature : void ModelViewBox_Changed(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

void ModelViewBox_Changed(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;

  globalData_00b818ac = 0x3f000000;
  globalData_00b818b0 = 0x3f000000;
  globalData_00b818b4 = 0x3f000000;
  unsignedValue1 = Param_GetChangedEvent();
  unsignedValue2 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue1 & 0xff) * 0x180 + (unsignedValue2 & 0xffff)])(parameter1,parameter2);
  unsignedValue3 = DynObj_Missing(string_minefield_0053b868);
  *(uint32_t *)(parameter1 + 0xc0) = unsignedValue3;
  unsignedValue3 = RigidDynCubeObj_GetType(0);
  integerValue4 = Object_Create(parameter1,unsignedValue3);
  *(uint32_t *)(integerValue4 + 0x20) = 0;
  *(uint32_t *)(integerValue4 + 0x28) = 0;
  *(uint32_t *)(integerValue4 + 0x30) = 0;
  *(uint32_t *)(integerValue4 + 0x24) = 0;
  *(uint32_t *)(integerValue4 + 0x2c) = 0;
  *(uint32_t *)(integerValue4 + 0x34) = 0;
  RigidDynCubeObj_Init_004C5710
            (*(uint32_t *)(parameter1 + 0x58),integerValue4,*(uint32_t *)(parameter1 + 0xc0));
  DynCube_ListAdd(*(uint32_t *)(parameter1 + 0x58),integerValue4,1);
  *(int32_t *)(parameter1 + 0xc4) = integerValue4;
  return;
}
