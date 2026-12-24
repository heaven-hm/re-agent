/*
 * Project I.G.I. (2000) - decompiled function 004B7430
 *
 * Name      : PtrList_Add
 * Module    : misc
 * Signature : int PtrList_Add(PtrList * ptrList, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

/* Header of the guest PtrList written by PtrList_Add: the running item count
 * lives at 0x08 and the guest-pointer items array starts at 0x14. */
typedef struct GuestPtrList {
    uint32_t magic;     /* 0x00 */
    int32_t current;    /* 0x04 */
    int32_t count;      /* 0x08 */
    int32_t capacity;   /* 0x0C */
    uint32_t magic2;    /* 0x10 */
    uint32_t items[];   /* 0x14 */
} GuestPtrList;

_Static_assert(sizeof(GuestPtrList) == 0x14, "GuestPtrList");
_Static_assert(offsetof(GuestPtrList, count) == 0x08, "GuestPtrList.count");
_Static_assert(offsetof(GuestPtrList, items) == 0x14, "GuestPtrList.items");

int PtrList_Add(PtrList * ptrList, void * dataPtr)
{
  rt_native_method_enter(0x004B7430u, "PtrList_Add", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ptrList))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  GuestPtrList *list = (GuestPtrList *)igi_ptr((uintptr_t)(ptrList));
  uint32_t dataAddr = (uint32_t)igi_guest_addr((const void *)igi_ptr((uintptr_t)(dataPtr)));
  int32_t index = list->count;

  list->count = index + 1;
  list->items[index] = dataAddr;
  return index;
}
