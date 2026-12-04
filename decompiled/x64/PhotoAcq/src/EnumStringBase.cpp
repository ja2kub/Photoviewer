// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EnumStringBase
#include "../types.h"

// ==========================================================================
// EnumStringBase::EnumStringBase
// Address: 180025f10   Size: 156 bytes
// Mangled: ??0EnumStringBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl EnumStringBase::EnumStringBase(void) __ptr64 */

EnumStringBase * __thiscall EnumStringBase::EnumStringBase(EnumStringBase *this)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined1 *)&this->field_0x38 = 0;
  this->vftable = (EnumStringBase_vtbl *)&_vftable_;
  this->field_0x40 = 0;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x48,(IAtlStringMgr *)pCVar1);
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x50);
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  this->field_0x88 = 0;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  *(undefined4 *)&this->field_0xa0 = 10;
  this->field_0xa8 = 0;
  return this;
}

// ==========================================================================
// EnumStringBase::~EnumStringBase
// Address: 180025fc0   Size: 71 bytes
// Mangled: ??1EnumStringBase@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl EnumStringBase::~EnumStringBase(void) __ptr64 */

void __thiscall EnumStringBase::~EnumStringBase(EnumStringBase *this)

{
  this->vftable = (EnumStringBase_vtbl *)&_vftable_;
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x78);
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x50);
  ATL::CStringData::Release((CStringData *)(this->field_0x48 + -0x18));
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection
            ((CComSafeDeleteCriticalSection *)&this->field_0x10);
  return;
}

// ==========================================================================
// EnumStringBase::`scalar_deleting_destructor'
// Address: 180026010   Size: 52 bytes
// Mangled: ??_GEnumStringBase@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl EnumStringBase::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall EnumStringBase::_scalar_deleting_destructor_(EnumStringBase *this,uint param_1)

{
  ~EnumStringBase(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xb0);
  }
  return this;
}

// ==========================================================================
// EnumStringBase::Next
// Address: 1800261c0   Size: 299 bytes
// Mangled: ?Next@EnumStringBase@@UEAAJKPEAPEAGPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl EnumStringBase::Next(unsigned long,unsigned short * __ptr64 *
   __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
EnumStringBase::Next(EnumStringBase *this,ulong param_1,ushort **param_2,ulong *param_3)

{
  long lVar1;
  String *pSVar2;
  __uint64 _Var3;
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this_00;
  long lVar4;
  ulonglong uVar5;
  ulong uVar6;
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> local_68;
  
  if (param_1 == 0) {
    lVar4 = -0x7ff8ffa9;
  }
  else if ((param_2 == (ushort **)0x0) || ((1 < param_1 && (param_3 == (ulong *)0x0)))) {
    lVar4 = -0x7fffbffd;
  }
  else {
    lVar4 = 0;
    this_00 = &local_68;
    ATL::CCritSecLock::CCritSecLock
              ((CCritSecLock *)this_00,(_RTL_CRITICAL_SECTION *)&this->field_0x50,SUB81(param_2,0));
    uVar6 = 0;
    if (param_1 != 0) {
      this_00 = (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)param_2;
      memset(param_2,0,(ulonglong)param_1 << 3);
    }
    for (uVar5 = 0; uVar5 < param_1; uVar5 = uVar5 + 1) {
      if (this->field_0xa8 == 0) {
        lVar4 = 1;
        break;
      }
      pSVar2 = ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::GetNext
                         (this_00,(__POSITION **)&this->field_0xa8);
      _Var3 = (__uint64)(*(int *)(*(longlong *)pSVar2 + -0x10) + 1);
      this_00 = CoTaskMemAlloc(_Var3 * 2);
      param_2[uVar5] = (ushort *)this_00;
      if (this_00 == (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8fff2);
      }
      lVar1 = StringCchCopyW((ushort *)this_00,_Var3,*(ushort **)pSVar2);
      if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar1);
      }
      uVar6 = uVar6 + 1;
    }
    if (param_3 != (ulong *)0x0) {
      *param_3 = uVar6;
    }
    ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)&local_68);
  }
  return lVar4;
}

// ==========================================================================
// EnumStringBase::Reset
// Address: 1800263a0   Size: 66 bytes
// Mangled: ?Reset@EnumStringBase@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl EnumStringBase::Reset(void) __ptr64 */

long __thiscall EnumStringBase::Reset(EnumStringBase *this)

{
  bool in_R8B;
  CCritSecLock local_28 [2];
  
  ATL::CCritSecLock::CCritSecLock(local_28,(_RTL_CRITICAL_SECTION *)&this->field_0x50,in_R8B);
  this->field_0xa8 = this->field_0x78;
  ATL::CCritSecLock::~CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// EnumStringBase::SetPrefix
// Address: 1800263f0   Size: 124 bytes
// Mangled: ?SetPrefix@EnumStringBase@@QEAAXPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl EnumStringBase::SetPrefix(unsigned short const * __ptr64) __ptr64 */

void __thiscall EnumStringBase::SetPrefix(EnumStringBase *this,ushort *param_1)

{
  int iVar1;
  bool in_R8B;
  CCritSecLock local_18;
  
  if (param_1 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x50,in_R8B);
  iVar1 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          Compare((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                   *)&this->field_0x48,param_1);
  if (iVar1 != 0) {
    Base::String::operator=((String *)&this->field_0x48,param_1);
    (*this->vftable->_o__purecall_0x40)(this);
  }
  ATL::CCritSecLock::~CCritSecLock(&local_18);
  return;
}

// ==========================================================================
// EnumStringBase::Skip
// Address: 180026480   Size: 124 bytes
// Mangled: ?Skip@EnumStringBase@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl EnumStringBase::Skip(unsigned long) __ptr64 */

long __thiscall EnumStringBase::Skip(EnumStringBase *this,ulong param_1)

{
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this_00;
  uint uVar1;
  bool in_R8B;
  CCritSecLock local_28 [2];
  
  this_00 = (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)local_28;
  ATL::CCritSecLock::CCritSecLock
            ((CCritSecLock *)this_00,(_RTL_CRITICAL_SECTION *)&this->field_0x50,in_R8B);
  uVar1 = 0;
  while( true ) {
    if (param_1 <= uVar1) {
      ATL::CCritSecLock::~CCritSecLock(local_28);
      return 0;
    }
    if (this->field_0xa8 == 0) break;
    ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::GetNext
              (this_00,(__POSITION **)&this->field_0xa8);
    uVar1 = uVar1 + 1;
  }
  ATL::CCritSecLock::~CCritSecLock(local_28);
  return 1;
}

