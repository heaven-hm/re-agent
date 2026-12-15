/*
 * Project I.G.I. (2000) - decompiled function 0051DBF0
 *
 * Name      : FlatLayer_ParamsChanged
 * Module    : misc
 * Signature : uint32_t FlatLayer_ParamsChanged(int32_t arg1)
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

uint32_t FlatLayer_ParamsChanged(int32_t arg1)
{
  char * cPtr1;
  uint32_t uVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  char * cPtr7;
  uint8_t stackArr_200 [512];

  if (0.0 <= *(float *)(arg1 + 0x260)) {
    if (*(float *)(arg1 + 0x260) <= 1.0) {
      uVal2 = *(uint32_t *)(arg1 + 0x260);
    }
    else {
      uVal2 = 0x3f800000;
    }
  }
  else {
    uVal2 = 0;
  }
  *(uint32_t *)(arg1 + 0x260) = uVal2;
  if (0.0 <= *(float *)(arg1 + 0x264)) {
    if (*(float *)(arg1 + 0x264) <= 1.0) {
      uVal2 = *(uint32_t *)(arg1 + 0x264);
    }
    else {
      uVal2 = 0x3f800000;
    }
  }
  else {
    uVal2 = 0;
  }
  *(uint32_t *)(arg1 + 0x264) = uVal2;
  if (0.0 <= *(float *)(arg1 + 0x268)) {
    if (*(float *)(arg1 + 0x268) <= 1.0) {
      uVal2 = *(uint32_t *)(arg1 + 0x268);
    }
    else {
      uVal2 = 0x3f800000;
    }
  }
  else {
    uVal2 = 0;
  }
  *(uint32_t *)(arg1 + 0x268) = uVal2;
  cPtr1 = (char *)(arg1 + 0x148);
  Game_DataSymbolLoad(stackArr_200,string_LOCAL_s_s_0054eea4,&globalData_00567c74,cPtr1);
  if (*cPtr1 != '\0') {
    iVal4 = Unresolved_004A5BB0((char *)(arg1 + 0x48),cPtr1);
    if (iVal4 != 0) {
      uVal5 = 0xffffffff;
      cPtr7 = (char *)(arg1 + 0x48);
      do {
        if (uVal5 == 0) break;
        uVal5 = uVal5 - 1;
        cVal3 = *cPtr7;
        cPtr7 = cPtr7 + 1;
      } while (cVal3 != '\0');
      uVal6 = 0xffffffff;
      cPtr7 = cPtr1;
      do {
        if (uVal6 == 0) break;
        uVal6 = uVal6 - 1;
        cVal3 = *cPtr7;
        cPtr7 = cPtr7 + 1;
      } while (cVal3 != '\0');
      if (~uVal6 - 1 == ~uVal5 - 1) goto label_0051dd80;
    }
    iVal4 = Unresolved_004A5BB0(cPtr1,string_File_not_found_0054ee94);
    if (iVal4 == 0) {
      iVal4 = Resource_Exists(stackArr_200);
      if (iVal4 != 0) {
        if (*(int32_t *)(arg1 + 0x44) != 0) {
          Texture_Free(arg1 + 0x20);
          *(uint32_t *)(arg1 + 0x44) = 0;
        }
        Texture_LoadFile(arg1 + 0x20,0,stackArr_200);
        *(uint32_t *)(arg1 + 0x44) = 1;
        goto label_0051dd80;
      }
    }
    Game_DataSymbolLoad(cPtr1,string_File_not_found_0054ee94);
  }
label_0051dd80:
  Game_DataSymbolLoad(arg1 + 0x48,cPtr1);
  return;
}
