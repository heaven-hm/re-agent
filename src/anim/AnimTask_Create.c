/*
 * Project I.G.I. (2000) - decompiled function 004F3A00
 *
 * Name      : AnimTask_Create
 * Module    : anim
 * Signature : void AnimTask_Create(AnimTask * animTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"
#include "../us_guest_types.h"

/* US global: head of the registered AnimTask list. */
#define US_ANIM_TASK_LIST 0x00A76C28u

/* AnimTask guest layout (animation/animtypes.h): the fields AnimTask_Create
 * initialises, with byte padding up to the 0x2015A-byte guest object. */
typedef struct GuestAnimTask {
    uint8_t task[0x20];         /* 0x0000: Task prefix */
    uint32_t field20;           /* 0x0020 */
    uint32_t field24;           /* 0x0024 */
    uint32_t field28;           /* 0x0028 */
    uint32_t field2C;           /* 0x002C */
    uint32_t field30;           /* 0x0030 */
    uint32_t field34;           /* 0x0034 */
    uint32_t scale38;           /* 0x0038: float 1.0 */
    uint32_t field3C;           /* 0x003C */
    uint32_t field40;           /* 0x0040 */
    uint32_t field44;           /* 0x0044 */
    uint32_t scale48;           /* 0x0048: float 1.0 */
    uint32_t field4C;           /* 0x004C */
    uint32_t field50;           /* 0x0050 */
    uint32_t field54;           /* 0x0054 */
    uint32_t scale58;           /* 0x0058: float 1.0 */
    uint32_t field5C;           /* 0x005C */
    uint32_t listNode;          /* 0x0060: Node in the AnimTask list */
    uint32_t field64;           /* 0x0064 */
    int32_t self;               /* 0x0068: guest address of this task */
    uint32_t channels[0x22];    /* 0x006C */
    uint8_t fieldF4;            /* 0x00F4 */
    uint8_t padF5[3];           /* 0x00F5 */
    uint32_t fieldF8;           /* 0x00F8 */
    uint8_t padFC[0x200F4 - 0xFC];
    uint8_t isRun;              /* 0x200F4 */
    uint8_t registered;         /* 0x200F5 */
    uint8_t pad200F6[2];        /* 0x200F6 */
    GuestVarString cond;        /* 0x200F8 */
    uint32_t field20148;        /* 0x20148 */
    uint32_t field2014C;        /* 0x2014C */
    uint32_t field20150;        /* 0x20150 */
    uint32_t field20154;        /* 0x20154 */
    uint8_t field20158;         /* 0x20158 */
    uint8_t field20159;         /* 0x20159 */
} GuestAnimTask;

_Static_assert(offsetof(GuestAnimTask, scale38) == 0x0038, "GuestAnimTask.scale38");
_Static_assert(offsetof(GuestAnimTask, scale48) == 0x0048, "GuestAnimTask.scale48");
_Static_assert(offsetof(GuestAnimTask, scale58) == 0x0058, "GuestAnimTask.scale58");
_Static_assert(offsetof(GuestAnimTask, listNode) == 0x0060, "GuestAnimTask.listNode");
_Static_assert(offsetof(GuestAnimTask, self) == 0x0068, "GuestAnimTask.self");
_Static_assert(offsetof(GuestAnimTask, channels) == 0x006C, "GuestAnimTask.channels");
_Static_assert(offsetof(GuestAnimTask, fieldF4) == 0x00F4, "GuestAnimTask.fieldF4");
_Static_assert(offsetof(GuestAnimTask, isRun) == 0x200F4, "GuestAnimTask.isRun");
_Static_assert(offsetof(GuestAnimTask, cond) == 0x200F8, "GuestAnimTask.cond");
_Static_assert(offsetof(GuestAnimTask, field20148) == 0x20148, "GuestAnimTask.field20148");
_Static_assert(offsetof(GuestAnimTask, field2014C) == 0x2014C, "GuestAnimTask.field2014C");
_Static_assert(offsetof(GuestAnimTask, field20150) == 0x20150, "GuestAnimTask.field20150");
_Static_assert(offsetof(GuestAnimTask, field20154) == 0x20154, "GuestAnimTask.field20154");
_Static_assert(offsetof(GuestAnimTask, field20158) == 0x20158, "GuestAnimTask.field20158");
_Static_assert(offsetof(GuestAnimTask, field20159) == 0x20159, "GuestAnimTask.field20159");

void AnimTask_Create(AnimTask * animTask)
{
  rt_native_method_enter(0x004F3A00u, "AnimTask_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(animTask)));
  GuestAnimTask *task = (GuestAnimTask *)igi_ptr((uintptr_t)(animTask));

  task->scale38 = 0x3f800000;
  task->scale48 = 0x3f800000;
  task->scale58 = 0x3f800000;
  task->field20154 = 0xffffffff;
  task->field2014C = 0xffffffff;
  task->field20 = 0;
  task->field28 = 0;
  task->field30 = 0;
  task->field24 = 0;
  task->field2C = 0;
  task->field34 = 0;
  task->field3C = 0;
  task->field40 = 0;
  task->field44 = 0;
  task->field4C = 0;
  task->field50 = 0;
  task->field54 = 0;
  task->field5C = 0;
  task->field20150 = 1;
  task->fieldF4 = 0x20;
  task->fieldF8 = 0;
  task->isRun = 1;
  task->registered = 0;
  task->field20148 = 0;
  VarString_Init((VarString *)igi_ptr((uintptr_t)(((uint8_t *)igi_ptr((uintptr_t)(task))) + 0x200F8)));
  for (int32_t index = 0; index < 0x22; index++) {
    task->channels[index] = 0;
  }
  task->field64 = 0;
  task->listNode = 0;
  List_AddTail((List *)igi_ptr((uintptr_t)(US_ANIM_TASK_LIST)),
               (Node *)igi_ptr((uintptr_t)(((uint8_t *)igi_ptr((uintptr_t)(task))) + 0x60)));
  task->self = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task)))));
  task->field20158 = 0;
  task->field20159 = 0;
  return;

}
