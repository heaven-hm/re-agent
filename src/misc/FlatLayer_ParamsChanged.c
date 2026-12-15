/*
 * Project I.G.I. (2000) - decompiled function 0051DBF0
 *
 * Name      : FlatLayer_ParamsChanged
 * Module    : misc
 * Signature : uint32_t FlatLayer_ParamsChanged(int32_t length)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t FlatLayer_ParamsChanged(int32_t length)
{
  char * charPtr1;
  uint32_t uintValue2;
  char charValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  char * charPtr7;
  uint8_t stackBytes_200 [512];

  if (0.0 <= *(float *)(length + 0x260)) {
    if (*(float *)(length + 0x260) <= 1.0) {
      uintValue2 = *(uint32_t *)(length + 0x260);
    }
    else {
      uintValue2 = 0x3f800000;
    }
  }
  else {
    uintValue2 = 0;
  }
  *(uint32_t *)(length + 0x260) = uintValue2;
  if (0.0 <= *(float *)(length + 0x264)) {
    if (*(float *)(length + 0x264) <= 1.0) {
      uintValue2 = *(uint32_t *)(length + 0x264);
    }
    else {
      uintValue2 = 0x3f800000;
    }
  }
  else {
    uintValue2 = 0;
  }
  *(uint32_t *)(length + 0x264) = uintValue2;
  if (0.0 <= *(float *)(length + 0x268)) {
    if (*(float *)(length + 0x268) <= 1.0) {
      uintValue2 = *(uint32_t *)(length + 0x268);
    }
    else {
      uintValue2 = 0x3f800000;
    }
  }
  else {
    uintValue2 = 0;
  }
  *(uint32_t *)(length + 0x268) = uintValue2;
  charPtr1 = (char *)(length + 0x148);
  Game_DataSymbolLoad(stackBytes_200,string_LOCAL_s_s_0054eea4,&globalData_00567c74,charPtr1);
  if (*charPtr1 != '\0') {
    intValue4 = Crt_StringSearch((char *)(length + 0x48),charPtr1);
    if (intValue4 != 0) {
      uintValue5 = 0xffffffff;
      charPtr7 = (char *)(length + 0x48);
      do {
        if (uintValue5 == 0) break;
        uintValue5 = uintValue5 - 1;
        charValue3 = *charPtr7;
        charPtr7 = charPtr7 + 1;
      } while (charValue3 != '\0');
      uintValue6 = 0xffffffff;
      charPtr7 = charPtr1;
      do {
        if (uintValue6 == 0) break;
        uintValue6 = uintValue6 - 1;
        charValue3 = *charPtr7;
        charPtr7 = charPtr7 + 1;
      } while (charValue3 != '\0');
      if (~uintValue6 - 1 == ~uintValue5 - 1) goto label_0051dd80;
    }
    intValue4 = Crt_StringSearch(charPtr1,string_File_not_found_0054ee94);
    if (intValue4 == 0) {
      intValue4 = Resource_Exists(stackBytes_200);
      if (intValue4 != 0) {
        if (*(int32_t *)(length + 0x44) != 0) {
          Texture_Free(length + 0x20);
          *(uint32_t *)(length + 0x44) = 0;
        }
        Texture_LoadFile(length + 0x20,0,stackBytes_200);
        *(uint32_t *)(length + 0x44) = 1;
        goto label_0051dd80;
      }
    }
    Game_DataSymbolLoad(charPtr1,string_File_not_found_0054ee94);
  }
label_0051dd80:
  Game_DataSymbolLoad(length + 0x48,charPtr1);
  return 0;
}
