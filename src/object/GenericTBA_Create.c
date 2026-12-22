/*
 * Project I.G.I. (2000) - decompiled function 00447FF0
 *
 * Name      : GenericTBA_Create
 * Module    : object
 * Signature : void GenericTBA_Create(GenericTBA * genericTBA, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void GenericTBA_Create(GenericTBA * genericTBA, void * dataPtr)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(genericTBA));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t taskList0;
  uint32_t type;

  taskList0 = Game_GetTaskList0();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList0)), (void *)(uintptr_t)(genericTBA));
  type = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(task,arg);
  ExplodeObject_Setup(task,0x3f800000,0x3f000000,0x3f000000,0x3f800000,0,5,4,
                      string_explo_02_m_0053c690);
  *(uint8_t *)(task + 0x238) = 0;
  *(uint32_t *)(task + 0x24c) = 0x40800000;
  *(uint16_t *)(task + 0x24a) = 0xffff;
  *(uint32_t *)(task + 0x250) = 0;
  *(uint8_t *)(task + 0x239) = 0;
  *(uint8_t *)(task + 0x23a) = 0;
  *(uint32_t *)(task + 0x23c) = 0;
  *(uint8_t *)(task + 0x240) = 1;
  *(uint8_t *)(task + 0x241) = 0;
  *(uint8_t *)(task + 0x242) = 0;
  *(uint32_t *)(task + 0x244) = 0;
  *(uint8_t *)(task + 0x248) = 0;
  VarString_Init((VarString *)(uintptr_t)(task + 600));
  return;

}
