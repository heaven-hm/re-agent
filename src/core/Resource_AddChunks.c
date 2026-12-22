/*
 * Project I.G.I. (2000) - decompiled function 004B60F0
 *
 * Name      : Resource_AddChunks
 * Module    : core
 * Signature : int Resource_AddChunks(const char * text, Resource * resource, Chunk * chunk, const int * intPtr)
 * Evidence  : CFG gate PASS, structural score 0.7, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int Resource_AddChunks(const char * text, Resource * resource, Chunk * chunk, const int * intPtr)
{
  uint32_t path = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t pack = (int32_t)igi_guest_addr((const void *)(resource));
  uint32_t form = (uint32_t)igi_guest_addr((const void *)(chunk));
  uint32_t time = (uint32_t)igi_guest_addr((const void *)(intPtr));
  int32_t intValue1;
  int32_t create;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t localVar_c;
  uint8_t localVar_8 [4];
  int32_t localVar_4;

  intValue1 = Chunk_FirstChild((Chunk *)(uintptr_t)(form));
  do {
    if (intValue1 == 0) {
      return (int)(1);
    }
    create = Chunk_Id(intValue1);
    if (create == 0x454d414e) {
      uintValue3 = Chunk_Data((Chunk *)(uintptr_t)(intValue1), (Chunk *)(uintptr_t)(form));
      intValue1 = Chunk_Next((Chunk *)(uintptr_t)(intValue1));
      if (intValue1 == 0) {
label_004b636b:
        Error_Show((const char *)(uintptr_t)(string_Error_in_resource_file_s_005470fc), path);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      uintValue6 = 0;
      create = Chunk_Next((Chunk *)(uintptr_t)(intValue1));
      localVar_4 = create;
      if (((create != 0) && (intValue4 = Chunk_Id(create), intValue4 == 0x46464c49)) &&
         (intValue4 = Chunk_FormType((Chunk *)(uintptr_t)(create)), intValue4 == 0x47554244)) {
        for (create = Chunk_FirstChild((Chunk *)(uintptr_t)(create)); create != 0; create = Chunk_Next((Chunk *)(uintptr_t)(create))) {
          intValue4 = Chunk_Id(create);
          if (intValue4 == 0x52545343) {
            uintValue6 = Chunk_Data((Chunk *)(uintptr_t)(create), (Chunk *)(uintptr_t)(localVar_4));
          }
        }
      }
      create = Chunk_Id(intValue1);
      if (create == 0x59444f42) {
        Chunk_GetInfo((unsigned int *)(uintptr_t)((unsigned int *)(&localVar_c)), (unsigned int *)(uintptr_t)((unsigned int *)(localVar_8)), (Chunk *)(uintptr_t)((Chunk *)0));
        uintValue5 = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(intValue1)), (Chunk *)(uintptr_t)((Chunk *)(form)));
        create = Resource_Create((const char *)(uintptr_t)((const char *)(uintValue3)), (const char *)(uintptr_t)((const char *)(uintValue6)), (void *)(uintptr_t)((void *)(uintValue5)), (int)((int)0), (int)((int)0), (const int *)(uintptr_t)((const int *)0));
        List_AddTail((List *)(uintptr_t)(pack + 0x14), (Node *)(uintptr_t)(create + 8));
      }
      else {
        create = Chunk_Id(intValue1);
        if ((create == 0x46464c49) && (create = Chunk_FormType((Chunk *)(uintptr_t)(intValue1)), create == 0x53455249)) {
          Chunk_GetInfo((unsigned int *)(uintptr_t)(&localVar_c), (unsigned int *)(uintptr_t)(localVar_8), (Chunk *)(uintptr_t)(intValue1));
          create = Resource_Create((const char *)(uintptr_t)(uintValue3), (const char *)(uintptr_t)(uintValue6), (void *)(uintptr_t)(intValue1), (int)(0), (int)(1), (const int *)(uintptr_t)(time));
          List_AddTail((List *)(uintptr_t)(pack + 0x14), (Node *)(uintptr_t)(create + 8));
          create = ((uint32_t (*)())Resource_AddChunks)(path,pack,intValue1,time);
          if (create == 0) {
            return (int)(0);
          }
        }
        else {
          create = Chunk_Id(intValue1);
          if (create == 0x52545343) {
            Chunk_GetInfo((unsigned int *)(uintptr_t)((unsigned int *)(&localVar_c)), (unsigned int *)(uintptr_t)((unsigned int *)(localVar_8)), (Chunk *)(uintptr_t)((Chunk *)0));
            uintValue5 = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(intValue1)), (Chunk *)(uintptr_t)((Chunk *)(form)));
            uintValue6 = 0;
          }
          else {
            create = Chunk_Id(intValue1);
            if (create != 0x48544150) goto label_004b636b;
            Chunk_GetInfo((unsigned int *)(uintptr_t)(&localVar_c), (unsigned int *)(uintptr_t)(localVar_8), (Chunk *)(uintptr_t)(intValue1));
            uintValue5 = Chunk_Data((Chunk *)(uintptr_t)((Chunk *)(intValue1)), (Chunk *)(uintptr_t)((Chunk *)(form)));
          }
          create = Resource_Create((const char *)(uintptr_t)((const char *)(uintValue3)), (const char *)(uintptr_t)((const char *)(uintValue6)), (void *)(uintptr_t)((void *)(uintValue5)), (int)((int)0), (int)((int)0), (const int *)(uintptr_t)((const int *)0));
          List_AddTail((List *)(uintptr_t)(pack + 0x14), (Node *)(uintptr_t)(create + 8));
        }
      }
    }
    else {
      create = Chunk_Id(intValue1);
      if ((create != 0x46464c49) || (create = Chunk_FormType((Chunk *)(uintptr_t)(intValue1)), create != 0x47554244))
      goto label_004b636b;
    }
    intValue1 = Chunk_Next((Chunk *)(uintptr_t)(intValue1));
  } while( true );

}
