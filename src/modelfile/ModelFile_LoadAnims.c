/*
 * Project I.G.I. (2000) - decompiled function 004CF910
 *
 * Name      : ModelFile_LoadAnims
 * Module    : modelfile
 * Signature : void ModelFile_LoadAnims(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

void ModelFile_LoadAnims(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  uint8_t localValue_40 [64];

  pointerValue2 = (int32_t *)Mtp_FindChunk(*(uint32_t *)(parameter1 + 8),0x42414e4d,0);
  if (pointerValue2 != (int32_t *)0x0) {
    integerValue4 = *pointerValue2;
    pointerValue2 = pointerValue2 + 1;
    if ((char)globalData_00a4edf8 == '\0') {
      if (0 < integerValue4) {
        do {
          Game_DataSymbolLoad(localValue_40,string_sanims_s_iff_0054834c,&globalData_00a4ed6c,pointerValue2);
          Render_FileSIsNotIffFile(localValue_40);
          unsignedValue3 = 0xffffffff;
          pointerValue5 = pointerValue2;
          do {
            if (unsignedValue3 == 0) break;
            unsignedValue3 = unsignedValue3 - 1;
            integerValue1 = *pointerValue5;
            pointerValue5 = (int32_t *)((int32_t)pointerValue5 + 1);
          } while ((char)integerValue1 != '\0');
          integerValue4 = integerValue4 + -1;
          pointerValue2 = (int32_t *)((int32_t)pointerValue2 + ~unsignedValue3);
          if (integerValue4 == 0) {
            return;
          }
        } while( true );
      }
    }
    else if (0 < integerValue4) {
      do {
        Game_DataSymbolLoad(localValue_40,string_sanims_s_iff_0054834c,&globalData_00a4edf8,pointerValue2);
        Render_FileSIsNotIffFile(localValue_40);
        unsignedValue3 = 0xffffffff;
        pointerValue5 = pointerValue2;
        do {
          if (unsignedValue3 == 0) break;
          unsignedValue3 = unsignedValue3 - 1;
          integerValue1 = *pointerValue5;
          pointerValue5 = (int32_t *)((int32_t)pointerValue5 + 1);
        } while ((char)integerValue1 != '\0');
        integerValue4 = integerValue4 + -1;
        pointerValue2 = (int32_t *)((int32_t)pointerValue2 + ~unsignedValue3);
      } while (integerValue4 != 0);
    }
  }
  return;
}
