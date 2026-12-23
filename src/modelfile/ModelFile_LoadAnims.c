/*
 * Project I.G.I. (2000) - decompiled function 004CF910
 *
 * Name      : ModelFile_LoadAnims
 * Module    : modelfile
 * Signature : void ModelFile_LoadAnims(ModelFile * modelFile)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

void ModelFile_LoadAnims(ModelFile * modelFile)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(modelFile));
  int32_t intValue1;
  int32_t * ptrVal2;
  uint32_t uintValue3;
  int32_t intValue4;
  int32_t * ptrVal5;
  uint8_t localVar_40 [64];

  ptrVal2 = (int32_t *)(uintptr_t)(int64_t)(Mtp_FindChunk((const void *)(uintptr_t)(*(uint32_t *)(filePtr + 8)), (unsigned int)(0x42414e4d), (unsigned int *)(uintptr_t)(0)));
  if (ptrVal2 != (int32_t *)0x0) {
    intValue4 = *ptrVal2;
    ptrVal2 = ptrVal2 + 1;
    if ((char)globalData_00a4edf8 == '\0') {
      if (0 < intValue4) {
        do {
          Game_DataSymbolLoad(localVar_40,string_sanims_s_iff_0054834c,&globalData_00a4ed6c,ptrVal2);
          BoneObj_Load((const char *)(uintptr_t)(localVar_40));
          uintValue3 = 0xffffffff;
          ptrVal5 = ptrVal2;
          do {
            if (uintValue3 == 0) break;
            uintValue3 = uintValue3 - 1;
            intValue1 = *ptrVal5;
            ptrVal5 = (int32_t *)((int32_t)ptrVal5 + 1);
          } while ((char)intValue1 != '\0');
          intValue4 = intValue4 + -1;
          ptrVal2 = (int32_t *)((int32_t)ptrVal2 + ~uintValue3);
          if (intValue4 == 0) {
            return;
          }
        } while( true );
      }
    }
    else if (0 < intValue4) {
      do {
        Game_DataSymbolLoad(localVar_40,string_sanims_s_iff_0054834c,&globalData_00a4edf8,ptrVal2);
        BoneObj_Load((const char *)(uintptr_t)(localVar_40));
        uintValue3 = 0xffffffff;
        ptrVal5 = ptrVal2;
        do {
          if (uintValue3 == 0) break;
          uintValue3 = uintValue3 - 1;
          intValue1 = *ptrVal5;
          ptrVal5 = (int32_t *)((int32_t)ptrVal5 + 1);
        } while ((char)intValue1 != '\0');
        intValue4 = intValue4 + -1;
        ptrVal2 = (int32_t *)((int32_t)ptrVal2 + ~uintValue3);
      } while (intValue4 != 0);
    }
  }
  return;

}
