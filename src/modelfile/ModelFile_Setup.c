/*
 * Project I.G.I. (2000) - decompiled function 004CF080
 *
 * Name      : ModelFile_Setup
 * Module    : modelfile
 * Signature : void ModelFile_Setup(int32_t parameter1,uint32_t parameter2,int32_t parameter3)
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

void ModelFile_Setup(int32_t parameter1,uint32_t parameter2,int32_t parameter3)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t *pointerValue10;
  int32_t localValue_110;
  int32_t localValue_108;
  int32_t *localValue_104;
  uint8_t localValue_100 [256];

  integerValue1 = globalData_00a4ec60;
  ModelFile_LoadAnims(parameter1);
  if (parameter3 != 0) {
    Game_DataSymbolLoad(localValue_100,string_stextures_s_res_00548280,&globalData_00a4ed6c,parameter2);
    Resource_Load(localValue_100,0);
    DynObj_LocalTexturesSTex(parameter1);
    ModelFile_LoadPalettes(parameter1);
    Resource_Unload(localValue_100);
  }
  Game_DataSymbolLoad(localValue_100,string_smodels_s_res_00548270,&globalData_00a4ed6c,parameter2);
  unsignedValue2 = Resource_Load(localValue_100,0);
  *(uint32_t *)(parameter1 + 0xc) = unsignedValue2;
  ModelFile_LoadMeshes(parameter1);
  ModelFile_LoadCollMeshes(parameter1);
  localValue_104 = (int32_t *)Mtp_FindChunk(*(uint32_t *)(parameter1 + 8),0x564e414d,0);
  localValue_108 = *localValue_104;
  localValue_104 = localValue_104 + localValue_108 + 1;
  pointerValue3 = (int32_t *)Mtp_FindChunk(*(uint32_t *)(parameter1 + 8),0x494e5354,0);
  if (localValue_108 < 1) {
    return;
  }
  do {
    integerValue4 = *pointerValue3;
    if (integerValue4 < 0x2000) {
      integerValue6 = parameter1;
    }
    else {
      integerValue4 = integerValue4 + -0x2000;
      integerValue6 = integerValue1;
    }
    unsignedValue2 = List_GetNth(integerValue6 + 0x10,integerValue4);
    integerValue4 = pointerValue3[1];
    pointerValue3 = pointerValue3 + 2;
    unsignedPointer5 = (uint32_t *)Mem_Alloc(integerValue4 * 8 + 0x1c,4);
    unsignedPointer5[5] = unsignedPointer5 + integerValue4 + 7;
    unsignedPointer5[4] = unsignedPointer5 + 7;
    unsignedPointer5[6] = integerValue4;
    unsignedPointer5[1] = 0;
    *unsignedPointer5 = 0;
    List_AddTail(parameter1 + 0x28,unsignedPointer5);
    unsignedPointer5[3] = unsignedValue2;
    unsignedValue7 = 0xffffffff;
    unsignedPointer5[2] = localValue_104;
    pointerValue10 = localValue_104;
    do {
      if (unsignedValue7 == 0) break;
      unsignedValue7 = unsignedValue7 - 1;
      integerValue6 = *pointerValue10;
      pointerValue10 = (int32_t *)((int32_t)pointerValue10 + 1);
    } while ((char)integerValue6 != '\0');
    localValue_104 = (int32_t *)((int32_t)localValue_104 + ~unsignedValue7);
    integerValue6 = Mtp_FindChunk(*(uint32_t *)(parameter1 + 8),0x47545420,0);
    localValue_110 = 0;
    if (0 < integerValue4) {
      do {
        integerValue8 = *pointerValue3;
        pointerValue3 = pointerValue3 + 1;
        integerValue9 = *(int32_t *)(integerValue6 + 4 + integerValue8 * 8);
        if (integerValue9 < 0x2000) {
          if (*(int32_t *)(parameter1 + 0x34) == 0) goto label_004cf260;
          integerValue9 = *(int32_t *)(parameter1 + 0x34) + integerValue9 * 0x24;
        }
        else if (*(int32_t *)(integerValue1 + 0x34) == 0) {
label_004cf260:
          integerValue9 = 0;
        }
        else {
          integerValue9 = *(int32_t *)(integerValue1 + 0x34) + (integerValue9 * 9 + -0x12000) * 4;
        }
        integerValue8 = *(int32_t *)(integerValue6 + 8 + integerValue8 * 8);
        if (integerValue8 == -1) {
          if (*(int32_t *)(parameter1 + 0x38) == 0) goto label_004cf2b6;
          integerValue8 = *(int32_t *)(parameter1 + 0x38) + -0xc;
        }
        else if (integerValue8 < 0x2000) {
          if (*(int32_t *)(parameter1 + 0x3c) == 0) goto label_004cf2b6;
          integerValue8 = *(int32_t *)(parameter1 + 0x3c) + integerValue8 * 0xc;
        }
        else if (*(int32_t *)(integerValue1 + 0x38) == 0) {
label_004cf2b6:
          integerValue8 = 0;
        }
        else {
          integerValue8 = *(int32_t *)(integerValue1 + 0x38) + (integerValue8 * 3 + -0x6000) * 4;
        }
        *(int32_t *)(unsignedPointer5[4] + localValue_110 * 4) = integerValue9;
        *(int32_t *)(unsignedPointer5[5] + localValue_110 * 4) = integerValue8;
        localValue_110 = localValue_110 + 1;
      } while (localValue_110 < integerValue4);
    }
    localValue_108 = localValue_108 + -1;
    if (localValue_108 == 0) {
      return;
    }
  } while( true );
}
