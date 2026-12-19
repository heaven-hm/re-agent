/*
 * Project I.G.I. (2000) - decompiled function 004F9DF0
 *
 * Name      : GraphStream_AddHandler
 * Module    : graphstream
 * Signature : uint32_t GraphStream_AddHandler(uint32_t param1, int32_t param2, int32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

/* US guest globals: the registered-handler list head and the spare handler
 * node reused by the next registration. */
#define US_GRAPHSTREAM_HANDLER_LIST 0x00A774A0u
#define US_GRAPHSTREAM_FREE_HANDLER 0x00A76D18u
/* "GraphStream: collision in hash function" message text. */
#define US_GRAPHSTREAM_HASH_COLLISION 0x0054E3E8u

/* GraphStreamHandler guest layout (graphnode/graphnodetypes.h:20): a List
 * Node followed by the hash, the value type and the reader function. */
typedef struct GuestGraphStreamHandler {
    uint32_t next;      /* 0x00 */
    uint32_t prev;      /* 0x04 */
    int32_t hash;       /* 0x08 */
    int32_t type;       /* 0x0C */
    uint32_t fn;        /* 0x10 */
} GuestGraphStreamHandler;

_Static_assert(sizeof(GuestGraphStreamHandler) == 0x14, "GuestGraphStreamHandler");
_Static_assert(offsetof(GuestGraphStreamHandler, hash) == 0x08, "GuestGraphStreamHandler.hash");
_Static_assert(offsetof(GuestGraphStreamHandler, type) == 0x0C, "GuestGraphStreamHandler.type");
_Static_assert(offsetof(GuestGraphStreamHandler, fn) == 0x10, "GuestGraphStreamHandler.fn");

uint32_t GraphStream_AddHandler(uint32_t param1, int32_t param2, int32_t param3)
{
  rt_native_method_enter(0x004F9DF0u, "GraphStream_AddHandler", 3u, (uint64_t)(uint32_t)(param1), (uint64_t)(uint32_t)(param2), (uint64_t)(uint32_t)(param3));
  int32_t hashValue = GraphStream_Hash(((void *)igi_ptr((uintptr_t)(param1))));
  GuestGraphStreamHandler *freeHandler =
      (GuestGraphStreamHandler *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)(US_GRAPHSTREAM_FREE_HANDLER))));
  GuestGraphStreamHandler *entry =
      (GuestGraphStreamHandler *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)(US_GRAPHSTREAM_HANDLER_LIST))));
  GuestGraphStreamHandler *head =
      (GuestGraphStreamHandler *)igi_ptr((uintptr_t)(US_GRAPHSTREAM_HANDLER_LIST));

  while (true) {
    if (entry == NULL) {
      if (freeHandler->next != 0) {
        freeHandler->hash = hashValue;
        freeHandler->type = param2;
        freeHandler->fn = (uint32_t)param3;
        List_Remove((Node *)igi_ptr((uintptr_t)(freeHandler)));
        freeHandler->prev = 0;
        freeHandler->next = 0;
        List_AddTail((List *)igi_ptr((uintptr_t)(US_GRAPHSTREAM_HANDLER_LIST)),
                     (Node *)igi_ptr((uintptr_t)(freeHandler)));
      }
      return 0;
    }
    if (head->hash == hashValue) {
      break;
    }
    head = entry;
    entry = (GuestGraphStreamHandler *)igi_ptr((uintptr_t)(entry->next));
  }
  Warning_Show((const char *)igi_ptr((uintptr_t)(US_GRAPHSTREAM_HASH_COLLISION)), param1);
  return 0;
}
