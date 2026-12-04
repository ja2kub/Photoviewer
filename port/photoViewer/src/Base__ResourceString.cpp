// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::ResourceString
#include "../compat.h"

// ==========================================================================
// Base::ResourceString::ResourceString
// Address: 10010651   Size: 46 bytes
// Mangled: ??0ResourceString@Base@@QAE@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall Base_ResourceString_ResourceString(unsigned int) */

ResourceString * __thiscall Base_ResourceString_ResourceString(ResourceString *self,uint param_1)

{
  String__String((String *)self);
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)self,param_1);
  return self;
}


