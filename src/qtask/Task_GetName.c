/*
 * Project I.G.I. (2000) - decompiled function 004F1270
 *
 * Name      : Task_GetName
 * Module    : qtask
 * Signature : void Task_GetName(char * text, Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_GetName(char * text, Task * task2)
{
  char * out = (char *)igi_ptr((uintptr_t)(text));
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  char charValue1;
  uint32_t nameEvent;
  uint32_t name;
  uint32_t uintValue4;
  char * charPtr5;
  char * charPtr6;
  char localVar_40 [64];

  nameEvent = Level_GetNameEvent();
  if ((&globalData_00a96ae0)[(nameEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)] == 0) {
    name = Task_GetId((Task *)(uintptr_t)(task));
    name = TaskType_GetName((uint16_t)((uint16_t)(*(uint16_t *)(task + 0x1c))));
    Game_DataSymbolLoad(out,string_s_d_0054e0c0,name);
    return;
  }
  nameEvent = Level_GetNameEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(nameEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)])
            (task,localVar_40);
  nameEvent = 0xffffffff;
  charPtr5 = localVar_40;
  do {
    charPtr6 = charPtr5;
    if (nameEvent == 0) break;
    nameEvent = nameEvent - 1;
    charPtr6 = charPtr5 + 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr6;
  } while (charValue1 != '\0');
  nameEvent = ~nameEvent;
  charPtr5 = charPtr6 + -nameEvent;
  for (uintValue4 = nameEvent >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)out = *(uint32_t *)charPtr5;
    charPtr5 = charPtr5 + 4;
    out = out + 4;
  }
  for (nameEvent = nameEvent & 3; nameEvent != 0; nameEvent = nameEvent - 1) {
    *out = *charPtr5;
    charPtr5 = charPtr5 + 1;
    out = out + 1;
  }
  return;

}
