/*
 * Project I.G.I. (2000) - decompiled function 004CF870
 *
 * Name      : ModelFile_LoadPalettes
 * Module    : modelfile
 * Signature : uint32_t ModelFile_LoadPalettes(int32_t arg1)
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

uint32_t ModelFile_LoadPalettes(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t * ptrVal7;

  iVal2 = arg1;
  iVal6 = 0;
  ptrVal3 = (int32_t *)Mtp_FindChunk(*(uint32_t *)(arg1 + 8),0x50414c46,0);
  iVal1 = *ptrVal3;
  *(int32_t *)(arg1 + 0x44) = iVal1;
  if (iVal1 < 1) {
    *(uint32_t *)(arg1 + 0x3c) = 0;
  }
  else {
    uVal4 = Mem_Alloc(iVal1 * 0xc,4);
    ptrVal3 = ptrVal3 + 1;
    *(uint32_t *)(arg1 + 0x3c) = uVal4;
    if (0 < iVal1) {
      arg1 = iVal1;
      do {
        Game_DataSymbolLoad(&globalData_00a4ec6c,string_spalettes_s_pal_00548338,&globalData_00a4ed6c,ptrVal3);
        Palette_Load(*(int32_t *)(iVal2 + 0x3c) + iVal6,&globalData_00a4ec6c);
        uVal5 = 0xffffffff;
        ptrVal7 = ptrVal3;
        do {
          if (uVal5 == 0) break;
          uVal5 = uVal5 - 1;
          iVal1 = *ptrVal7;
          ptrVal7 = (int32_t *)((int32_t)ptrVal7 + 1);
        } while ((char)iVal1 != '\0');
        iVal6 = iVal6 + 0xc;
        arg1 = arg1 + -1;
        ptrVal3 = (int32_t *)((int32_t)ptrVal3 + ~uVal5);
        if (arg1 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}
