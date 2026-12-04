// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::ResourceStringFormat
#include "../types.h"

// ==========================================================================
// Base::ResourceStringFormat::ResourceStringFormat
// Address: 180006750   Size: 118 bytes
// Mangled: ??0ResourceStringFormat@Base@@QEAA@IZZ
// ==========================================================================
/* public: __cdecl Base::ResourceStringFormat::ResourceStringFormat(unsigned int,...) __ptr64 */

ResourceStringFormat * __thiscall
Base::ResourceStringFormat::ResourceStringFormat(ResourceStringFormat *this,uint param_1,...)

{
  CAtlStringMgr *pCVar1;
  undefined8 *puVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  longlong local_28 [3];
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,(IAtlStringMgr *)pCVar1);
  local_28[0] = 0;
  puVar2 = (undefined8 *)ResourceString::ResourceString((ResourceString *)local_28,param_1);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  FormatV((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *)this,(ushort *)*puVar2,(char *)&local_res18);
  ATL::CStringData::Release((CStringData *)(local_28[0] + -0x18));
  return this;
}

