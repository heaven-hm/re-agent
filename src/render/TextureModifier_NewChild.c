/*
 * Project I.G.I. (2000) - decompiled function 00506CD0
 *
 * Name      : TextureModifier_NewChild
 * Module    : render
 * Signature : int32_t TextureModifier_NewChild(uint32_t parameter1,int32_t parameter2,uint32_t *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t TextureModifier_NewChild(uint32_t parameter1,int32_t parameter2,uint32_t *parameter3)
{
  char characterValue1;
  uint16_t extraOutputRegister;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;

  characterValue1 = QHash_ValueGet();
  if (characterValue1 == '\0') {
    QHash_ValueSet();
    integerValue2 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0);
    Mem_ClearMode();
  }
  else {
    integerValue2 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0);
  }
  *(uint8_t *)(integerValue2 + 0xd4) = 1;
  *(uint32_t *)(integerValue2 + 0xb8) = *(uint32_t *)(parameter2 + 0xb8);
  *(uint32_t *)(integerValue2 + 0xd8) = *(uint32_t *)(parameter2 + 0xd8);
  *(uint32_t *)(integerValue2 + 200) = *(uint32_t *)(parameter2 + 200);
  *(uint32_t *)(integerValue2 + 0xcc) = *(uint32_t *)(parameter2 + 0xcc);
  *(uint32_t *)(integerValue2 + 0xc4) = *(uint32_t *)(parameter2 + 0xc4);
  *(uint32_t *)(integerValue2 + 0xe4) = *(uint32_t *)(parameter2 + 0xe4);
  *(uint32_t *)(integerValue2 + 0xbc) = *(uint32_t *)(parameter2 + 0xbc);
  unsignedPointer5 = (uint32_t *)(parameter2 + 0xa0);
  unsignedPointer6 = (uint32_t *)(integerValue2 + 0xa0);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedPointer5 = (uint32_t *)(parameter2 + 0x88);
  unsignedPointer6 = (uint32_t *)(integerValue2 + 0x88);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedPointer5 = (uint32_t *)(integerValue2 + 0x70);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer5 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  unsignedValue3 = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])(integerValue2,0);
  }
  return integerValue2;
}
