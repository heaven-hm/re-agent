/*
 * Project I.G.I. (2000) - decompiled function 004CF080
 *
 * Name      : ModelFile_Setup
 * Module    : modelfile
 * Signature : uint32_t ModelFile_Setup(int32_t arg1, uint32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.917, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

uint32_t ModelFile_Setup(int32_t arg1, uint32_t arg2, int32_t arg3)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t * ptrVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t * ptrVal10;
  int32_t local_110;
  int32_t local_108;
  int32_t * local_104;
  uint8_t local_100 [256];

  iVal1 = globalData_00a4ec60;
  ModelFile_LoadAnims(arg1);
  if (arg3 != 0) {
    Game_DataSymbolLoad(local_100,string_stextures_s_res_00548280,&globalData_00a4ed6c,arg2);
    Resource_Load(local_100,0);
    ModelFile_LoadTextures(arg1);
    ModelFile_LoadPalettes(arg1);
    Resource_Unload(local_100);
  }
  Game_DataSymbolLoad(local_100,string_smodels_s_res_00548270,&globalData_00a4ed6c,arg2);
  uVal2 = Resource_Load(local_100,0);
  *(uint32_t *)(arg1 + 0xc) = uVal2;
  ModelFile_LoadMeshes(arg1);
  ModelFile_LoadCollMeshes(arg1);
  local_104 = (int32_t *)(uintptr_t)(int64_t)(Mtp_FindChunk(*(uint32_t *)(arg1 + 8),0x564e414d,0));
  local_108 = *local_104;
  local_104 = local_104 + local_108 + 1;
  ptrVal3 = (int32_t *)(uintptr_t)(int64_t)(Mtp_FindChunk(*(uint32_t *)(arg1 + 8),0x494e5354,0));
  if (local_108 < 1) {
    return;
  }
  do {
    iVal4 = *ptrVal3;
    if (iVal4 < 0x2000) {
      iVal6 = arg1;
    }
    else {
      iVal4 = iVal4 + -0x2000;
      iVal6 = iVal1;
    }
    uVal2 = List_GetNth(iVal6 + 0x10,iVal4);
    iVal4 = ptrVal3[1];
    ptrVal3 = ptrVal3 + 2;
    uPtr5 = (uint32_t *)Mem_Alloc(iVal4 * 8 + 0x1c,4);
    uPtr5[5] = uPtr5 + iVal4 + 7;
    uPtr5[4] = uPtr5 + 7;
    uPtr5[6] = iVal4;
    uPtr5[1] = 0;
    *uPtr5 = 0;
    List_AddTail(arg1 + 0x28,uPtr5);
    uPtr5[3] = uVal2;
    uVal7 = 0xffffffff;
    uPtr5[2] = local_104;
    ptrVal10 = local_104;
    do {
      if (uVal7 == 0) break;
      uVal7 = uVal7 - 1;
      iVal6 = *ptrVal10;
      ptrVal10 = (int32_t *)((int32_t)ptrVal10 + 1);
    } while ((char)iVal6 != '\0');
    local_104 = (int32_t *)((int32_t)local_104 + ~uVal7);
    iVal6 = Mtp_FindChunk(*(uint32_t *)(arg1 + 8),0x47545420,0);
    local_110 = 0;
    if (0 < iVal4) {
      do {
        iVal8 = *ptrVal3;
        ptrVal3 = ptrVal3 + 1;
        iVal9 = *(int32_t *)(iVal6 + 4 + iVal8 * 8);
        if (iVal9 < 0x2000) {
          if (*(int32_t *)(arg1 + 0x34) == 0) goto label_004cf260;
          iVal9 = *(int32_t *)(arg1 + 0x34) + iVal9 * 0x24;
        }
        else if (*(int32_t *)(iVal1 + 0x34) == 0) {
label_004cf260:
          iVal9 = 0;
        }
        else {
          iVal9 = *(int32_t *)(iVal1 + 0x34) + (iVal9 * 9 + -0x12000) * 4;
        }
        iVal8 = *(int32_t *)(iVal6 + 8 + iVal8 * 8);
        if (iVal8 == -1) {
          if (*(int32_t *)(arg1 + 0x38) == 0) goto label_004cf2b6;
          iVal8 = *(int32_t *)(arg1 + 0x38) + -0xc;
        }
        else if (iVal8 < 0x2000) {
          if (*(int32_t *)(arg1 + 0x3c) == 0) goto label_004cf2b6;
          iVal8 = *(int32_t *)(arg1 + 0x3c) + iVal8 * 0xc;
        }
        else if (*(int32_t *)(iVal1 + 0x38) == 0) {
label_004cf2b6:
          iVal8 = 0;
        }
        else {
          iVal8 = *(int32_t *)(iVal1 + 0x38) + (iVal8 * 3 + -0x6000) * 4;
        }
        *(int32_t *)(uPtr5[4] + local_110 * 4) = iVal9;
        *(int32_t *)(uPtr5[5] + local_110 * 4) = iVal8;
        local_110 = local_110 + 1;
      } while (local_110 < iVal4);
    }
    local_108 = local_108 + -1;
    if (local_108 == 0) {
      return;
    }
  } while( true );
}
