/*
 * Project I.G.I. (2000) - decompiled function 004B5F80
 *
 * Name      : Resource_Add
 * Module    : core
 * Signature : char * Resource_Add(int32_t parameter1,char *parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

char * Resource_Add(int32_t parameter1,char *parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;
  char *codePointer7;
  uint8_t localValue_8 [8];

  File_GetTime(localValue_8,parameter1);
  integerValue2 = Chunk_Id(parameter2);
  if ((integerValue2 == 0x46464c49) && (integerValue2 = Chunk_FormType(parameter2), integerValue2 == 0x53455249)) {
    integerValue2 = Resource_Create(parameter1,0,parameter2,0,0,localValue_8);
    Sys_ErrorInResourceFileS(parameter1,integerValue2,parameter2,localValue_8);
    *(uint32_t *)(integerValue2 + 0x2c) = 1;
    return parameter2;
  }
  if ((parameter3 < 8) || (integerValue2 = Unresolved_004AAD10(parameter2,string_RESOURCE_005470f0,8), integerValue2 != 0)) {
    integerValue2 = Resource_Create(parameter1,0,parameter2,parameter3,2,localValue_8);
    *(uint32_t *)(integerValue2 + 0x2c) = 1;
    return parameter2;
  }
  integerValue2 = Resource_Create(parameter1,0,parameter2,0,0,localValue_8);
  *(uint32_t *)(integerValue2 + 0x2c) = 1;
  parameter1 = *(int32_t *)(parameter2 + 8);
  codePointer6 = parameter2 + 0x20;
  if (parameter1 == 0) {
    return parameter2;
  }
  do {
    unsignedValue1 = *(uint32_t *)(codePointer6 + 8);
    integerValue3 = *(int32_t *)(codePointer6 + 4);
    codePointer5 = codePointer6 + 0xc;
    codePointer7 = (char *)&globalData_00943c20;
    for (unsignedValue4 = unsignedValue1 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer7 = *(uint32_t *)codePointer5;
      codePointer5 = codePointer5 + 4;
      codePointer7 = codePointer7 + 4;
    }
    for (unsignedValue4 = unsignedValue1 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *codePointer7 = *codePointer5;
      codePointer5 = codePointer5 + 1;
      codePointer7 = codePointer7 + 1;
    }
    *(uint8_t *)((int32_t)&globalData_00943c20 + unsignedValue1) = 0;
    codePointer5 = codePointer6 + (unsignedValue1 + 0x2b & 0xffffffe0);
    codePointer6 = codePointer5 + (integerValue3 + 0x1fU & 0xffffffe0);
    integerValue3 = Resource_Create(&globalData_00943c20,0,codePointer5,integerValue3,1,localValue_8);
    List_AddTail(integerValue2 + 0x14,integerValue3 + 8);
    parameter1 = parameter1 + -1;
  } while (parameter1 != 0);
  return parameter2;
}
