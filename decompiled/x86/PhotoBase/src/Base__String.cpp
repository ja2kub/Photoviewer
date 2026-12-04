// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::String
#include "../types.h"

// ==========================================================================
// Base::String::GetBaseStringManager
// Address: 100023e0   Size: 6 bytes
// Mangled: ?GetBaseStringManager@String@Base@@SGAAVCAtlStringMgr@ATL@@XZ
// ==========================================================================
/* public: static class ATL::CAtlStringMgr & __stdcall Base::String::GetBaseStringManager(void) */

CAtlStringMgr * Base::String::GetBaseStringManager(void)

{
                    /* 0x23e0  35  ?GetBaseStringManager@String@Base@@SGAAVCAtlStringMgr@ATL@@XZ */
  return (CAtlStringMgr *)&g_stringCRTMgr;
}

