// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__StringCom
#include "../types.h"

// ==========================================================================
// Base__StringCom__GetBaseStringComManager
// Address: 180002be0   Size: 8 bytes
// Mangled: ?GetBaseStringComManager@StringCom@Base@@SAAEAVCAtlStringMgr@ATL@@XZ
// ==========================================================================
/* public: static class CAtlStringMgr & __ptr64 __cdecl
   Base__StringCom__GetBaseStringComManager(void) */

CAtlStringMgr * __cdecl Base__StringCom__GetBaseStringComManager(void)

{
                    /* 0x2be0  34
                       ?GetBaseStringComManager@StringCom@Base@@SAAEAVCAtlStringMgr@ATL@@XZ */
  return (CAtlStringMgr *)&g_stringComMgr;
}

