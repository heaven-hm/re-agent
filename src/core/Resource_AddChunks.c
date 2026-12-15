/*
 * Project I.G.I. (2000) - decompiled function 004B60F0
 *
 * Name      : Resource_AddChunks
 * Module    : core
 * Signature : uint32_t Resource_AddChunks(uint32_t path, int32_t pack, uint32_t form, uint32_t time)
 * Evidence  : CFG gate PASS, structural score 0.7, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Resource_AddChunks(uint32_t path, int32_t pack, uint32_t form, uint32_t time)
{
  int32_t intValue1;
  int32_t create;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t localVar_c;
  uint8_t localVar_8 [4];
  int32_t localVar_4;

  intValue1 = Chunk_FirstChild(form);
  do {
    if (intValue1 == 0) {
      return 1;
    }
    create = Chunk_Id(intValue1);
    if (create == 0x454d414e) {
      uintValue3 = Chunk_Data(intValue1,form);
      intValue1 = Chunk_Next(intValue1);
      if (intValue1 == 0) {
label_004b636b:
        Error_Show(string_Error_in_resource_file_s_005470fc,path);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      uintValue6 = 0;
      create = Chunk_Next(intValue1);
      localVar_4 = create;
      if (((create != 0) && (intValue4 = Chunk_Id(create), intValue4 == 0x46464c49)) &&
         (intValue4 = Chunk_FormType(create), intValue4 == 0x47554244)) {
        for (create = Chunk_FirstChild(create); create != 0; create = Chunk_Next(create)) {
          intValue4 = Chunk_Id(create);
          if (intValue4 == 0x52545343) {
            uintValue6 = Chunk_Data(create,localVar_4);
          }
        }
      }
      create = Chunk_Id(intValue1);
      if (create == 0x59444f42) {
        Chunk_GetInfo(&localVar_c,localVar_8);
        uintValue5 = Chunk_Data(intValue1,form,localVar_c,1,time);
        create = Resource_Create(uintValue3,uintValue6,uintValue5);
        List_AddTail(pack + 0x14,create + 8);
      }
      else {
        create = Chunk_Id(intValue1);
        if ((create == 0x46464c49) && (create = Chunk_FormType(intValue1), create == 0x53455249)) {
          Chunk_GetInfo(&localVar_c,localVar_8,intValue1);
          create = Resource_Create(uintValue3,uintValue6,intValue1,0,1,time);
          List_AddTail(pack + 0x14,create + 8);
          create = ((uint32_t (*)())Resource_AddChunks)(path,pack,intValue1,time);
          if (create == 0) {
            return 0;
          }
        }
        else {
          create = Chunk_Id(intValue1);
          if (create == 0x52545343) {
            Chunk_GetInfo(&localVar_c,localVar_8);
            uintValue5 = Chunk_Data(intValue1,form,localVar_c,1,time);
            uintValue6 = 0;
          }
          else {
            create = Chunk_Id(intValue1);
            if (create != 0x48544150) goto label_004b636b;
            Chunk_GetInfo(&localVar_c,localVar_8,intValue1);
            uintValue5 = Chunk_Data(intValue1,form,localVar_c,4,time);
          }
          create = Resource_Create(uintValue3,uintValue6,uintValue5);
          List_AddTail(pack + 0x14,create + 8);
        }
      }
    }
    else {
      create = Chunk_Id(intValue1);
      if ((create != 0x46464c49) || (create = Chunk_FormType(intValue1), create != 0x47554244))
      goto label_004b636b;
    }
    intValue1 = Chunk_Next(intValue1);
  } while( true );
}
