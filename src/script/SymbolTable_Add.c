/*
 * Project I.G.I. (2000) - decompiled function 004C0560
 *
 * Name      : SymbolTable_Add
 * Module    : script
 * Signature : uint32_t SymbolTable_Add(int32_t *parameter1,char *parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t SymbolTable_Add(int32_t *parameter1,char *parameter2,uint32_t parameter3)
{
  char *codePointer1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  char *codePointer7;

  codePointer1 = parameter2;
  characterValue2 = SymbolTable_Find(parameter1,&parameter2,parameter2);
  if (characterValue2 != '\0') {
    Error_Show(string_Symbol_s_already_registered_i_00547e78,codePointer1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedValue4 = 0xffffffff;
  codePointer6 = codePointer1;
  do {
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    characterValue2 = *codePointer6;
    codePointer6 = codePointer6 + 1;
  } while (characterValue2 != '\0');
  parameter2 = (char *)Mem_Alloc(~unsignedValue4 + 0x10,4);
  *(uint32_t **)((int32_t)parameter2 + 8) = (uint32_t *)((int32_t)parameter2 + 0x10);
  *(uint32_t *)((int32_t)parameter2 + 0xc) = parameter3;
  unsignedValue4 = 0xffffffff;
  codePointer6 = codePointer1;
  do {
    codePointer7 = codePointer6;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer7 = codePointer6 + 1;
    characterValue2 = *codePointer6;
    codePointer6 = codePointer7;
  } while (characterValue2 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer6 = codePointer7 + -unsignedValue4;
  codePointer7 = *(char **)((int32_t)parameter2 + 8);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer7 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer7 = codePointer7 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer7 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer7 = codePointer7 + 1;
  }
  *(uint32_t *)((int32_t)parameter2 + 4) = 0;
  *(uint32_t *)parameter2 = 0;
  integerValue3 = SymbolTable_Hash(codePointer1,parameter1[1]);
  List_AddHead(*parameter1 + integerValue3 * 0xc,parameter2);
  return *(uint32_t *)((int32_t)parameter2 + 8);
}
