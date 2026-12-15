/*
 * Project I.G.I. (2000) - decompiled function 0051DBF0
 *
 * Name      : FlatLayer_ParamsChanged
 * Module    : misc
 * Signature : void FlatLayer_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FlatLayer_ParamsChanged(int32_t parameter1)
{
  char *codePointer1;
  uint32_t unsignedValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  char *codePointer7;
  uint8_t stackArray_200 [512];

  if (0.0 <= *(float *)(parameter1 + 0x260)) {
    if (*(float *)(parameter1 + 0x260) <= 1.0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x260);
    }
    else {
      unsignedValue2 = 0x3f800000;
    }
  }
  else {
    unsignedValue2 = 0;
  }
  *(uint32_t *)(parameter1 + 0x260) = unsignedValue2;
  if (0.0 <= *(float *)(parameter1 + 0x264)) {
    if (*(float *)(parameter1 + 0x264) <= 1.0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x264);
    }
    else {
      unsignedValue2 = 0x3f800000;
    }
  }
  else {
    unsignedValue2 = 0;
  }
  *(uint32_t *)(parameter1 + 0x264) = unsignedValue2;
  if (0.0 <= *(float *)(parameter1 + 0x268)) {
    if (*(float *)(parameter1 + 0x268) <= 1.0) {
      unsignedValue2 = *(uint32_t *)(parameter1 + 0x268);
    }
    else {
      unsignedValue2 = 0x3f800000;
    }
  }
  else {
    unsignedValue2 = 0;
  }
  *(uint32_t *)(parameter1 + 0x268) = unsignedValue2;
  codePointer1 = (char *)(parameter1 + 0x148);
  Game_DataSymbolLoad(stackArray_200,string_LOCAL_s_s_0054eea4,&globalData_00567c74,codePointer1);
  if (*codePointer1 != '\0') {
    integerValue4 = Unresolved_004A5BB0((char *)(parameter1 + 0x48),codePointer1);
    if (integerValue4 != 0) {
      unsignedValue5 = 0xffffffff;
      codePointer7 = (char *)(parameter1 + 0x48);
      do {
        if (unsignedValue5 == 0) break;
        unsignedValue5 = unsignedValue5 - 1;
        characterValue3 = *codePointer7;
        codePointer7 = codePointer7 + 1;
      } while (characterValue3 != '\0');
      unsignedValue6 = 0xffffffff;
      codePointer7 = codePointer1;
      do {
        if (unsignedValue6 == 0) break;
        unsignedValue6 = unsignedValue6 - 1;
        characterValue3 = *codePointer7;
        codePointer7 = codePointer7 + 1;
      } while (characterValue3 != '\0');
      if (~unsignedValue6 - 1 == ~unsignedValue5 - 1) goto label_0051dd80;
    }
    integerValue4 = Unresolved_004A5BB0(codePointer1,string_File_not_found_0054ee94);
    if (integerValue4 == 0) {
      integerValue4 = Resource_Exists(stackArray_200);
      if (integerValue4 != 0) {
        if (*(int32_t *)(parameter1 + 0x44) != 0) {
          Struct_Clear36(parameter1 + 0x20);
          *(uint32_t *)(parameter1 + 0x44) = 0;
        }
        Sys_SIsNotAValidTextureF(parameter1 + 0x20,0,stackArray_200);
        *(uint32_t *)(parameter1 + 0x44) = 1;
        goto label_0051dd80;
      }
    }
    Game_DataSymbolLoad(codePointer1,string_File_not_found_0054ee94);
  }
label_0051dd80:
  Game_DataSymbolLoad(parameter1 + 0x48,codePointer1);
  return;
}
