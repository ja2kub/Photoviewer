// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: InvalidCharactersReplacementList____unnamed_type_m_ReplacementList
#include "../types.h"

// ==========================================================================
// InvalidCharactersReplacementList____unnamed_type_m_ReplacementList____unnamed_type_m_ReplacementList
// Address: 180029630   Size: 53 bytes
// Mangled: ??0__unnamed_type_m_ReplacementList@InvalidCharactersReplacementList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   InvalidCharactersReplacementList____unnamed_type_m_ReplacementList____unnamed_type_m_ReplacementList(void)
   __ptr64 */

__unnamed_type_m_ReplacementList * __thiscall
InvalidCharactersReplacementList____unnamed_type_m_ReplacementList____unnamed_type_m_ReplacementList
          (__unnamed_type_m_ReplacementList *self)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x8,(IAtlStringMgr *)pCVar1);
  return self;
}

// ==========================================================================
// InvalidCharactersReplacementList____unnamed_type_m_ReplacementList__dtor___unnamed_type_m_ReplacementList
// Address: 180029670   Size: 13 bytes
// Mangled: ??1__unnamed_type_m_ReplacementList@InvalidCharactersReplacementList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   InvalidCharactersReplacementList____unnamed_type_m_ReplacementList__dtor___unnamed_type_m_ReplacementList(void)
   __ptr64 */

void __thiscall
InvalidCharactersReplacementList____unnamed_type_m_ReplacementList__dtor___unnamed_type_m_ReplacementList(__unnamed_type_m_ReplacementList *self)

{
  ATL__CStringData__Release((CStringData *)(self->field_0x8 + -0x18));
  return;
}

