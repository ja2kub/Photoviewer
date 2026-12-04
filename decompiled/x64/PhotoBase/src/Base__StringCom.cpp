// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::StringCom
#include "../types.h"

// ==========================================================================
// Base::StringCom::GetBaseStringComManager
// Address: 180002be0   Size: 8 bytes
// Mangled: ?GetBaseStringComManager@StringCom@Base@@SAAEAVCAtlStringMgr@ATL@@XZ
// ==========================================================================
/* public: static class ATL::CAtlStringMgr & __ptr64 __cdecl
   Base::StringCom::GetBaseStringComManager(void) */

CAtlStringMgr * __cdecl Base::StringCom::GetBaseStringComManager(void)

{
                    /* 0x2be0  34
                       ?GetBaseStringComManager@StringCom@Base@@SAAEAVCAtlStringMgr@ATL@@XZ */
  return (CAtlStringMgr *)&g_stringComMgr;
}

