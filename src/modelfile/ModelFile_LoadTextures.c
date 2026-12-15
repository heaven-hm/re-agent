/*
 * Project I.G.I. (2000) - decompiled function 004CF790
 *
 * Name      : ModelFile_LoadTextures
 * Module    : modelfile
 * Signature : uint32_t ModelFile_LoadTextures(int32_t arg1)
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

uint32_t ModelFile_LoadTextures(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t * ptrVal7;
  int32_t local_4;

  iVal2 = arg1;
  iVal6 = 0;
  ptrVal3 = (int32_t *)Mtp_FindChunk(*(uint32_t *)(arg1 + 8),0x54455846,0);
  local_4 = *ptrVal3;
  *(int32_t *)(arg1 + 0x40) = local_4;
  if (local_4 < 1) {
    *(uint32_t *)(arg1 + 0x34) = 0;
    *(uint32_t *)(arg1 + 0x38) = 0;
  }
  else {
    uVal4 = Mem_Alloc(local_4 * 0x24,4);
    *(uint32_t *)(arg1 + 0x34) = uVal4;
    uVal4 = Mem_Alloc(local_4 * 0xc,4);
    ptrVal3 = ptrVal3 + 1;
    *(uint32_t *)(arg1 + 0x38) = uVal4;
    if (0 < local_4) {
      arg1 = 0;
      do {
        *(uint32_t *)(*(int32_t *)(iVal2 + 0x38) + 4 + iVal6) = 0;
        Game_DataSymbolLoad(&globalData_00a4ec6c,string_LOCAL_textures_s_tex_00548320,ptrVal3);
        Texture_LoadFile
                  (*(int32_t *)(iVal2 + 0x34) + arg1,iVal6 + *(int32_t *)(iVal2 + 0x38),&globalData_00a4ec6c);
        uVal5 = 0xffffffff;
        ptrVal7 = ptrVal3;
        do {
          if (uVal5 == 0) break;
          uVal5 = uVal5 - 1;
          iVal1 = *ptrVal7;
          ptrVal7 = (int32_t *)((int32_t)ptrVal7 + 1);
        } while ((char)iVal1 != '\0');
        iVal6 = iVal6 + 0xc;
        ptrVal3 = (int32_t *)((int32_t)ptrVal3 + ~uVal5);
        arg1 = arg1 + 0x24;
        local_4 = local_4 + -1;
        if (local_4 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}
