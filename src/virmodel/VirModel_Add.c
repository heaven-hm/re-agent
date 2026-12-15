/*
 * Project I.G.I. (2000) - decompiled function 004CEBA0
 *
 * Name      : VirModel_Add
 * Module    : virmodel
 * Signature : uint32_t * VirModel_Add(char *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

uint32_t * VirModel_Add(char *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;

  if (parameter1 == (char *)0x0) {
    return (uint32_t *)0x0;
  }
  if (599 < globalData_00a4edec) {
    Error_Show(string_MTP_nLODVirModel>___d_00548210,600);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedValue3 = 0xffffffff;
  integerValue2 = globalData_00a4edec * 0x12;
  do {
    codePointer5 = parameter1;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer5 = parameter1 + 1;
    characterValue1 = *parameter1;
    parameter1 = codePointer5;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer5 = codePointer5 + -unsignedValue3;
  codePointer6 = &globalData_00a443b4 + globalData_00a4edec * 0x48;
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer6 = *(uint32_t *)codePointer5;
    codePointer5 = codePointer5 + 4;
    codePointer6 = codePointer6 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer6 = *codePointer5;
    codePointer5 = codePointer5 + 1;
    codePointer6 = codePointer6 + 1;
  }
  globalData_00a4edec = globalData_00a4edec + 1;
  return &globalData_00a443a0 + integerValue2;
}
