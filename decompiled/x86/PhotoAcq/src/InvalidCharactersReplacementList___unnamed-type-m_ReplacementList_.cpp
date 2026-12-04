// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>
#include "../types.h"

// ==========================================================================
// InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::<unnamed-type-m_ReplacementList>
// Address: 10035a30   Size: 17 bytes
// Mangled: ??0<unnamed-type-m_ReplacementList>@InvalidCharactersReplacementList@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::<unnamed-type-m_ReplacementList>(void)
    */

<unnamed_type_m_ReplacementList> * __thiscall
InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::<unnamed_type_m_ReplacementList>
          (<unnamed_type_m_ReplacementList> *this)

{
  Base::String::String((String *)(this + 4));
  return this;
}

// ==========================================================================
// InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::~<unnamed-type-m_ReplacementList>
// Address: 10035a50   Size: 11 bytes
// Mangled: ??1<unnamed-type-m_ReplacementList>@InvalidCharactersReplacementList@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::~<unnamed-type-m_ReplacementList>(void)
    */

void __thiscall
InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::
~<unnamed_type_m_ReplacementList>(<unnamed_type_m_ReplacementList> *this)

{
  ATL::CStringData::Release((CStringData *)(*(int *)(this + 4) + -0x10));
  return;
}

