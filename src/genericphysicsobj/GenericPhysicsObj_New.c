/*
 * Project I.G.I. (2000) - decompiled function 0043EF10
 *
 * Name      : GenericPhysicsObj_New
 * Module    : genericphysicsobj
 * Signature : int32_t GenericPhysicsObj_New (uint32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,char *parameter4, uint32_t *parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

int32_t GenericPhysicsObj_New (uint32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,char *parameter4, uint32_t *parameter5)
{
  char characterValue1;
  uint16_t extraOutputRegister;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint16_t extraOutputRegister;
  char *codePointer6;
  uint32_t *unsignedPointer7;
  char *codePointer8;

  characterValue1 = QHash_ValueGet();
  if (characterValue1 == '\0') {
    QHash_ValueSet();
    integerValue2 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),0);
    Mem_ClearMode();
  }
  else {
    integerValue2 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),0);
  }
  unsignedPointer7 = (uint32_t *)(integerValue2 + 0x168);
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  unsignedPointer7 = (uint32_t *)(integerValue2 + 0x18c);
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  *(uint32_t *)(integerValue2 + 0x180) = *parameter5;
  *(uint32_t *)(integerValue2 + 0x184) = parameter5[1];
  *(uint32_t *)(integerValue2 + 0x188) = parameter5[2];
  unsignedValue4 = 0xffffffff;
  do {
    codePointer6 = parameter4;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer6 = parameter4 + 1;
    characterValue1 = *parameter4;
    parameter4 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer6 = codePointer6 + -unsignedValue4;
  codePointer8 = (char *)(integerValue2 + 0x154);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer8 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer8 = codePointer8 + 1;
  }
  unsignedValue4 = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])(integerValue2,0);
  }
  return integerValue2;
}
