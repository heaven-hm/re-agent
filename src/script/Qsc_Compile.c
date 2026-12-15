/*
 * Project I.G.I. (2000) - decompiled function 004B8410
 *
 * Name      : Qsc_Compile
 * Module    : script
 * Signature : void Qsc_Compile(char *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Qsc_Compile(char *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  char *codePointer4;
  uint32_t *unsignedPointer5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  char *codePointer8;
  char *codePointer9;
  uint32_t localValue_104;
  char localValue_100 [128];
  char localValue_80 [128];

  integerValue2 = Resource_Exists(parameter1);
  if (integerValue2 != 0) {
    unsignedValue3 = Resource_Load(parameter1,&localValue_104);
    codePointer4 = (char *)Mem_Alloc(0x94,4);
    codePointer8 = codePointer4;
    for (integerValue2 = 0x25; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      codePointer8[0] = '\0';
      codePointer8[1] = '\0';
      codePointer8[2] = '\0';
      codePointer8[3] = '\0';
      codePointer8 = codePointer8 + 4;
    }
    *(uint32_t *)(codePointer4 + 0x80) = unsignedValue3;
    *(uint32_t *)(codePointer4 + 0x84) = localValue_104;
    unsignedValue6 = 0xffffffff;
    codePointer4[0x88] = '\0';
    codePointer4[0x89] = '\0';
    codePointer4[0x8a] = '\0';
    codePointer4[0x8b] = '\0';
    codePointer8 = parameter1;
    do {
      codePointer9 = codePointer8;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer9 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer9;
    } while (characterValue1 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer8 = codePointer9 + -unsignedValue6;
    codePointer9 = codePointer4;
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer9 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer9 = codePointer9 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer9 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer9 = codePointer9 + 1;
    }
    unsignedValue6 = 0xffffffff;
    codePointer8 = parameter1;
    do {
      codePointer9 = codePointer8;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer9 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer9;
    } while (characterValue1 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer8 = codePointer9 + -unsignedValue6;
    codePointer9 = localValue_80;
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer9 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer9 = codePointer9 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer9 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer9 = codePointer9 + 1;
    }
    unsignedPointer5 = (uint32_t *)Path_GetExtension(0,0,localValue_80);
    *unsignedPointer5 = globalData_00547290;
    *(uint8_t *)(unsignedPointer5 + 1) = globalData_00547294;
    unsignedValue6 = 0xffffffff;
    codePointer8 = parameter1;
    do {
      codePointer9 = codePointer8;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer9 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer9;
    } while (characterValue1 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer8 = codePointer9 + -unsignedValue6;
    codePointer9 = localValue_100;
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer9 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer9 = codePointer9 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer9 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer9 = codePointer9 + 1;
    }
    unsignedPointer5 = (uint32_t *)Path_GetExtension(0,0,localValue_100);
    *unsignedPointer5 = globalData_00547288;
    *(uint8_t *)(unsignedPointer5 + 1) = globalData_0054728c;
    QScript_Cleanup(localValue_80);
    QScript_Cleanup(localValue_100);
    integerValue2 = QScript_ParseAndAssemble(localValue_100,codePointer4);
    if (integerValue2 == 0) {
      integerValue2 = QScript_Assemble(localValue_80,localValue_100);
      if (integerValue2 == 0) {
        QScript_Cleanup(localValue_100);
        Qvm_Cleanup(codePointer4);
        return;
      }
      Script_Error(string_An_error_occured_when_compiling_f_00547240,parameter1);
      return;
    }
    Qvm_Cleanup(codePointer4);
    Script_Error(string_An_error_occured_when_compiling_f_00547240,parameter1);
  }
  return;
}
