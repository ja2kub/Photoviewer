// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CReadOnlyStreamOnStaticMemory
#include "../types.h"

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__HrCreate
// Address: 180001264   Size: 88 bytes
// Mangled: ?HrCreate@CReadOnlyStreamOnStaticMemory@@SAJPEBXKPEAPEAV1@@Z
// ==========================================================================
/* public: static long __cdecl CReadOnlyStreamOnStaticMemory__HrCreate(void const * __ptr64,unsigned
   long,class CReadOnlyStreamOnStaticMemory * __ptr64 * __ptr64) */

long __cdecl
CReadOnlyStreamOnStaticMemory__HrCreate
          (void *param_1,ulong param_2,CReadOnlyStreamOnStaticMemory **param_3)

{
  long lVar1;
  CReadOnlyStreamOnStaticMemory *local_res20;
  
  local_res20 = (CReadOnlyStreamOnStaticMemory *)0x0;
  lVar1 = HrCreateImpl__CReadOnlyStreamOnStaticMemory(param_1,param_2,&local_res20);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  local_res20->field_0x18 = param_1;
  *(ulong *)&local_res20->field_0x20 = param_2;
  *param_3 = local_res20;
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__Read
// Address: 180024b80   Size: 106 bytes
// Mangled: ?Read@CReadOnlyStreamOnStaticMemory@@UEAAJPEAXKPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl CReadOnlyStreamOnStaticMemory__Read(void * __ptr64,unsigned
   long,unsigned long * __ptr64) __ptr64 */

long __thiscall
CReadOnlyStreamOnStaticMemory__Read
          (CReadOnlyStreamOnStaticMemory *self,void *param_1,ulong param_2,ulong *param_3)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  
  uVar2 = *(uint *)((longlong)&self->field_0x10 + 4);
  if (uVar2 < *(uint *)&self->field_0x10) {
    uVar4 = *(uint *)&self->field_0x10 - uVar2;
    if (param_2 <= uVar4) {
      uVar4 = param_2;
    }
    memcpy(param_1,(void *)((ulonglong)uVar2 + self->field_0x8),(ulonglong)uVar4);
    piVar1 = (int *)((longlong)&self->field_0x10 + 4);
    *piVar1 = *piVar1 + uVar4;
    if (param_3 != (ulong *)0x0) {
      *param_3 = uVar4;
    }
    lVar3 = 0;
  }
  else {
    if (param_3 != (ulong *)0x0) {
      *param_3 = 0;
    }
    lVar3 = 1;
  }
  return lVar3;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__Seek
// Address: 180028250   Size: 79 bytes
// Mangled: ?Seek@CReadOnlyStreamOnStaticMemory@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z
// ==========================================================================
/* public: virtual long __cdecl CReadOnlyStreamOnStaticMemory__Seek(union _LARGE_INTEGER,unsigned
   long,union _ULARGE_INTEGER * __ptr64) __ptr64 */

long __thiscall
CReadOnlyStreamOnStaticMemory__Seek
          (CReadOnlyStreamOnStaticMemory *self,_LARGE_INTEGER param_1,ulong param_2,
          _ULARGE_INTEGER *param_3)

{
  uint uVar1;
  _LARGE_INTEGER _Var2;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      uVar1 = *(uint *)((longlong)&self->field_0x10 + 4);
    }
    else {
      if (param_2 != 2) {
        return -0x7ff8ffa9;
      }
      uVar1 = *(uint *)&self->field_0x10;
    }
    param_1.QuadPart = (ulonglong)uVar1 + param_1.QuadPart;
  }
  _Var2.s.HighPart = 0;
  _Var2.s.LowPart = *(uint *)&self->field_0x10;
  if (_Var2.QuadPart <= param_1.QuadPart) {
    param_1.s = _Var2.s;
  }
  _Var2.QuadPart = 0;
  if (0 < param_1.QuadPart) {
    _Var2.s = param_1.s;
  }
  *(DWORD *)((longlong)&self->field_0x10 + 4) = _Var2.s.LowPart;
  if (param_3 != (_ULARGE_INTEGER *)0x0) {
    param_3->QuadPart = _Var2.QuadPart & 0xffffffff;
  }
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__Stat
// Address: 180029270   Size: 129 bytes
// Mangled: ?Stat@CReadOnlyStreamOnStaticMemory@@UEAAJPEAUtagSTATSTG@@K@Z
// ==========================================================================
/* public: virtual long __cdecl CReadOnlyStreamOnStaticMemory__Stat(struct tagSTATSTG *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
CReadOnlyStreamOnStaticMemory__Stat
          (CReadOnlyStreamOnStaticMemory *self,tagSTATSTG *param_1,ulong param_2)

{
  _struct_22 _Var1;
  LPOLESTR pOVar2;
  ushort local_res18 [8];
  
  memset(param_1,0,0x50);
  param_1->type = 2;
  _Var1.HighPart = 0;
  _Var1.LowPart = *(uint *)&self->field_0x10;
  (param_1->cbSize).s = _Var1;
  if ((param_2 & 1) == 0) {
    local_res18[0] = 0;
    pOVar2 = CoTaskMemAlloc(2);
    param_1->pwcsName = pOVar2;
    if (pOVar2 == (LPOLESTR)0x0) {
      return -0x7ff8fff2;
    }
    StringCchCopyW((ushort *)pOVar2,1,local_res18);
  }
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__Release
// Address: 180029870   Size: 49 bytes
// Mangled: ?Release@CReadOnlyStreamOnStaticMemory@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl CReadOnlyStreamOnStaticMemory__Release(void) __ptr64 */

