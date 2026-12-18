/*
 * Project I.G.I. (2000) - decompiled function 004CF870
 *
 * Name      : ModelFile_LoadPalettes
 * Module    : modelfile
 * Signature : void ModelFile_LoadPalettes(ModelFile * modelFile)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

void ModelFile_LoadPalettes(ModelFile * modelFile)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(modelFile));
  int32_t intValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  uint32_t alloc;
  uint32_t uintValue5;
  int32_t intValue6;
  int32_t * ptrVal7;

  intValue2 = filePtr;
  intValue6 = 0;
  ptrVal3 = (int32_t *)Mtp_FindChunk((const void *)(uintptr_t)(*(uint32_t *)(filePtr + 8)), (unsigned int)(0x50414c46), (unsigned int *)(uintptr_t)(0));
  intValue1 = *ptrVal3;
  *(int32_t *)(filePtr + 0x44) = intValue1;
  if (intValue1 < 1) {
    *(uint32_t *)(filePtr + 0x3c) = 0;
  }
  else {
    alloc = Mem_Alloc(intValue1 * 0xc,4);
    ptrVal3 = ptrVal3 + 1;
    *(uint32_t *)(filePtr + 0x3c) = alloc;
    if (0 < intValue1) {
      filePtr = intValue1;
      do {
        Game_DataSymbolLoad(&globalData_00a4ec6c,string_spalettes_s_pal_00548338,&globalData_00a4ed6c,ptrVal3);
        Palette_Load((Palette *)(uintptr_t)(*(int32_t *)(intValue2 + 0x3c) + intValue6), (const char *)(uintptr_t)(&globalData_00a4ec6c));
        uintValue5 = 0xffffffff;
        ptrVal7 = ptrVal3;
        do {
          if (uintValue5 == 0) break;
          uintValue5 = uintValue5 - 1;
          intValue1 = *ptrVal7;
          ptrVal7 = (int32_t *)((int32_t)ptrVal7 + 1);
        } while ((char)intValue1 != '\0');
        intValue6 = intValue6 + 0xc;
        filePtr = filePtr + -1;
        ptrVal3 = (int32_t *)((int32_t)ptrVal3 + ~uintValue5);
        if (filePtr == 0) {
          return;
        }
      } while( true );
    }
  }
  return;

}
