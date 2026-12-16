/*
 * Project I.G.I. (2000) - decompiled function 004D67A0
 *
 * Name      : BoneObj_Load
 * Module    : anim
 * Signature : void BoneObj_Load(const char * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Load(const char * arg1)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(arg1));
  uint32_t uintValue1;
  uint32_t form;
  int32_t intValue3;
  int32_t form2;
  uint32_t chunk;
  int32_t * ptrVal6;
  uint32_t chunk2;
  uint32_t * data;
  uint32_t * data2;
  uint32_t entryOffset;
  int32_t index;
  int32_t innerIndex;
  int32_t localVar_38;
  uint32_t localVar_30;
  int32_t localVar_2c;

  form = Resource_Load(name,0);
  intValue3 = Iff_Parse((unsigned char *)(uintptr_t)(form));
  if (intValue3 == 0) {
    Warning_Show((const char *)(uintptr_t)(string_File_s_is_not_IFF_file_005485fc), name);
    return;
  }
  form2 = Iff_FindForm((IffNode *)(uintptr_t)(intValue3), (int)(0x424f424a));
  if (form2 == 0) {
    Warning_Show((const char *)(uintptr_t)(string_IFF_File_s_is_not_of_correct_ty_005485d8), name);
    return;
  }
  form = Iff_FindForm((IffNode *)(uintptr_t)(form2), (int)(0x424f4248));
  chunk = Iff_FindChunk((IffNode *)(uintptr_t)(form), (int)(0x424f5348));
  ptrVal6 = (int32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
  form2 = *ptrVal6;
  uintValue1 = ptrVal6[1];
  if ((int32_t)uintValue1 < 1) {
    Iff_FindNextForm((IffNode *)(uintptr_t)(form), (int)(0x424f4248));
  }
  else {
    (&globalData_00a542f0)[form2 * 3] = uintValue1;
    chunk = Mem_Alloc(uintValue1 * 4,4);
    (&globalData_00a542f4)[form2 * 3] = chunk;
    chunk = Mem_Alloc(uintValue1 * 0xc,4);
    (&globalData_00a542f8)[form2 * 3] = chunk;
    chunk = Iff_FindChunk((IffNode *)(uintptr_t)(form), (int)(0x504c5354));
    chunk2 = Iff_FindChunk((IffNode *)(uintptr_t)(form), (int)(0x544c5354));
    data = (uint32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
    data2 = (uint32_t *)(&globalData_00a542f4)[form2 * 3];
    for (entryOffset = uintValue1 & 0x3fffffff; entryOffset != 0; entryOffset = entryOffset - 1) {
      *data2 = *data;
      data = data + 1;
      data2 = data2 + 1;
    }
    for (index = 0; index != 0; index = index + -1) {
      *(uint8_t *)data2 = *(uint8_t *)data;
      data = (uint32_t *)((int32_t)data + 1);
      data2 = (uint32_t *)((int32_t)data2 + 1);
    }
    data = (uint32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk2));
    data2 = (uint32_t *)(&globalData_00a542f8)[form2 * 3];
    for (entryOffset = uintValue1 * 0xc >> 2; entryOffset != 0; entryOffset = entryOffset - 1) {
      *data2 = *data;
      data = data + 1;
      data2 = data2 + 1;
    }
    for (index = 0; index != 0; index = index + -1) {
      *(uint8_t *)data2 = *(uint8_t *)data;
      data = (uint32_t *)((int32_t)data + 1);
      data2 = (uint32_t *)((int32_t)data2 + 1);
    }
    form = Iff_FindNextForm((IffNode *)(uintptr_t)(form), (int)(0x424f414c));
    Iff_FindNextForm((IffNode *)(uintptr_t)(form), (int)(0x424f4248));
    form = Iff_FindChunk((IffNode *)(uintptr_t)(form), (int)(0x42414c48));
    ptrVal6 = (int32_t *)Iff_GetData((IffNode *)(uintptr_t)(form));
    localVar_2c = *ptrVal6;
    entryOffset = ptrVal6[1];
    (&globalData_00a53914)[form2 * 10] = entryOffset;
    chunk = Mem_Alloc(entryOffset * 0x14,4);
    (&globalData_00a538f0)[form2 * 10] = chunk;
    data = (uint32_t *)Mem_Alloc(entryOffset << 2,4);
    (&globalData_00a538f4)[form2 * 10] = data;
    for (entryOffset = entryOffset & 0x3fffffff; entryOffset != 0; entryOffset = entryOffset - 1) {
      *data = 0;
      data = data + 1;
    }
    for (index = 0; index != 0; index = index + -1) {
      *(uint8_t *)data = 0;
      data = (uint32_t *)((int32_t)data + 1);
    }
    if (0 < localVar_2c) {
      do {
        form = Iff_FindNextForm((IffNode *)(uintptr_t)(form), (int)(0x424f414e));
        chunk = Iff_FindChunk((IffNode *)(uintptr_t)(form), (int)(0x424f4148));
        data = (uint32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
        chunk = *data;
        chunk2 = data[1];
        index = data[2];
        *(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) =
             (&globalData_00a538f0)[form2 * 10] + index * 0x14;
        **(uint32_t **)((&globalData_00a538f4)[form2 * 10] + index * 4) = chunk;
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 4) = chunk2;
        chunk = Mem_Alloc(8,4);
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 8) = chunk;
        chunk = Mem_Alloc(uintValue1 << 4,4);
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0xc) = chunk;
        *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0x10) = 0;
        chunk = Iff_FindChunk((IffNode *)(uintptr_t)(form), (int)(0x424f5448));
        ptrVal6 = (int32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
        innerIndex = *ptrVal6;
        **(int32_t **)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 8) = innerIndex;
        if (0 < innerIndex) {
          chunk = Iff_FindChunk((IffNode *)(uintptr_t)(form), (int)(0x424f5444));
          if (innerIndex < 2) {
            entryOffset = innerIndex << 4;
            chunk2 = Mem_Alloc(entryOffset,4);
            *(uint32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 8) + 4) =
                 chunk2;
            data2 = (uint32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
            data = *(uint32_t **)
                      (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 8) + 4);
          }
          else {
            entryOffset = innerIndex * 0x28;
            chunk2 = Mem_Alloc(entryOffset,4);
            *(uint32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 8) + 4) =
                 chunk2;
            data2 = (uint32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
            data = *(uint32_t **)
                      (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 8) + 4);
          }
          for (entryOffset = entryOffset >> 2; entryOffset != 0; entryOffset = entryOffset - 1) {
            *data = *data2;
            data2 = data2 + 1;
            data = data + 1;
          }
          for (innerIndex = 0; innerIndex != 0; innerIndex = innerIndex + -1) {
            *(uint8_t *)data = *(uint8_t *)data2;
            data2 = (uint32_t *)((int32_t)data2 + 1);
            data = (uint32_t *)((int32_t)data + 1);
          }
        }
        if (0 < (int32_t)uintValue1) {
          localVar_38 = 0;
          localVar_30 = uintValue1;
          do {
            chunk = Iff_FindNextChunk((IffNode *)(uintptr_t)(chunk), (int)(0x424f5248));
            ptrVal6 = (int32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
            innerIndex = *ptrVal6;
            *(int32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0xc) + localVar_38)
                 = innerIndex;
            if (innerIndex < 2) {
              chunk2 = Mem_Alloc(innerIndex * 0x14,4);
              *(uint32_t *)
               (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0xc) + 4 + localVar_38) =
                   chunk2;
            }
            else {
              chunk2 = Mem_Alloc(innerIndex * 0x34,4);
              *(uint32_t *)
               (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0xc) + 4 + localVar_38) =
                   chunk2;
            }
            *(uint32_t *)
             (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0xc) + 8 + localVar_38) = 0
            ;
            *(uint32_t *)
             (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0xc) + 0xc + localVar_38) =
                 0;
            chunk = Iff_FindNextChunk((IffNode *)(uintptr_t)(chunk), (int)(0x424f5244));
            if (innerIndex < 2) {
              data = (uint32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
              data2 = *(uint32_t **)
                        (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0xc) + 4 +
                        localVar_38);
              for (entryOffset = (uint32_t)(innerIndex * 0x14) >> 2; entryOffset != 0; entryOffset = entryOffset - 1) {
                *data2 = *data;
                data = data + 1;
                data2 = data2 + 1;
              }
            }
            else {
              data = (uint32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
              data2 = *(uint32_t **)
                        (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0xc) + 4 +
                        localVar_38);
              for (entryOffset = (uint32_t)(innerIndex * 0x34) >> 2; entryOffset != 0; entryOffset = entryOffset - 1) {
                *data2 = *data;
                data = data + 1;
                data2 = data2 + 1;
              }
            }
            localVar_38 = localVar_38 + 0x10;
            for (innerIndex = 0; innerIndex != 0; innerIndex = innerIndex + -1) {
              *(uint8_t *)data2 = *(uint8_t *)data;
              data = (uint32_t *)((int32_t)data + 1);
              data2 = (uint32_t *)((int32_t)data2 + 1);
            }
            localVar_30 = localVar_30 - 1;
          } while (localVar_30 != 0);
        }
        chunk = Iff_FindChunk((IffNode *)(uintptr_t)(form), (int)(0x424f4548));
        ptrVal6 = (int32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
        innerIndex = *ptrVal6;
        if (0 < innerIndex) {
          chunk = Mem_Alloc(8,4);
          *(uint32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0x10) = chunk;
          **(int32_t **)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0x10) = innerIndex;
          chunk = Mem_Alloc(innerIndex * 0x18,4);
          *(uint32_t *)(*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0x10) + 4) =
               chunk;
          chunk = Iff_FindChunk((IffNode *)(uintptr_t)(form), (int)(0x424f4544));
          data = (uint32_t *)Iff_GetData((IffNode *)(uintptr_t)(chunk));
          data2 = *(uint32_t **)
                    (*(int32_t *)(*(int32_t *)((&globalData_00a538f4)[form2 * 10] + index * 4) + 0x10) + 4);
          for (entryOffset = (uint32_t)(innerIndex * 0x18) >> 2; entryOffset != 0; entryOffset = entryOffset - 1) {
            *data2 = *data;
            data = data + 1;
            data2 = data2 + 1;
          }
          for (index = 0; index != 0; index = index + -1) {
            *(uint8_t *)data2 = *(uint8_t *)data;
            data = (uint32_t *)((int32_t)data + 1);
            data2 = (uint32_t *)((int32_t)data2 + 1);
          }
        }
        localVar_2c = localVar_2c + -1;
      } while (localVar_2c != 0);
    }
  }
  Anim_PrepareSlerps((int)(form2));
  Iff_Free((IffNode *)(uintptr_t)(intValue3));
  Resource_Unload((const char *)(uintptr_t)(name));
  return;

}
