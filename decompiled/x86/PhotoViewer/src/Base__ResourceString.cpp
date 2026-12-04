// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::ResourceString
#include "../types.h"

// ==========================================================================
// Base::ResourceString::ResourceString
// Address: 10010651   Size: 46 bytes
// Mangled: ??0ResourceString@Base@@QAE@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall Base::ResourceString::ResourceString(unsigned int) */

ResourceString * __thiscall Base::ResourceString::ResourceString(ResourceString *this,uint param_1)

{
  String::String((String *)this);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)this,param_1);
  return this;
}

