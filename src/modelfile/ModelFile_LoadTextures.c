/*
 * Project I.G.I. (2000) - decompiled function 004CF790
 *
 * Name      : ModelFile_LoadTextures
 * Module    : modelfile
 * Signature : void ModelFile_LoadTextures(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

void ModelFile_LoadTextures(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t *pointerValue7;
  int32_t localValue_4;

  integerValue2 = parameter1;
  integerValue6 = 0;
  pointerValue3 = (int32_t *)Mtp_FindChunk(*(uint32_t *)(parameter1 + 8),0x54455846,0);
  localValue_4 = *pointerValue3;
  *(int32_t *)(parameter1 + 0x40) = localValue_4;
  if (localValue_4 < 1) {
    *(uint32_t *)(parameter1 + 0x34) = 0;
    *(uint32_t *)(parameter1 + 0x38) = 0;
  }
  else {
    unsignedValue4 = Mem_Alloc(localValue_4 * 0x24,4);
    *(uint32_t *)(parameter1 + 0x34) = unsignedValue4;
    unsignedValue4 = Mem_Alloc(localValue_4 * 0xc,4);
    pointerValue3 = pointerValue3 + 1;
    *(uint32_t *)(parameter1 + 0x38) = unsignedValue4;
    if (0 < localValue_4) {
      parameter1 = 0;
      do {
        *(uint32_t *)(*(int32_t *)(integerValue2 + 0x38) + 4 + integerValue6) = 0;
        Game_DataSymbolLoad(&globalData_00a4ec6c,string_LOCAL_textures_s_tex_00548320,pointerValue3);
        Sys_SIsNotAValidTextureF
                  (*(int32_t *)(integerValue2 + 0x34) + parameter1,integerValue6 + *(int32_t *)(integerValue2 + 0x38),&globalData_00a4ec6c);
        unsignedValue5 = 0xffffffff;
        pointerValue7 = pointerValue3;
        do {
          if (unsignedValue5 == 0) break;
          unsignedValue5 = unsignedValue5 - 1;
          integerValue1 = *pointerValue7;
          pointerValue7 = (int32_t *)((int32_t)pointerValue7 + 1);
        } while ((char)integerValue1 != '\0');
        integerValue6 = integerValue6 + 0xc;
        pointerValue3 = (int32_t *)((int32_t)pointerValue3 + ~unsignedValue5);
        parameter1 = parameter1 + 0x24;
        localValue_4 = localValue_4 + -1;
        if (localValue_4 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}
