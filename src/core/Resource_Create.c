/*
 * Project I.G.I. (2000) - decompiled function 004B59F0
 *
 * Name      : Resource_Create
 * Module    : core
 * Signature : uint32_t * Resource_Create(uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t *parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t * Resource_Create(uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t *parameter6)
{
  char *codePointer1;
  char *codePointer2;
  uint32_t unsignedValue3;
  char characterValue4;
  char characterValue5;
  uint32_t *unsignedPointer6;

  unsignedPointer6 = (uint32_t *)(*(int32_t *)(globalData_00943e24 + globalData_00943e28 * 4) * globalData_00943e30 + globalData_00943e20);
  *(int32_t *)(globalData_00943e34 + (int32_t)unsignedPointer6) = globalData_00943e28;
  globalData_00943e28 = globalData_00943e28 + 1;
  codePointer1 = (char *)(unsignedPointer6 + 0xe);
  String_ToUpper(codePointer1,parameter1);
  characterValue4 = *codePointer1;
  if (characterValue4 != '\0') {
    codePointer2 = codePointer1;
    do {
      characterValue5 = '/';
      if (characterValue4 != '\\') {
        characterValue5 = *codePointer2;
      }
      *codePointer2 = characterValue5;
      characterValue4 = codePointer2[1];
      codePointer2 = codePointer2 + 1;
    } while (characterValue4 != '\0');
  }
  if (parameter3 == (uint32_t *)0x0) {
    parameter3 = unsignedPointer6;
  }
  unsignedPointer6[0xd] = parameter3;
  unsignedPointer6[10] = parameter4;
  unsignedPointer6[9] = parameter5;
  unsignedPointer6[0xc] = 1;
  unsignedPointer6[0xb] = 0;
  unsignedPointer6[0x8e] = parameter2;
  unsignedValue3 = Resource_Hash(codePointer1);
  unsignedPointer6[8] = unsignedValue3;
  unsignedPointer6[1] = 0;
  *unsignedPointer6 = 0;
  unsignedPointer6[3] = 0;
  unsignedPointer6[2] = 0;
  unsignedPointer6[5] = unsignedPointer6 + 6;
  unsignedPointer6[7] = unsignedPointer6 + 5;
  unsignedPointer6[6] = 0;
  List_AddTail(&globalData_00943e38,unsignedPointer6);
  unsignedPointer6[4] = unsignedPointer6;
  if (parameter6 == (uint32_t *)0x0) {
    unsignedPointer6[0x8f] = 0;
    unsignedPointer6[0x90] = 0;
    return unsignedPointer6;
  }
  unsignedPointer6[0x8f] = *parameter6;
  unsignedPointer6[0x90] = parameter6[1];
  return unsignedPointer6;
}
