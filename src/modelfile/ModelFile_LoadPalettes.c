/*
 * Project I.G.I. (2000) - decompiled function 004CF870
 *
 * Name      : ModelFile_LoadPalettes
 * Module    : modelfile
 * Signature : void ModelFile_LoadPalettes(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

void ModelFile_LoadPalettes(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t *pointerValue7;

  integerValue2 = parameter1;
  integerValue6 = 0;
  pointerValue3 = (int32_t *)Mtp_FindChunk(*(uint32_t *)(parameter1 + 8),0x50414c46,0);
  integerValue1 = *pointerValue3;
  *(int32_t *)(parameter1 + 0x44) = integerValue1;
  if (integerValue1 < 1) {
    *(uint32_t *)(parameter1 + 0x3c) = 0;
  }
  else {
    unsignedValue4 = Mem_Alloc(integerValue1 * 0xc,4);
    pointerValue3 = pointerValue3 + 1;
    *(uint32_t *)(parameter1 + 0x3c) = unsignedValue4;
    if (0 < integerValue1) {
      parameter1 = integerValue1;
      do {
        Game_DataSymbolLoad(&globalData_00a4ec6c,string_spalettes_s_pal_00548338,&globalData_00a4ed6c,pointerValue3);
        Sys_SIsNotAValidPaletteF(*(int32_t *)(integerValue2 + 0x3c) + integerValue6,&globalData_00a4ec6c);
        unsignedValue5 = 0xffffffff;
        pointerValue7 = pointerValue3;
        do {
          if (unsignedValue5 == 0) break;
          unsignedValue5 = unsignedValue5 - 1;
          integerValue1 = *pointerValue7;
          pointerValue7 = (int32_t *)((int32_t)pointerValue7 + 1);
        } while ((char)integerValue1 != '\0');
        integerValue6 = integerValue6 + 0xc;
        parameter1 = parameter1 + -1;
        pointerValue3 = (int32_t *)((int32_t)pointerValue3 + ~unsignedValue5);
        if (parameter1 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}
