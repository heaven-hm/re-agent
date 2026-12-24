/*
 * Project I.G.I. (2000) - decompiled function 00440C10
 *
 * Name      : AlarmControl_IsLastAlarm
 * Module    : world
 * Signature : char AlarmControl_IsLastAlarm(char * control)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"
#include "../us_guest_types.h"

char AlarmControl_IsLastAlarm(char * control)
{
  rt_native_method_enter(0x00440C10u, "AlarmControl_IsLastAlarm", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((control))))));
  GuestAlarmControl *self = (GuestAlarmControl *)igi_ptr((uintptr_t)(control));
  return (char)self->lastAlarm;

}
