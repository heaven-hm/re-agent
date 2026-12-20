/*
 * Project I.G.I. (2000) - decompiled function 0044C8D0
 *
 * Name      : HumanAI_Init
 * Module    : human
 * Signature : void HumanAI_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.947, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

#define US_HUMAN_TASK_TYPE      0x0053C920u /* global tables and list sentinels initialised here */
#define US_HUMAN_PARAM_TABLE    0x0058A9D4u

#define US_HUMAN_LIST_A_BASE    0x0058A9D8u
#define US_HUMAN_LIST_A_TAIL    0x0058A9DCu
#define US_HUMAN_LIST_A_PRED    0x0058A9E0u

#define US_HUMAN_AI_SLOTS       0x0057D840u
#define US_HUMAN_AI_SLOT_STRIDE 0x130 /* uint32 elements per record */
#define US_HUMAN_AI_SLOT_COUNT  2

#define US_HUMAN_LIST_B_BASE    0x0058A9C8u
#define US_HUMAN_LIST_B_TAIL    0x0058A9CCu
#define US_HUMAN_LIST_B_PRED    0x0058A9D0u

#define US_HUMAN_QUEUE_B_BASE   0x0057E1C8u
#define US_HUMAN_QUEUE_B_STRIDE 10 /* uint32 elements per record */
#define US_HUMAN_QUEUE_B_COUNT  1280

#define US_HUMAN_SCRIPTS        0x0058A9F4u
#define US_HUMAN_SCRIPT_WORDS   9

#define US_HUMAN_LIST_C_BASE    0x0057D768u
#define US_HUMAN_LIST_C_TAIL    0x0057D76Cu
#define US_HUMAN_LIST_C_PRED    0x0057D770u

#define US_HUMAN_LIST_D_BASE    0x0058A9E8u
#define US_HUMAN_LIST_D_TAIL    0x0058A9ECu
#define US_HUMAN_LIST_D_PRED    0x0058A9F0u

#define US_HUMAN_AI_ENTRIES      0x0058AA28u
#define US_HUMAN_AI_ENTRY_WORDS  0x198 /* uint32 elements per record (0x660 bytes) */
#define US_HUMAN_AI_ENTRY_COUNT  128
#define US_HUMAN_AI_ENTRY_CLEAR  400

#define US_HUMAN_LIST_E_BASE    0x005BDA28u
#define US_HUMAN_LIST_E_TAIL    0x005BDA2Cu
#define US_HUMAN_LIST_E_PRED    0x005BDA30u

#define US_HUMAN_LIST_F_BASE    0x0057D758u
#define US_HUMAN_LIST_F_TAIL    0x0057D75Cu
#define US_HUMAN_LIST_F_PRED    0x0057D760u

#define US_HUMAN_QUEUE_C_BASE   0x0057D778u
#define US_HUMAN_QUEUE_C_STRIDE 3 /* uint32 elements per record */
#define US_HUMAN_QUEUE_C_COUNT  16

#define US_HUMAN_LIST_G_BASE    0x0058AA18u
#define US_HUMAN_LIST_G_TAIL    0x0058AA1Cu
#define US_HUMAN_LIST_G_PRED    0x0058AA20u

#define US_HUMAN_LIST_H_BASE    0x0057C748u
#define US_HUMAN_LIST_H_TAIL    0x0057C74Cu
#define US_HUMAN_LIST_H_PRED    0x0057C750u

#define US_HUMAN_LIST_I_BASE    0x0057E1B8u
#define US_HUMAN_LIST_I_TAIL    0x0057E1BCu
#define US_HUMAN_LIST_I_PRED    0x0057E1C0u

#define US_HUMAN_FREE_NODES       0x0057C758u
#define US_HUMAN_FREE_NODE_WORDS  6 /* 0x18 bytes */
#define US_HUMAN_FREE_NODE_COUNT  64

#define US_HUMAN_STATE_TABLE       0x0057CD58u
#define US_HUMAN_STATE_WORDS       5 /* 0x14 bytes */
#define US_HUMAN_STATE_COUNT       128

#define US_HUMAN_STATE_38 0x005BDA38u

#define US_LIST_INIT(base, tail, pred) do { *((uint32_t *)igi_ptr((uintptr_t)(base))) = (tail); *((uint32_t *)igi_ptr((uintptr_t)(pred))) = (base); *((uint32_t *)igi_ptr((uintptr_t)(tail))) = 0; } while (0) /* sentinel pair + empty tail */

