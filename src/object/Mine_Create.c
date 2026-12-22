/*
 * Project I.G.I. (2000) - decompiled function 00475C10
 *
 * Name      : Mine_Create
 * Module    : object
 * Signature : void Mine_Create(Mine * mine, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void Mine_Create(Mine * mine, void * dataPtr)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(mine));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t taskList1;
  uint32_t type;

  taskList1 = Game_GetTaskList1();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList1)), (void *)(uintptr_t)(mine));
  taskList1 = Mine_GetList();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList1)), (void *)(uintptr_t)(mine));
  taskList1 = Game_GetCutsceneList();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList1)), (void *)(uintptr_t)(mine));
  type = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(matrix,arg);
  ExplodeObject_Setup(matrix,0x3f800000,0x40000000,0,0x3f800000,0,5,1,string_explo_proxy_0054063c);
  Game_DataSymbolLoad(matrix + 0x170,string_136_01_1_00540630);
  *(uint32_t *)(matrix + 0x238) = 0;
  *(uint32_t *)(matrix + 0x23c) = 0;
  *(uint32_t *)(matrix + 0x240) = 0x3f400000;
  *(uint32_t *)(matrix + 0x244) = 0x40400000;
  *(uint8_t *)(matrix + 0x248) = 0;
  return;

}