ulong __thiscall CReadOnlyStreamOnStaticMemory__Release(CReadOnlyStreamOnStaticMemory *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self[-1].field_0x20 - 1;
  *(ulong *)&self[-1].field_0x20 = uVar1;
  if (uVar1 == 0) {
    (**(code **)self[-1].field_0x18)(&self[-1].field_0x18,1);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__HrCreateImpl<CReadOnlyStreamOnStaticMemory>
// Address: 180035cbc   Size: 115 bytes
// Mangled: ??$HrCreateImpl@VCReadOnlyStreamOnStaticMemory@@@CReadOnlyStreamOnStaticMemory@@KAJPEBXKPEAPEAV0@@Z
// ==========================================================================
/* protected: static long __cdecl CReadOnlyStreamOnStaticMemory__HrCreateImpl<class
   CReadOnlyStreamOnStaticMemory>(void const * __ptr64,unsigned long,class
   CReadOnlyStreamOnStaticMemory * __ptr64 * __ptr64) */

long __cdecl
CReadOnlyStreamOnStaticMemory__HrCreateImpl__CReadOnlyStreamOnStaticMemory
          (void *param_1,ulong param_2,CReadOnlyStreamOnStaticMemory **param_3)

{
  long lVar1;
  CReadOnlyStreamOnStaticMemory *pCVar2;
  
  if (param_3 == (CReadOnlyStreamOnStaticMemory **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if ((param_1 != (void *)0x0) && (param_2 != 0)) {
      pCVar2 = BasePrivate__New(0x28,true);
      if ((pCVar2 == (CReadOnlyStreamOnStaticMemory *)0x0) ||
         (pCVar2 = (CReadOnlyStreamOnStaticMemory *)CReadOnlyStreamOnStaticMemory__CReadOnlyStreamOnStaticMemory(pCVar2),
         pCVar2 == (CReadOnlyStreamOnStaticMemory *)0x0)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7ff8fff2);
      }
      *param_3 = pCVar2;
      return 0;
    }
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__CReadOnlyStreamOnStaticMemory
// Address: 18007fc78   Size: 42 bytes
// Mangled: ??0CReadOnlyStreamOnStaticMemory@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl CReadOnlyStreamOnStaticMemory__CReadOnlyStreamOnStaticMemory(void) __ptr64 */

CReadOnlyStreamOnStaticMemory * __thiscall
CReadOnlyStreamOnStaticMemory__CReadOnlyStreamOnStaticMemory(CReadOnlyStreamOnStaticMemory *self)

{
  *(undefined4 *)&self->field_0x8 = 1;
  *(undefined ***)self->pad_0x0 = &CReadOnlyStreamOnStaticMemory___vftable__for__Base__RefCountBase__;
  self->field_0x10 = &CReadOnlyStreamOnStaticMemory___vftable__for__IStream__;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  return self;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__GhidraQ_vector_deleting_destructor
// Address: 18007fcb0   Size: 54 bytes
// Mangled: ??_ECReadOnlyStreamOnStaticMemory@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl CReadOnlyStreamOnStaticMemory::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
CReadOnlyStreamOnStaticMemory___vector_deleting_destructor_
          (CReadOnlyStreamOnStaticMemory *self,uint param_1)

{
  self->field_0x10 = &CReadOnlyStreamOnStaticMemory___vftable__for__IStream__;
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__AddRef
// Address: 18007fcf0   Size: 9 bytes
// Mangled: ?AddRef@CReadOnlyStreamOnStaticMemory@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl CReadOnlyStreamOnStaticMemory__AddRef(void) __ptr64 */

ulong __thiscall CReadOnlyStreamOnStaticMemory__AddRef(CReadOnlyStreamOnStaticMemory *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self[-1].field_0x20 + 1;
  *(ulong *)&self[-1].field_0x20 = uVar1;
  return uVar1;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__Clone
// Address: 18007fd00   Size: 21 bytes
// Mangled: ?Clone@CReadOnlyStreamOnStaticMemory@@UEAAJPEAPEAUIStream@@@Z
// ==========================================================================
/* public: virtual long __cdecl CReadOnlyStreamOnStaticMemory__Clone(struct IStream * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
CReadOnlyStreamOnStaticMemory__Clone(CReadOnlyStreamOnStaticMemory *self,IStream **param_1)

{
  if (param_1 == (IStream **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (IStream *)0x0;
  return -0x7fffbfff;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__CopyTo
// Address: 18007fd20   Size: 156 bytes
// Mangled: ?CopyTo@CReadOnlyStreamOnStaticMemory@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CReadOnlyStreamOnStaticMemory__CopyTo(struct IStream * __ptr64,union
   _ULARGE_INTEGER,union _ULARGE_INTEGER * __ptr64,union _ULARGE_INTEGER * __ptr64) __ptr64 */

long __thiscall
CReadOnlyStreamOnStaticMemory__CopyTo
          (CReadOnlyStreamOnStaticMemory *self,IStream *param_1,_ULARGE_INTEGER param_2,
          _ULARGE_INTEGER *param_3,_ULARGE_INTEGER *param_4)

{
  uint uVar1;
  longlong lVar2;
  _ULARGE_INTEGER *p_Var3;
  HRESULT HVar4;
  _struct_22 _Var5;
  _struct_22 _Var6;
  uint cb;
  
  p_Var3 = (_ULARGE_INTEGER *)&param_4->s;
  if (param_3 != (_ULARGE_INTEGER *)0x0) {
    param_3->QuadPart = 0;
  }
  if (param_4 != (_ULARGE_INTEGER *)0x0) {
    param_4->QuadPart = 0;
  }
  if (param_2.QuadPart != 0) {
    uVar1 = *(uint *)((longlong)&self->field_0x10 + 4);
    if (uVar1 < *(uint *)&self->field_0x10) {
      cb = *(uint *)&self->field_0x10 - uVar1;
      GhidraSub((void *)&(param_4), 0, 4) = 1;
      if (param_2.QuadPart < cb) {
        cb = param_2.s.LowPart;
      }
      lVar2 = self->field_0x8;
      *(uint *)((longlong)&self->field_0x10 + 4) = uVar1 + cb;
      HVar4 = (*param_1->lpVtbl->Write)
                        (param_1,(void *)((ulonglong)uVar1 + lVar2),cb,(ULONG *)&param_4);
      if (HVar4 < 0) {
        return HVar4;
      }
      if (p_Var3 != (_ULARGE_INTEGER *)0x0) {
        _Var5.HighPart = 0;
        _Var5.LowPart = (uint)param_4;
        p_Var3->s = _Var5;
      }
      if (param_3 != (_ULARGE_INTEGER *)0x0) {
        _Var6.HighPart = 0;
        _Var6.LowPart = cb;
        param_3->s = _Var6;
      }
    }
  }
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__QueryInterface
// Address: 18007fdd0   Size: 155 bytes
// Mangled: ?QueryInterface@CReadOnlyStreamOnStaticMemory@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CReadOnlyStreamOnStaticMemory__QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
CReadOnlyStreamOnStaticMemory__QueryInterface
          (CReadOnlyStreamOnStaticMemory *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0xc;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
    }
    if (lVar2 != 0) {
      GhidraSub((void *)&(lVar2), 0, 4) = param_1->Data1;
      GhidraSub((void *)&(lVar2), 4, 2) = param_1->Data2;
      GhidraSub((void *)&(lVar2), 6, 2) = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 != 0) {
        lVar2 = *(longlong *)param_1 + -0x11ce2a1c0c733a30;
        if (lVar2 == 0) {
          lVar2 = *(longlong *)param_1->Data4 + -0x3d774400aa00e5ad;
        }
        if (lVar2 != 0) {
          *param_2 = (void *)0x0;
          return -0x7fffbffe;
        }
      }
    }
    *param_2 = (void *)(-(ulonglong)(self != (CReadOnlyStreamOnStaticMemory *)0x10) &
                       (ulonglong)self);
    (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__Write
// Address: 18007fe80   Size: 15 bytes
// Mangled: ?Write@CReadOnlyStreamOnStaticMemory@@UEAAJPEBXKPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl CReadOnlyStreamOnStaticMemory__Write(void const * __ptr64,unsigned
   long,unsigned long * __ptr64) __ptr64 */

long __thiscall
CReadOnlyStreamOnStaticMemory__Write
          (CReadOnlyStreamOnStaticMemory *self,void *param_1,ulong param_2,ulong *param_3)

{
  if (param_3 != (ulong *)0x0) {
    *param_3 = 0;
  }
  return -0x7fffbfff;
}

