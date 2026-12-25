/*
 * Project I.G.I. (2000) - decompiled function 00401900
 *
 * Name      : TaskType_New
 * Module    : qtask
 * Signature : uint32_t TaskType_New(uint32_t name, uint32_t size, uint32_t parent, int32_t pool_count, uint32_t reserved)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t TaskType_New(uint32_t name, uint32_t size, uint32_t parent, int32_t pool_count, uint32_t reserved)
{
  rt_native_method_enter(0x00401900u, "TaskType_New", 5u, (uint64_t)(uint32_t)(name), (uint64_t)(uint32_t)(size), (uint64_t)(uint32_t)(parent), (uint64_t)(uint32_t)(pool_count), (uint64_t)(uint32_t)(reserved));
  (void)reserved;
  rt_native_method_enter(0x00401900u, "TaskType_New", 5u, (uint64_t)(uint32_t)(name), (uint64_t)(uint32_t)(size), (uint64_t)(uint32_t)(parent), (uint64_t)(uint32_t)(pool_count), (uint64_t)(uint32_t)(reserved));
  uint32_t uintValue1;
  char * charPtr2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  int32_t intValue5;
  int32_t entryOffset;
  uint16_t parent_index;

  /* Retail masks the parent to 16 bits before comparing and indexing (0x0040195F and eax,0xffff),
     and addresses the handler rows as 0x00A96AE0 + index*4 (lea eax,[ebp*4 + 0xa96ae0] at 0x004019EB). */
  parent_index = (uint16_t)parent;
  intValue5 = 0;
  charPtr2 = &globalData_00af5f05;
  while (*charPtr2 != '\0') {
    charPtr2 = charPtr2 + 0x30;
    intValue5 = intValue5 + 1;
    if (0xafa704 < (int32_t)charPtr2) {
      Error_Show(((const char *)igi_ptr((uintptr_t)((string_Unable_to_allocate_task_type_005361c4)))));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  entryOffset = intValue5 * 0x30;
  (&globalData_00af5f05)[entryOffset] = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00af5ee4 + entryOffset)))) = size;
  (&globalData_00af5ee0)[intValue5 * 0xc] = name;
  (&globalData_00af5ee8)[intValue5 * 0x18] = parent;
  if (parent_index == 0x181) {
    *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00af5f0c + entryOffset)))) = 0x20000000;
  }
  else {
    *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00af5f0c + entryOffset)))) = *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00af5f0c + (uint32_t)parent_index * 0x30))));
  }
  if (pool_count == 0) {
    (&globalData_00af5f04)[entryOffset] = 0;
  }
  else {
    Pool_Init(&globalData_00af5eec + entryOffset,size,pool_count,0);
    (&globalData_00af5f04)[entryOffset] = 1;
  }
  if (parent_index == 0x181) {
    uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)((&globalData_00a96ae0)))) + intValue5;
    entryOffset = 0xfe;
    do {
      *uintPtr4 = 0;
      uintPtr4 = uintPtr4 + 0x180;
      entryOffset = entryOffset + -1;
    } while (entryOffset != 0);
    TaskType_UpdateMasks();
    /* Retail returns the 16-bit type index in ax (0x004019E5: mov ax, bp). */
    return (uint32_t)((uint16_t)intValue5);
  }
  uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)((&globalData_00a96ae0)))) + intValue5;
  entryOffset = 0xfe;
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((&globalData_00a96ae0)))) + parent_index;
  do {
    uintValue1 = *uintPtr3;
    uintPtr3 = uintPtr3 + 0x180;
    *uintPtr4 = uintValue1;
    uintPtr4 = uintPtr4 + 0x180;
    entryOffset = entryOffset + -1;
  } while (entryOffset != 0);
  TaskType_UpdateMasks();
  /* Retail returns the 16-bit type index in ax (0x004019E5: mov ax, bp). */
  return (uint32_t)((uint16_t)intValue5);
}
