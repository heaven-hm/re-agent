/*
 * Project I.G.I. (2000) - decompiled function 004CF790
 *
 * Name      : ModelFile_LoadTextures
 * Module    : modelfile
 * Signature : void ModelFile_LoadTextures(ModelFile * modelFile)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

void ModelFile_LoadTextures(ModelFile * modelFile)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(modelFile));
  int32_t intValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  uint32_t alloc;
  uint32_t uintValue5;
  int32_t intValue6;
  int32_t * ptrVal7;
  int32_t localVar_4;

  intValue2 = filePtr;
  intValue6 = 0;
  ptrVal3 = (int32_t *)Mtp_FindChunk((const void *)(uintptr_t)(*(uint32_t *)(filePtr + 8)), (unsigned int)(0x54455846), (unsigned int *)(uintptr_t)(0));
  localVar_4 = *ptrVal3;
  *(int32_t *)(filePtr + 0x40) = localVar_4;
  if (localVar_4 < 1) {
    *(uint32_t *)(filePtr + 0x34) = 0;
    *(uint32_t *)(filePtr + 0x38) = 0;
  }
  else {
    alloc = Mem_Alloc(localVar_4 * 0x24,4);
    *(uint32_t *)(filePtr + 0x34) = alloc;
    alloc = Mem_Alloc(localVar_4 * 0xc,4);
    ptrVal3 = ptrVal3 + 1;
    *(uint32_t *)(filePtr + 0x38) = alloc;
    if (0 < localVar_4) {
      filePtr = 0;
      do {
        *(uint32_t *)(*(int32_t *)(intValue2 + 0x38) + 4 + intValue6) = 0;
        Game_DataSymbolLoad(&globalData_00a4ec6c,string_LOCAL_textures_s_tex_00548320,ptrVal3);
        Texture_LoadFile
                  (*(int32_t *)(intValue2 + 0x34) + filePtr,intValue6 + *(int32_t *)(intValue2 + 0x38),&globalData_00a4ec6c);
        uintValue5 = 0xffffffff;
        ptrVal7 = ptrVal3;
        do {
          if (uintValue5 == 0) break;
          uintValue5 = uintValue5 - 1;
          intValue1 = *ptrVal7;
          ptrVal7 = (int32_t *)((int32_t)ptrVal7 + 1);
        } while ((char)intValue1 != '\0');
        intValue6 = intValue6 + 0xc;
        ptrVal3 = (int32_t *)((int32_t)ptrVal3 + ~uintValue5);
        filePtr = filePtr + 0x24;
        localVar_4 = localVar_4 + -1;
        if (localVar_4 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;

}
