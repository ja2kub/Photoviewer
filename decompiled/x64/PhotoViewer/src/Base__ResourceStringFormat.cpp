// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::ResourceStringFormat
#include "../types.h"

// ==========================================================================
// Base::ResourceStringFormat::~ResourceStringFormat
// Address: 180003f78   Size: 44 bytes
// Mangled: ??1ResourceStringFormat@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::ResourceStringFormat::~ResourceStringFormat(void) __ptr64 */

void __thiscall Base::ResourceStringFormat::~ResourceStringFormat(ResourceStringFormat *this)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)this;
  LOCK();
  piVar1 = (int *)(lVar3 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 2) {
    (**(code **)(**(longlong **)(lVar3 + -0x18) + 8))();
  }
  return;
}

// ==========================================================================
// Base::ResourceStringFormat::ResourceStringFormat
// Address: 18006e0d0   Size: 114 bytes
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
  undefined8 local_28 [3];
  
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
  ~ResourceStringFormat((ResourceStringFormat *)local_28);
  return this;
}

