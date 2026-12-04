// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::String
#include "../compat.h"

// ==========================================================================
// Base::String::GetBaseStringManager
// Address: 100023e0   Size: 6 bytes
// Mangled: ?GetBaseStringManager@String@Base@@SGAAVCAtlStringMgr@ATL@@XZ
// ==========================================================================
/* public: static class ATL__CAtlStringMgr & __stdcall Base_String_GetBaseStringManager(void) */

CAtlStringMgr * Base_String_GetBaseStringManager(void)

{
                    /* 0x23e0  35  ?GetBaseStringManager@String@Base@@SGAAVCAtlStringMgr@ATL@@XZ */
  return (CAtlStringMgr *)&g_stringCRTMgr;
}

