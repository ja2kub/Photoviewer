// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::String
#include "../types.h"

// ==========================================================================
// Base::String::~String
// Address: 1800067fc   Size: 12 bytes
// Mangled: ??1String@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::String::~String(void) __ptr64 */

void __thiscall Base::String::~String(String *this)

{
  ATL::CStringData::Release((CStringData *)(*(longlong *)this + -0x18));
  return;
}

// ==========================================================================
// Base::String::operator=
// Address: 180006860   Size: 40 bytes
// Mangled: ??4String@Base@@QEAAAEAV01@PEBG@Z
// ==========================================================================
/* public: class Base::String & __ptr64 __cdecl Base::String::operator=(unsigned short const *
   __ptr64) __ptr64 */

String * __thiscall Base::String::operator=(String *this,ushort *param_1)

{
  int iVar1;
  
  iVar1 = ocslen(param_1);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)this,param_1,iVar1);
  return this;
}

// ==========================================================================
// Base::String::String
// Address: 180007450   Size: 98 bytes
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
    iVar2 = ocslen(param_1);
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)this,param_1,iVar2);
  }
  return this;
}

// ==========================================================================
// Base::String::operator+=
// Address: 180007d40   Size: 30 bytes
// Mangled: ??YString@Base@@QEAAAEAV01@AEBV?$CSimpleStringT@G$0A@@ATL@@@Z
// ==========================================================================
/* public: class Base::String & __ptr64 __cdecl Base::String::operator+=(class
   ATL::CSimpleStringT<unsigned short,0> const & __ptr64) __ptr64 */

String * __thiscall Base::String::operator+=(String *this,CSimpleStringT<unsigned_short,0> *param_1)

{
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)this,*(ushort **)param_1,
             *(int *)(*(ushort **)param_1 + -8));
  return this;
}

// ==========================================================================
// Base::String::`scalar_deleting_destructor'
// Address: 180007ecc   Size: 59 bytes
// Mangled: ??_GString@Base@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Base::String::`scalar deleting destructor'(unsigned int) __ptr64
    */

void * __thiscall Base::String::_scalar_deleting_destructor_(String *this,uint param_1)

{
  ATL::CStringData::Release((CStringData *)(*(longlong *)this + -0x18));
  if ((param_1 & 1) != 0) {
    operator_delete__(this,8);
  }
  return this;
}

