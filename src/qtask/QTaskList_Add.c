/*
 * Project I.G.I. (2000) - decompiled function 004C1790
 *
 * Name      : QTaskList_Add
 * Module    : qtask
 * Signature : uint32_t QTaskList_Add(int32_t * length, int32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QTaskList_Add(int32_t * length, int32_t task)
{
  if (*length < length[1]) {
    length[*length + 2] = task;
    *length = *length + 1;
    return 0;
  }
  Error_Show(string_QTaskList_is_full_00547ef4);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
