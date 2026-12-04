// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EnumStringBase
#include "../types.h"

// ==========================================================================
// EnumStringBase__EnumStringBase
// Address: 180025f10   Size: 156 bytes
// Mangled: ??0EnumStringBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl EnumStringBase__EnumStringBase(void) __ptr64 */

EnumStringBase * __thiscall EnumStringBase__EnumStringBase(EnumStringBase *self)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined1 *)&self->field_0x38 = 0;
  self->vftable = (EnumStringBase_vtbl *)&_vftable_;
  self->field_0x40 = 0;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x48,(IAtlStringMgr *)pCVar1);
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x50);
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  *(undefined4 *)&self->field_0xa0 = 10;
  self->field_0xa8 = 0;
  return self;
}

// ==========================================================================
// EnumStringBase__dtor_EnumStringBase
// Address: 180025fc0   Size: 71 bytes
// Mangled: ??1EnumStringBase@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl EnumStringBase__dtor_EnumStringBase(void) __ptr64 */

void __thiscall EnumStringBase__dtor_EnumStringBase(EnumStringBase *self)

{
  self->vftable = (EnumStringBase_vtbl *)&_vftable_;
  ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__RemoveAll
            ((CAtlList__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x78);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x50);
  ATL__CStringData__Release((CStringData *)(self->field_0x48 + -0x18));
  ATL__CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection
            ((CComSafeDeleteCriticalSection *)&self->field_0x10);
  return;
}

// ==========================================================================
// EnumStringBase__GhidraQ_scalar_deleting_destructor
// Address: 180026010   Size: 52 bytes
// Mangled: ??_GEnumStringBase@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl EnumStringBase::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall EnumStringBase___scalar_deleting_destructor_(EnumStringBase *self,uint param_1)

{
  EnumStringBase__dtor_EnumStringBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xb0);
  }
  return self;
}

// ==========================================================================
// EnumStringBase__Next
// Address: 1800261c0   Size: 299 bytes
// Mangled: ?Next@EnumStringBase@@UEAAJKPEAPEAGPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl EnumStringBase__Next(unsigned long,unsigned short * __ptr64 *
   __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
EnumStringBase__Next(EnumStringBase *self,ulong param_1,ushort **param_2,ulong *param_3)

{
  long lVar1;
  String *pSVar2;
  __uint64 _Var3;
  CAtlList__Base_String_ATL_CElementTraits_Base_String *this_00;
  long lVar4;
  ulonglong uVar5;
  ulong uVar6;
  CAtlList__Base_String_ATL_CElementTraits_Base_String local_68;
  
  if (param_1 == 0) {
    lVar4 = -0x7ff8ffa9;
  }
  else if ((param_2 == (ushort **)0x0) || ((1 < param_1 && (param_3 == (ulong *)0x0)))) {
    lVar4 = -0x7fffbffd;
  }
  else {
    lVar4 = 0;
    this_00 = &local_68;
    ATL__CCritSecLock__CCritSecLock
              ((CCritSecLock *)this_00,(_RTL_CRITICAL_SECTION *)&self->field_0x50,SUB81(param_2,0));
    uVar6 = 0;
    if (param_1 != 0) {
      this_00 = (CAtlList__Base_String_ATL_CElementTraits_Base_String *)param_2;
      memset(param_2,0,(ulonglong)param_1 << 3);
    }
    for (uVar5 = 0; uVar5 < param_1; uVar5 = uVar5 + 1) {
      if (self->field_0xa8 == 0) {
        lVar4 = 1;
        break;
      }
      pSVar2 = ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__GetNext
                         (this_00,(__POSITION **)&self->field_0xa8);
      _Var3 = (__uint64)(*(int *)(*(longlong *)pSVar2 + -0x10) + 1);
      this_00 = CoTaskMemAlloc(_Var3 * 2);
      param_2[uVar5] = (ushort *)this_00;
      if (this_00 == (CAtlList__Base_String_ATL_CElementTraits_Base_String *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7ff8fff2);
      }
      lVar1 = StringCchCopyW((ushort *)this_00,_Var3,*(ushort **)pSVar2);
      if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar1);
      }
      uVar6 = uVar6 + 1;
    }
    if (param_3 != (ulong *)0x0) {
      *param_3 = uVar6;
    }
    ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_68);
  }
  return lVar4;
}

// ==========================================================================
// EnumStringBase__Reset
// Address: 1800263a0   Size: 66 bytes
// Mangled: ?Reset@EnumStringBase@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl EnumStringBase__Reset(void) __ptr64 */

long __thiscall EnumStringBase__Reset(EnumStringBase *self)

{
  bool in_R8B;
  CCritSecLock local_28 [2];
  
  ATL__CCritSecLock__CCritSecLock(local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x50,in_R8B);
  self->field_0xa8 = self->field_0x78;
  ATL__CCritSecLock__dtor_CCritSecLock(local_28);
  return 0;
}

// ==========================================================================
// EnumStringBase__SetPrefix
// Address: 1800263f0   Size: 124 bytes
// Mangled: ?SetPrefix@EnumStringBase@@QEAAXPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl EnumStringBase__SetPrefix(unsigned short const * __ptr64) __ptr64 */

void __thiscall EnumStringBase__SetPrefix(EnumStringBase *self,ushort *param_1)

{
  int iVar1;
  bool in_R8B;
  CCritSecLock local_18;
  
  if (param_1 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x50,in_R8B);
  iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                   *)&self->field_0x48,param_1);
  if (iVar1 != 0) {
    Base__String__operator_assign((String *)&self->field_0x48,param_1);
    (*(*(code **)((char *)(self->vftable) + 64)))(self);
  }
  ATL__CCritSecLock__dtor_CCritSecLock(&local_18);
  return;
}

// ==========================================================================
// EnumStringBase__Skip
// Address: 180026480   Size: 124 bytes
// Mangled: ?Skip@EnumStringBase@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl EnumStringBase__Skip(unsigned long) __ptr64 */

long __thiscall EnumStringBase__Skip(EnumStringBase *self,ulong param_1)

{
  CAtlList__Base_String_ATL_CElementTraits_Base_String *this_00;
  uint uVar1;
  bool in_R8B;
  CCritSecLock local_28 [2];
  
  this_00 = (CAtlList__Base_String_ATL_CElementTraits_Base_String *)local_28;
  ATL__CCritSecLock__CCritSecLock
            ((CCritSecLock *)this_00,(_RTL_CRITICAL_SECTION *)&self->field_0x50,in_R8B);
  uVar1 = 0;
  while( true ) {
    if (param_1 <= uVar1) {
      ATL__CCritSecLock__dtor_CCritSecLock(local_28);
      return 0;
    }
    if (self->field_0xa8 == 0) break;
    ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__GetNext
              (this_00,(__POSITION **)&self->field_0xa8);
    uVar1 = uVar1 + 1;
  }
  ATL__CCritSecLock__dtor_CCritSecLock(local_28);
  return 1;
}

