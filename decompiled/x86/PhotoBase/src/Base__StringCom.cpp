// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::StringCom
#include "../types.h"

// ==========================================================================
// Base::StringCom::GetBaseStringComManager
// Address: 100023f0   Size: 6 bytes
// Mangled: ?GetBaseStringComManager@StringCom@Base@@SGAAVCAtlStringMgr@ATL@@XZ
// ==========================================================================
/* public: static class ATL::CAtlStringMgr & __stdcall
   Base::StringCom::GetBaseStringComManager(void) */

CAtlStringMgr * Base::StringCom::GetBaseStringComManager(void)

{
                    /* 0x23f0  34
                       ?GetBaseStringComManager@StringCom@Base@@SGAAVCAtlStringMgr@ATL@@XZ */
  return (CAtlStringMgr *)&g_stringComMgr;
}

