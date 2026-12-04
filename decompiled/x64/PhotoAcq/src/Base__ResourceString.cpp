// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::ResourceString
#include "../types.h"

// ==========================================================================
// Base::ResourceString::ResourceString
// Address: 180006700   Size: 70 bytes
// Mangled: ??0ResourceString@Base@@QEAA@I@Z
// ==========================================================================
/* public: __cdecl Base::ResourceString::ResourceString(unsigned int) __ptr64 */

ResourceString * __thiscall Base::ResourceString::ResourceString(ResourceString *this,uint param_1)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,(IAtlStringMgr *)pCVar1);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)this,param_1);
  return this;
}

