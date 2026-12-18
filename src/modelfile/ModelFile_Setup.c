/*
 * Project I.G.I. (2000) - decompiled function 004CF080
 *
 * Name      : ModelFile_Setup
 * Module    : modelfile
 * Signature : void ModelFile_Setup(ModelFile * modelFile, const char * text, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.917, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

void ModelFile_Setup(ModelFile * modelFile, const char * text, int intValue)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(modelFile));
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t textures = (int32_t)(intValue);
  int32_t intValue1;
  uint32_t nth;
  int32_t * ptrVal3;
  int32_t intValue4;
  uint32_t * alloc;
  int32_t chunk;
  uint32_t uintValue7;
  int32_t entryOffset;
  int32_t entryOffset2;
  int32_t * ptrVal10;
  int32_t localVar_110;
  int32_t localVar_108;
  int32_t * localVar_104;
  uint8_t localVar_100 [256];

  intValue1 = globalData_00a4ec60;
  ModelFile_LoadAnims((ModelFile *)(uintptr_t)(filePtr));
  if (textures != 0) {
    Game_DataSymbolLoad(localVar_100,string_stextures_s_res_00548280,&globalData_00a4ed6c,name);
    Resource_Load(localVar_100,0);
    ModelFile_LoadTextures((ModelFile *)(uintptr_t)(filePtr));
    ModelFile_LoadPalettes((ModelFile *)(uintptr_t)(filePtr));
    Resource_Unload((const char *)(uintptr_t)(localVar_100));
  }
  Game_DataSymbolLoad(localVar_100,string_smodels_s_res_00548270,&globalData_00a4ed6c,name);
  nth = Resource_Load(localVar_100,0);
  *(uint32_t *)(filePtr + 0xc) = nth;
  ModelFile_LoadMeshes((ModelFile *)(uintptr_t)(filePtr));
  ModelFile_LoadCollMeshes((ModelFile *)(uintptr_t)(filePtr));
  localVar_104 = (int32_t *)(uintptr_t)(int64_t)(Mtp_FindChunk((const void *)(uintptr_t)(*(uint32_t *)(filePtr + 8)), (unsigned int)(0x564e414d), (unsigned int *)(uintptr_t)(0)));
  localVar_108 = *localVar_104;
  localVar_104 = localVar_104 + localVar_108 + 1;
  ptrVal3 = (int32_t *)(uintptr_t)(int64_t)(Mtp_FindChunk((const void *)(uintptr_t)(*(uint32_t *)(filePtr + 8)), (unsigned int)(0x494e5354), (unsigned int *)(uintptr_t)(0)));
  if (localVar_108 < 1) {
    return;
  }
  do {
    intValue4 = *ptrVal3;
    if (intValue4 < 0x2000) {
      chunk = filePtr;
    }
    else {
      intValue4 = intValue4 + -0x2000;
      chunk = intValue1;
    }
    nth = List_GetNth((List *)(uintptr_t)(chunk + 0x10), (int)(intValue4));
    intValue4 = ptrVal3[1];
    ptrVal3 = ptrVal3 + 2;
    alloc = (uint32_t *)Mem_Alloc(intValue4 * 8 + 0x1c,4);
    alloc[5] = alloc + intValue4 + 7;
    alloc[4] = alloc + 7;
    alloc[6] = intValue4;
    alloc[1] = 0;
    *alloc = 0;
    List_AddTail((List *)(uintptr_t)(filePtr + 0x28), (Node *)(uintptr_t)(alloc));
    alloc[3] = nth;
    uintValue7 = 0xffffffff;
    alloc[2] = localVar_104;
    ptrVal10 = localVar_104;
    do {
      if (uintValue7 == 0) break;
      uintValue7 = uintValue7 - 1;
      chunk = *ptrVal10;
      ptrVal10 = (int32_t *)((int32_t)ptrVal10 + 1);
    } while ((char)chunk != '\0');
    localVar_104 = (int32_t *)((int32_t)localVar_104 + ~uintValue7);
    chunk = Mtp_FindChunk((const void *)(uintptr_t)(*(uint32_t *)(filePtr + 8)), (unsigned int)(0x47545420), (unsigned int *)(uintptr_t)(0));
    localVar_110 = 0;
    if (0 < intValue4) {
      do {
        entryOffset = *ptrVal3;
        ptrVal3 = ptrVal3 + 1;
        entryOffset2 = *(int32_t *)(chunk + 4 + entryOffset * 8);
        if (entryOffset2 < 0x2000) {
          if (*(int32_t *)(filePtr + 0x34) == 0) goto label_004cf260;
          entryOffset2 = *(int32_t *)(filePtr + 0x34) + entryOffset2 * 0x24;
        }
        else if (*(int32_t *)(intValue1 + 0x34) == 0) {
label_004cf260:
          entryOffset2 = 0;
        }
        else {
          entryOffset2 = *(int32_t *)(intValue1 + 0x34) + (entryOffset2 * 9 + -0x12000) * 4;
        }
        entryOffset = *(int32_t *)(chunk + 8 + entryOffset * 8);
        if (entryOffset == -1) {
          if (*(int32_t *)(filePtr + 0x38) == 0) goto label_004cf2b6;
          entryOffset = *(int32_t *)(filePtr + 0x38) + -0xc;
        }
        else if (entryOffset < 0x2000) {
          if (*(int32_t *)(filePtr + 0x3c) == 0) goto label_004cf2b6;
          entryOffset = *(int32_t *)(filePtr + 0x3c) + entryOffset * 0xc;
        }
        else if (*(int32_t *)(intValue1 + 0x38) == 0) {
label_004cf2b6:
          entryOffset = 0;
        }
        else {
          entryOffset = *(int32_t *)(intValue1 + 0x38) + (entryOffset * 3 + -0x6000) * 4;
        }
        *(int32_t *)(alloc[4] + localVar_110 * 4) = entryOffset2;
        *(int32_t *)(alloc[5] + localVar_110 * 4) = entryOffset;
        localVar_110 = localVar_110 + 1;
      } while (localVar_110 < intValue4);
    }
    localVar_108 = localVar_108 + -1;
    if (localVar_108 == 0) {
      return;
    }
  } while( true );

}
