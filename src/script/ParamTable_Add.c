/*
 * Project I.G.I. (2000) - decompiled function 004F1A80
 *
 * Name      : ParamTable_Add
 * Module    : script
 * Signature : uint32_t ParamTable_Add(int32_t * task, int32_t base, int32_t field, int32_t type, uint32_t flags, uint32_t extra)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamTable_Add(int32_t * task, int32_t base, int32_t field, int32_t type, uint32_t flags, uint32_t extra)
{
  if (type != -1) {
    *((int32_t *)igi_ptr((uintptr_t)((*task * 0x10 + task[2])))) = field - base;
    *((int32_t *)igi_ptr((uintptr_t)((*task * 0x10 + 4 + task[2])))) = type;
    *((uint32_t *)igi_ptr((uintptr_t)((*task * 0x10 + 8 + task[2])))) = extra;
    *((uint8_t *)igi_ptr((uintptr_t)((*task * 0x10 + 0xc + task[2])))) = flags;
    *task = *task + 1;
    return 0;
  }
  Error_Show((const char *)(uintptr_t)(string_Undefined_parameter_type_0054e110));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
