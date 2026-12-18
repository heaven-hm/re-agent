/*
 * Project I.G.I. (2000) - decompiled function 004B5F80
 *
 * Name      : Resource_Add
 * Module    : core
 * Signature : void * Resource_Add(const char * text, void * dataPtr, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void * Resource_Add(const char * text, void * dataPtr, int intValue)
{
  int32_t path = (int32_t)igi_guest_addr((const void *)(text));
  char * data = (char *)igi_ptr((uintptr_t)(dataPtr));
  uint32_t size = (uint32_t)(intValue);
  uint32_t uintValue1;
  int32_t create;
  int32_t create2;
  uint32_t uintValue4;
  char * charPtr5;
  char * charPtr6;
  char * charPtr7;
  uint8_t localVar_8 [8];

  File_GetTime((void *)(uintptr_t)(localVar_8), (const char *)(uintptr_t)(path));
  create = Chunk_Id(data);
  if ((create == 0x46464c49) && (create = Chunk_FormType((Chunk *)(uintptr_t)(data)), create == 0x53455249)) {
    create = Resource_Create((const char *)(uintptr_t)(path), (const char *)(uintptr_t)(0), (void *)(uintptr_t)(data), (int)(0), (int)(0), (const int *)(uintptr_t)(localVar_8));
    Resource_AddChunks((const char *)(uintptr_t)(path), (Resource *)(uintptr_t)(create), (Chunk *)(uintptr_t)(data), (const int *)(uintptr_t)(localVar_8));
    *((uint32_t *)igi_ptr((uintptr_t)((create + 0x2c)))) = 1;
    return (void *)(data);
  }
  if ((size < 8) || (create = Crt_StringCompareBounded(data,string_RESOURCE_005470f0,8), create != 0)) {
    create = Resource_Create((const char *)(uintptr_t)(path), (const char *)(uintptr_t)(0), (void *)(uintptr_t)(data), (int)(size), (int)(2), (const int *)(uintptr_t)(localVar_8));
    *((uint32_t *)igi_ptr((uintptr_t)((create + 0x2c)))) = 1;
    return (void *)(data);
  }
  create = Resource_Create((const char *)(uintptr_t)(path), (const char *)(uintptr_t)(0), (void *)(uintptr_t)(data), (int)(0), (int)(0), (const int *)(uintptr_t)(localVar_8));
  *((uint32_t *)igi_ptr((uintptr_t)((create + 0x2c)))) = 1;
  path = *((int32_t *)igi_ptr((uintptr_t)((data + 8))));
  charPtr6 = data + 0x20;
  if (path == 0) {
    return (void *)(data);
  }
  do {
    uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((charPtr6 + 8))));
    create2 = *((int32_t *)igi_ptr((uintptr_t)((charPtr6 + 4))));
    charPtr5 = charPtr6 + 0xc;
    charPtr7 = (char *)&globalData_00943c20;
    for (uintValue4 = uintValue1 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(charPtr7))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr5)));
      charPtr5 = charPtr5 + 4;
      charPtr7 = charPtr7 + 4;
    }
    for (uintValue4 = uintValue1 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *charPtr7 = *charPtr5;
      charPtr5 = charPtr5 + 1;
      charPtr7 = charPtr7 + 1;
    }
    *(uint8_t *)((int32_t)&globalData_00943c20 + uintValue1) = 0;
    charPtr5 = charPtr6 + (uintValue1 + 0x2b & 0xffffffe0);
    charPtr6 = charPtr5 + (create2 + 0x1fU & 0xffffffe0);
    create2 = Resource_Create((const char *)(uintptr_t)(&globalData_00943c20), (const char *)(uintptr_t)(0), (void *)(uintptr_t)(charPtr5), (int)(create2), (int)(1), (const int *)(uintptr_t)(localVar_8));
    List_AddTail((List *)(uintptr_t)(create + 0x14), (Node *)(uintptr_t)(create2 + 8));
    path = path + -1;
  } while (path != 0);
  return (void *)(data);

}
