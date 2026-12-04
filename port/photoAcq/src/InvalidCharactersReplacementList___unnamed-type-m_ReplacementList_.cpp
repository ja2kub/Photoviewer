// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: unnamed_type_m_ReplacementList
#include "../compat.h"

// ==========================================================================
// unnamed_type_m_ReplacementList
// Address: 10035a30   Size: 17 bytes
// Mangled: ??0unnamed_type_m_ReplacementList@InvalidCharactersReplacementList@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   InvalidCharactersReplacementList__unnamed_type_m_ReplacementList__unnamed_type_m_ReplacementList(void)
    */

void __thiscall
GhidraCtor_unnamed_type_m_ReplacementList
          (unnamed_type_m_ReplacementList *self)

{
  Base_String_String((String *)(self + 4));
  return self;
}

// ==========================================================================
// InvalidCharactersReplacementList__unnamed_type_m_ReplacementList__dtor_unnamed_type_m_ReplacementList
// Address: 10035a50   Size: 11 bytes
// Mangled: ??1unnamed_type_m_ReplacementList@InvalidCharactersReplacementList@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   InvalidCharactersReplacementList__unnamed_type_m_ReplacementList__dtor_unnamed_type_m_ReplacementList(void)
    */

void __thiscall__GhidraDtor_unnamed_type_m_ReplacementList(unnamed_type_m_ReplacementList *self)

{
  ATL_CStringData_Release((CStringData *)(*(int *)(self + 4) + -0x10));
  return;
}

