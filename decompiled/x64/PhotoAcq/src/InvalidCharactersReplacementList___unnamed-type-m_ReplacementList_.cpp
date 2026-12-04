// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>
#include "../types.h"

// ==========================================================================
// InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::<unnamed-type-m_ReplacementList>
// Address: 180029630   Size: 53 bytes
// Mangled: ??0<unnamed-type-m_ReplacementList>@InvalidCharactersReplacementList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::<unnamed-type-m_ReplacementList>(void)
   __ptr64 */

<unnamed_type_m_ReplacementList> * __thiscall
InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::<unnamed_type_m_ReplacementList>
          (<unnamed_type_m_ReplacementList> *this)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x8,(IAtlStringMgr *)pCVar1);
  return this;
}

// ==========================================================================
// InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::~<unnamed-type-m_ReplacementList>
// Address: 180029670   Size: 13 bytes
// Mangled: ??1<unnamed-type-m_ReplacementList>@InvalidCharactersReplacementList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::~<unnamed-type-m_ReplacementList>(void)
   __ptr64 */

void __thiscall
InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::
~<unnamed_type_m_ReplacementList>(<unnamed_type_m_ReplacementList> *this)

{
  ATL::CStringData::Release((CStringData *)(this->field_0x8 + -0x18));
  return;
}

