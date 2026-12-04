// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::String
#include "../types.h"

// ==========================================================================
// Base::String::String
// Address: 1800043e4   Size: 98 bytes
// Mangled: ??0String@Base@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl Base::String::String(unsigned short const * __ptr64) __ptr64 */

String * __thiscall Base::String::String(String *this,ushort *param_1)

{
  bool bVar1;
  int iVar2;
  CAtlStringMgr *pCVar3;
  
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,(IAtlStringMgr *)pCVar3);
  bVar1 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)this,param_1);
  if (!bVar1) {
    iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(param_1);
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)this,param_1,iVar2);
  }
  return this;
}

// ==========================================================================
// Base::String::operator=
// Address: 18001d98c   Size: 40 bytes
// Mangled: ??4String@Base@@QEAAAEAV01@PEBG@Z
// ==========================================================================
/* public: class Base::String & __ptr64 __cdecl Base::String::operator=(unsigned short const *
   __ptr64) __ptr64 */

String * __thiscall Base::String::operator=(String *this,ushort *param_1)

{
  int iVar1;
  
  iVar1 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(param_1);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)this,param_1,iVar1);
  return this;
}

// ==========================================================================
// Base::String::String
// Address: 180092168   Size: 73 bytes
// Mangled: ??0String@Base@@QEAA@PEBGH@Z
// ==========================================================================
/* public: __cdecl Base::String::String(unsigned short const * __ptr64,int) __ptr64 */

String * __thiscall Base::String::String(String *this,ushort *param_1,int param_2)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,param_1,param_2,(IAtlStringMgr *)pCVar1);
  return this;
}

