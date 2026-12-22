/*
 * Project I.G.I. (2000) - decompiled function 0048F490
 *
 * Name      : AppMain_AddWinProcCallback
 * Module    : core
 * Signature : uint32_t AppMain_AddWinProcCallback(uint32_t callback)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

/* US globals: the WinProc callback table (each entry is a List Node followed
 * by its callback word), the list that owns the registered nodes, and the
 * "Failed to register WinProc callback" message. */
#define US_WINPROC_TABLE 0x005C8D28u
#define US_WINPROC_LIST 0x005C8DF0u
#define US_WINPROC_ERROR 0x00541D70u

/* The retail scan stops when the callback word reaches US_WINPROC_LIST, i.e.
 * after 16 twelve-byte entries. */
#define WINPROC_ENTRY_COUNT 16u

/* WinProc table entry guest layout: Node { next, prev } + callback. */
typedef struct GuestWinProcEntry {
    uint32_t next;      /* 0x00 */
    uint32_t prev;      /* 0x04 */
    uint32_t callback;  /* 0x08 */
} GuestWinProcEntry;

_Static_assert(sizeof(GuestWinProcEntry) == 0x0C, "GuestWinProcEntry");
_Static_assert(offsetof(GuestWinProcEntry, callback) == 0x08, "GuestWinProcEntry.callback");
_Static_assert(WINPROC_ENTRY_COUNT * sizeof(GuestWinProcEntry) <=
               (US_WINPROC_LIST - US_WINPROC_TABLE), "WinProc entry count");
_Static_assert((WINPROC_ENTRY_COUNT + 1) * sizeof(GuestWinProcEntry) >
               (US_WINPROC_LIST - US_WINPROC_TABLE), "WinProc entry count bound");

uint32_t AppMain_AddWinProcCallback(uint32_t callback)
{
  rt_native_method_enter(0x0048F490u, "AppMain_AddWinProcCallback", 1u, (uint64_t)(uint32_t)(callback));
  GuestWinProcEntry *entries = (GuestWinProcEntry *)igi_ptr((uintptr_t)(US_WINPROC_TABLE));

  for (uint32_t index = 0; index < WINPROC_ENTRY_COUNT; index++) {
    if (entries[index].callback == 0) {
      entries[index].callback = callback;
      entries[index].prev = 0;
      entries[index].next = 0;
      List_AddTail((List *)igi_ptr((uintptr_t)(US_WINPROC_LIST)),
                   (Node *)igi_ptr((uintptr_t)(US_WINPROC_TABLE + index * 0x0Cu)));
      return 0;
    }
  }
  Error_Show((const char *)igi_ptr((uintptr_t)(US_WINPROC_ERROR)));
  for (;;) {
  }
}
