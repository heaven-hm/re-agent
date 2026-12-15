/*
 * Project I.G.I. (2000) - decompiled function 0044C860
 *
 * Name      : AmbientArea_Set
 * Module    : ambientarea
 * Signature : void AmbientArea_Set(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4, char *parameter5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

void AmbientArea_Set(int32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4, char *parameter5)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  uint32_t *unsignedPointer6;
  char *codePointer7;

  unsignedPointer6 = (uint32_t *)(parameter1 + 0x20);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer6 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x38);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer6 = *parameter4;
    parameter4 = parameter4 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x50);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer6 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedValue3 = 0xffffffff;
  do {
    codePointer5 = parameter5;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer5 = parameter5 + 1;
    characterValue1 = *parameter5;
    parameter5 = codePointer5;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer5 = codePointer5 + -unsignedValue3;
  codePointer7 = (char *)(parameter1 + 0x94);
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer7 = *(uint32_t *)codePointer5;
    codePointer5 = codePointer5 + 4;
    codePointer7 = codePointer7 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer7 = *codePointer5;
    codePointer5 = codePointer5 + 1;
    codePointer7 = codePointer7 + 1;
  }
  return;
}
