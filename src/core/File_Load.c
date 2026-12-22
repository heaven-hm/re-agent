/*
 * Project I.G.I. (2000) - decompiled function 004B18B0
 *
 * Name      : File_Load
 * Module    : core
 * Signature : void * File_Load(const char * text, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void * File_Load(const char * text, int * intPtr)
{
  uint32_t path = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t * size_out = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t size;
  uint32_t alloc;
  int32_t error;

  uintValue3 = path;
  ptrVal1 = (int32_t *)File_Open_004B1510(path,&globalData_0053b604);
  if (ptrVal1 != (int32_t *)0x0) {
    if (*(int32_t *)(&globalData_009436e8 + *ptrVal1 * 0x8c) != 0) {
      intValue2 = File_AddLoaded((const char *)(uintptr_t)(uintValue3));
      *(int32_t *)(intValue2 + 0xc) = *ptrVal1;
      uintValue3 = (**(CodePointer **)(&globalData_009436e8 + *ptrVal1 * 0x8c))(*ptrVal1,ptrVal1,&path,intValue2);
      File_Close((File *)(uintptr_t)(ptrVal1));
      if (size_out != (uint32_t *)0x0) {
        *size_out = path;
      }
      return (void *)igi_guest_ptr((uint32_t)(uintValue3));
    }
    size = File_GetSize((File *)(uintptr_t)(ptrVal1));
    alloc = Mem_Alloc(size,4);
    intValue2 = File_AddLoaded((const char *)(uintptr_t)(uintValue3));
    *(int32_t *)(intValue2 + 0xc) = *ptrVal1;
    *(uint32_t *)(intValue2 + 0x18) = alloc;
    *(uint32_t *)(intValue2 + 0x10) = size;
    File_Read((File *)(uintptr_t)(ptrVal1), (void *)(uintptr_t)(alloc), (int)(size));
    File_Control((File *)(uintptr_t)(ptrVal1), (int)(0));
    error = File_GetError((File *)(uintptr_t)(ptrVal1));
    if (error == 0) {
      if (size_out != (uint32_t *)0x0) {
        *size_out = size;
      }
      File_Close((File *)(uintptr_t)(ptrVal1));
      return (void *)igi_guest_ptr((uint32_t)(alloc));
    }
    Script_FreeRefBlock((Node *)(uintptr_t)(intValue2));
    Mem_Free((void *)(uintptr_t)(alloc));
    File_Close((File *)(uintptr_t)(ptrVal1));
    if (size_out != (uint32_t *)0x0) {
      *size_out = 0;
    }
  }
  return (void *)igi_guest_ptr((uint32_t)(0));

}