void HumanAI_Init(void)
{
  Unresolved_004A54A0();
  Task_GetRootType();
  globalData_0053c920 = TaskType_New();
  TaskType_SetHandler();
  TaskType_SetHandler2();
  TaskType_SetHandler2();
  HumanAI_GetEventSlot();
  TaskType_SetHandler();
  Param_GetTableEvent();
  TaskType_SetHandler();
  Param_GetChangedEvent();
  TaskType_SetHandler();
  Level_GetActivateEvent();
  TaskType_SetHandler2();
  Level_GetDeactivateEvent();
  TaskType_SetHandler2();
  TaskType_SetHandler();
  globalData_0058a9d4 = ParamTable_New((int)((int)0));
  Param_String32();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_ScriptFile();
  ParamTable_Add();
  HumanAI_RegisterFunctions();
  HumanAI_RegisterConstants();
  US_LIST_INIT(US_HUMAN_LIST_A_BASE, US_HUMAN_LIST_A_TAIL, US_HUMAN_LIST_A_PRED);
  uint32_t * slot = (uint32_t *)igi_ptr((uintptr_t)US_HUMAN_AI_SLOTS);
  for (int32_t index = 0; index < US_HUMAN_AI_SLOT_COUNT; index++) {
    slot[index * US_HUMAN_AI_SLOT_STRIDE] = 0;
  }
  US_LIST_INIT(US_HUMAN_LIST_B_BASE, US_HUMAN_LIST_B_TAIL, US_HUMAN_LIST_B_PRED);
  for (int32_t index = 0; index < US_HUMAN_QUEUE_B_COUNT; index++) {
    uint32_t * entry = (uint32_t *)igi_ptr(
        (uintptr_t)(US_HUMAN_QUEUE_B_BASE + (uint32_t)index * US_HUMAN_QUEUE_B_STRIDE * 4u));
    entry[1] = 0;
    entry[0] = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)(((List *)0)))), ((Node *)igi_ptr((uintptr_t)(((Node *)0)))));
  }
  for (int32_t index = 0; index < US_HUMAN_SCRIPT_WORDS; index++) {
    uint32_t script = Script_Load(((const char *)igi_ptr((uintptr_t)(((const char *)0)))));
    *((uint32_t *)igi_ptr((uintptr_t)(US_HUMAN_SCRIPTS + (uint32_t)index * 4u))) = script;
  }
  US_LIST_INIT(US_HUMAN_LIST_C_BASE, US_HUMAN_LIST_C_TAIL, US_HUMAN_LIST_C_PRED);
  US_LIST_INIT(US_HUMAN_LIST_D_BASE, US_HUMAN_LIST_D_TAIL, US_HUMAN_LIST_D_PRED);
  uint32_t * aiEntry = (uint32_t *)igi_ptr((uintptr_t)US_HUMAN_AI_ENTRIES);
  for (int32_t index = 0; index < US_HUMAN_AI_ENTRY_COUNT; index++) {
    uint32_t * record = aiEntry + index * US_HUMAN_AI_ENTRY_WORDS;
    record[1] = 0;
    record[0] = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)(((List *)0)))), ((Node *)igi_ptr((uintptr_t)(((Node *)0)))));
    for (int32_t word = 0; word < US_HUMAN_AI_ENTRY_CLEAR; word++) {
      record[2 + word] = 0;
    }
    record[2] = 0xffffffff;
    record[3] = 0xffffffff;
    record[5] = 0;
    record[6] = 0;
    record[4] = 0;
  }
  US_LIST_INIT(US_HUMAN_LIST_E_BASE, US_HUMAN_LIST_E_TAIL, US_HUMAN_LIST_E_PRED);
  US_LIST_INIT(US_HUMAN_LIST_F_BASE, US_HUMAN_LIST_F_TAIL, US_HUMAN_LIST_F_PRED);
  for (int32_t index = 0; index < US_HUMAN_QUEUE_C_COUNT; index++) {
    uint32_t * entry = (uint32_t *)igi_ptr(
        (uintptr_t)(US_HUMAN_QUEUE_C_BASE + (uint32_t)index * US_HUMAN_QUEUE_C_STRIDE * 4u));
    entry[1] = 0;
    entry[0] = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)(((List *)0)))), ((Node *)igi_ptr((uintptr_t)(((Node *)0)))));
  }
  US_LIST_INIT(US_HUMAN_LIST_G_BASE, US_HUMAN_LIST_G_TAIL, US_HUMAN_LIST_G_PRED);
  US_LIST_INIT(US_HUMAN_LIST_H_BASE, US_HUMAN_LIST_H_TAIL, US_HUMAN_LIST_H_PRED);
  US_LIST_INIT(US_HUMAN_LIST_I_BASE, US_HUMAN_LIST_I_TAIL, US_HUMAN_LIST_I_PRED);
  for (int32_t index = 0; index < US_HUMAN_FREE_NODE_COUNT; index++) {
    uint32_t * record = (uint32_t *)igi_ptr(
        (uintptr_t)(US_HUMAN_FREE_NODES + (uint32_t)index * US_HUMAN_FREE_NODE_WORDS * 4u));
    record[1] = 0;
    record[0] = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)(((List *)0)))), ((Node *)igi_ptr((uintptr_t)(((Node *)0)))));
    record[3] = US_HUMAN_FREE_NODES + (uint32_t)index * US_HUMAN_FREE_NODE_WORDS * 4u + 16u;
    record[5] = US_HUMAN_FREE_NODES + (uint32_t)index * US_HUMAN_FREE_NODE_WORDS * 4u + 12u;
    record[4] = 0;
    record[2] = 0;
  }
  for (int32_t index = 0; index < US_HUMAN_STATE_COUNT; index++) {
    uint32_t * record = (uint32_t *)igi_ptr(
        (uintptr_t)(US_HUMAN_STATE_TABLE + (uint32_t)index * US_HUMAN_STATE_WORDS * 4u));
    record[1] = 0;
    record[0] = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)(((List *)0)))), ((Node *)igi_ptr((uintptr_t)(((Node *)0)))));
    record[3] = 0xffffffff;
    record[2] = 0xffffffff;
    record[4] = 0;
  }
  *((int32_t *)igi_ptr((uintptr_t)(US_HUMAN_STATE_38 + 0x00))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(US_HUMAN_STATE_38 + 0x04))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(US_HUMAN_STATE_38 + 0x08))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(US_HUMAN_STATE_38 + 0x0C))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(US_HUMAN_STATE_38 + 0x10))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(US_HUMAN_STATE_38 + 0x14))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(US_HUMAN_STATE_38 + 0x18))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(US_HUMAN_STATE_38 + 0x1C))) = 0;
  return;

}
