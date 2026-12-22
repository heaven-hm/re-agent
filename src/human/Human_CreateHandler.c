/*
 * Project I.G.I. (2000) - decompiled function 0045EB30
 *
 * Name      : Human_CreateHandler
 * Module    : human
 * Signature : void Human_CreateHandler(Human * human2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_CreateHandler(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t taskList3;
  uint32_t * uintPtr2;
  uint8_t * uintPtr3;
  int32_t intValue4;

  QTaskList_Add((QTaskList *)(uintptr_t)(globalData_005bdc24), (void *)(uintptr_t)(human));
  AIDetection_Add((void *)(uintptr_t)(human));
  taskList3 = Game_GetTaskList3();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList3)), (void *)(uintptr_t)(human2));
  HumanCamera_AddHuman((Task *)(uintptr_t)(human));
  Human_Reset((Human *)(uintptr_t)(human));
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0xe0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0xe8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0xf0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0xe4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0xec)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0xf4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0xf8)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((human + 0x100)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0xfc)))) = 0xffffffff;
  WeaponSlots_Init((Task **)(uintptr_t)(human + 0x4c4));
  *((uint8_t *)igi_ptr((uintptr_t)((human + 0x4d1)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((human + 0x4d2)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((human + 0x4d3)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((human + 0x4d0)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x4d4)))) = 0x3f800000;
  taskList3 = HumanView_New((Task *)(uintptr_t)(human));
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x4ec)))) = taskList3;
  taskList3 = Shadow_New
                    (human,human + 2000,human + 0x7e8,((uint32_t *)igi_ptr((uintptr_t)((human + 0x7ec)))),
                     human + 0x7f0,human + 0x7f4,0x4a7a0000,0x44e66666,globalData_005bdb0c + 0x18);
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x808)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x810)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x818)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x820)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x828)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x830)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x7cc)))) = taskList3;
  *(uint32_t *)(uintptr_t)(int64_t)((human + 0x7e8)) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x7ec)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x800)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x80c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x814)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x81c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x824)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x82c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x834)))) = 0;
  taskList3 = Game_CountHuman();
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x7c0)))) = taskList3;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x7c4)))) = 0xffffffff;
  *((uint8_t *)igi_ptr((uintptr_t)((human + 0x7c8)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((human + 0xcf4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x850)))) = 0;
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((human + 0x854))));
  uintPtr3 = ((uint8_t *)igi_ptr((uintptr_t)((human + 0x8d4))));
  intValue4 = 0x20;
  do {
    *uintPtr3 = 0;
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 0x21;
    intValue4 = intValue4 + -1;
  } while (intValue4 != 0);
  return;

}
