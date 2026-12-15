/*
 * Project I.G.I. (2000) - decompiled function 00471120
 *
 * Name      : BinocularOverlay_Create
 * Module    : camera
 * Signature : void BinocularOverlay_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_Create(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint16_t inputRegister;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_4 = (uint32_t)inputRegister;
  integerValue3 = parameter1 + 0x2b54;
  integerValue2 = 0xc;
  do {
    Weapon_UpdateZoom(integerValue3,0x1e,0x3ca3d70a);
    integerValue3 = integerValue3 + 0x14;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  integerValue3 = ComputerRes_Get(0,0,&globalData_00567c74);
  unsignedValue1 = Text_New(*(uint32_t *)(integerValue3 + 0x10));
  *(uint32_t *)(parameter1 + 0x20) = unsignedValue1;
  integerValue3 = ComputerRes_Get(0,0,&globalData_00567c74);
  unsignedValue1 = Text_New(*(uint32_t *)(integerValue3 + 0x10));
  *(uint32_t *)(parameter1 + 0x34) = unsignedValue1;
  igi_subpiece32((const void *)&(stackUnsignedValue_4), 0) = ((uint32_t)(((uint64_t)(globalData_005402a8) << 16) | ((uint64_t)((uint16_t)stackUnsignedValue_4) & 0xFFFFULL)));
  integerValue3 = ComputerRes_Get(0,0,(int32_t)&stackUnsignedValue_4 + 2);
  unsignedValue1 = Text_New(*(uint32_t *)(integerValue3 + 0x10));
  *(uint32_t *)(parameter1 + 0x24) = unsignedValue1;
  igi_subpiece32((const void *)&(stackUnsignedValue_4), 0) = ((uint32_t)(((uint64_t)(globalData_005402a9) << 16) | ((uint64_t)((uint16_t)stackUnsignedValue_4) & 0xFFFFULL)));
  integerValue3 = ComputerRes_Get(0,0,(int32_t)&stackUnsignedValue_4 + 2);
  unsignedValue1 = Text_New(*(uint32_t *)(integerValue3 + 0x10));
  *(uint32_t *)(parameter1 + 0x28) = unsignedValue1;
  igi_subpiece32((const void *)&(stackUnsignedValue_4), 0) = ((uint32_t)(((uint64_t)(globalData_005402aa) << 16) | ((uint64_t)((uint16_t)stackUnsignedValue_4) & 0xFFFFULL)));
  integerValue3 = ComputerRes_Get(0,0,(int32_t)&stackUnsignedValue_4 + 2);
  unsignedValue1 = Text_New(*(uint32_t *)(integerValue3 + 0x10));
  *(uint32_t *)(parameter1 + 0x2c) = unsignedValue1;
  igi_subpiece32((const void *)&(stackUnsignedValue_4), 0) = ((uint32_t)(((uint64_t)(globalData_005402ab) << 16) | ((uint64_t)((uint16_t)stackUnsignedValue_4) & 0xFFFFULL)));
  integerValue3 = ComputerRes_Get(0,0,(int32_t)&stackUnsignedValue_4 + 2);
  unsignedValue1 = Text_New(*(uint32_t *)(integerValue3 + 0x10));
  *(uint32_t *)(parameter1 + 0x60) = 0;
  *(uint32_t *)(parameter1 + 0x68) = 0;
  *(uint32_t *)(parameter1 + 0x70) = 0;
  *(uint32_t *)(parameter1 + 0x30) = unsignedValue1;
  *(uint32_t *)(parameter1 + 100) = 0;
  *(uint32_t *)(parameter1 + 0x6c) = 0;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x80) = 0;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  Random_Init(parameter1 + 0x138);
  Weapon_EjectMagazine(parameter1 + 0x14c,0x18);
  *(uint32_t *)(parameter1 + 0x148) = 0;
  *(uint32_t *)(parameter1 + 0x144) = 0;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x2c44);
  for (integerValue3 = 0x6e; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = 0;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  return;
}
