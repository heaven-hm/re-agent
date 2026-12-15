/*
 * Project I.G.I. (2000) - decompiled function 004CF910
 *
 * Name      : ModelFile_LoadAnims
 * Module    : modelfile
 * Signature : uint32_t ModelFile_LoadAnims(int32_t arg1)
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

uint32_t ModelFile_LoadAnims(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  uint8_t local_40 [64];

  ptrVal2 = (int32_t *)(uintptr_t)(int64_t)(Mtp_FindChunk(*(uint32_t *)(arg1 + 8),0x42414e4d,0));
  if (ptrVal2 != (int32_t *)0x0) {
    iVal4 = *ptrVal2;
    ptrVal2 = ptrVal2 + 1;
    if ((char)globalData_00a4edf8 == '\0') {
      if (0 < iVal4) {
        do {
          Game_DataSymbolLoad(local_40,string_sanims_s_iff_0054834c,&globalData_00a4ed6c,ptrVal2);
          BoneObj_Load(local_40);
          uVal3 = 0xffffffff;
          ptrVal5 = ptrVal2;
          do {
            if (uVal3 == 0) break;
            uVal3 = uVal3 - 1;
            iVal1 = *ptrVal5;
            ptrVal5 = (int32_t *)((int32_t)ptrVal5 + 1);
          } while ((char)iVal1 != '\0');
          iVal4 = iVal4 + -1;
          ptrVal2 = (int32_t *)((int32_t)ptrVal2 + ~uVal3);
          if (iVal4 == 0) {
            return;
          }
        } while( true );
      }
    }
    else if (0 < iVal4) {
      do {
        Game_DataSymbolLoad(local_40,string_sanims_s_iff_0054834c,&globalData_00a4edf8,ptrVal2);
        BoneObj_Load(local_40);
        uVal3 = 0xffffffff;
        ptrVal5 = ptrVal2;
        do {
          if (uVal3 == 0) break;
          uVal3 = uVal3 - 1;
          iVal1 = *ptrVal5;
          ptrVal5 = (int32_t *)((int32_t)ptrVal5 + 1);
        } while ((char)iVal1 != '\0');
        iVal4 = iVal4 + -1;
        ptrVal2 = (int32_t *)((int32_t)ptrVal2 + ~uVal3);
      } while (iVal4 != 0);
    }
  }
  return;
}
