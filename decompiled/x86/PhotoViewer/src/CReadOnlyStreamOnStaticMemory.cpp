// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CReadOnlyStreamOnStaticMemory
#include "../types.h"

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::AddRef
// Address: 100747c0   Size: 19 bytes
// Mangled: ?AddRef@CReadOnlyStreamOnStaticMemory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall CReadOnlyStreamOnStaticMemory::AddRef(void) */

ulong CReadOnlyStreamOnStaticMemory::AddRef(CReadOnlyStreamOnStaticMemory *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this[-1].field_0x8 + 4) + 1;
  *(ulong *)((int)&this[-1].field_0x8 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::Release
// Address: 100747e0   Size: 20 bytes
// Mangled: ?Release@CReadOnlyStreamOnStaticMemory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall CReadOnlyStreamOnStaticMemory::Release(void) */

ulong CReadOnlyStreamOnStaticMemory::Release(CReadOnlyStreamOnStaticMemory *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this[-1].field_0x8);
  return uVar1;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::`scalar_deleting_destructor'
// Address: 10074800   Size: 44 bytes
// Mangled: ??_GCReadOnlyStreamOnStaticMemory@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall CReadOnlyStreamOnStaticMemory::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
CReadOnlyStreamOnStaticMemory::_scalar_deleting_destructor_
          (CReadOnlyStreamOnStaticMemory *this,uint param_1)

{
  *(undefined ***)&this->field_0x8 = &_vftable__for__IStream__;
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::HrCreate
// Address: 10074832   Size: 108 bytes
// Mangled: ?HrCreate@CReadOnlyStreamOnStaticMemory@@SGJPBXKPAPAV1@@Z
// ==========================================================================
/* public: static long __stdcall CReadOnlyStreamOnStaticMemory::HrCreate(void const *,unsigned
   long,class CReadOnlyStreamOnStaticMemory * *) */

long CReadOnlyStreamOnStaticMemory::HrCreate
               (void *param_1,ulong param_2,CReadOnlyStreamOnStaticMemory **param_3)

{
  long lVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  CReadOnlyStreamOnStaticMemory **unaff_EDI;
  undefined1 auStackY_b8 [128];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100822f9;
  local_10 = ExceptionList;
  local_14 = auStackY_b8 + 0x84;
  ExceptionList = &local_10;
  local_8 = 0;
  lVar1 = HrCreateImpl<CReadOnlyStreamOnStaticMemory>
                    (&local_18,___security_cookie ^ (uint)(auStackY_b8 + 0xb4),unaff_EDI);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  *(undefined4 *)(local_18 + 0xc) = in_ECX;
  *(undefined4 *)(local_18 + 0x10) = in_EDX;
  *(int *)param_1 = local_18;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::QueryInterface
// Address: 100748d0   Size: 142 bytes
// Mangled: ?QueryInterface@CReadOnlyStreamOnStaticMemory@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory::QueryInterface(struct _GUID const
   &,void * *) */

long CReadOnlyStreamOnStaticMemory::QueryInterface
               (CReadOnlyStreamOnStaticMemory *this,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CReadOnlyStreamOnStaticMemory *pCVar2;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  iVar3 = 0;
  do {
    if (*(int *)(param_2->Data4 + iVar3 * 4 + -8) != (&_IID_IStream)[iVar3]) {
      iVar3 = 0;
      goto LAB_1007490a;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_1007492f;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1007490a:
    if (*(int *)(param_2->Data4 + iVar3 * 4 + -8) != (&_IID_IUnknown)[iVar3]) {
      iVar3 = 0;
      do {
        if (*(int *)(param_2->Data4 + iVar3 * 4 + -8) != (&_IID_ISequentialStream)[iVar3]) {
          *param_3 = (void *)0x0;
          return -0x7fffbffe;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      break;
    }
  }
LAB_1007492f:
  pCVar2 = this;
  if (this == (CReadOnlyStreamOnStaticMemory *)0x8) {
    pCVar2 = (CReadOnlyStreamOnStaticMemory *)0x0;
  }
  *param_3 = pCVar2;
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)(this);
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::Read
// Address: 10074970   Size: 83 bytes
// Mangled: ?Read@CReadOnlyStreamOnStaticMemory@@UAGJPAXKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory::Read(void *,unsigned long,unsigned
   long *) */

long CReadOnlyStreamOnStaticMemory::Read
               (CReadOnlyStreamOnStaticMemory *this,void *param_2,ulong param_3,ulong *param_4)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  
  if (*(uint *)((int)&this->field_0x8 + 4) < *(uint *)&this->field_0x8) {
    uVar3 = *(uint *)&this->field_0x8 - *(int *)((int)&this->field_0x8 + 4);
    if (uVar3 < param_3) {
      param_3 = uVar3;
    }
    memcpy(param_2,(void *)(*(int *)(this->pad_0x0 + 4) + *(int *)((int)&this->field_0x8 + 4)),
           param_3);
    piVar1 = (int *)((int)&this->field_0x8 + 4);
    *piVar1 = *piVar1 + param_3;
    if (param_4 != (ulong *)0x0) {
      *param_4 = param_3;
    }
    lVar2 = 0;
  }
  else {
    if (param_4 != (ulong *)0x0) {
      *param_4 = 0;
    }
    lVar2 = 1;
  }
  return lVar2;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::Write
// Address: 100749d0   Size: 24 bytes
// Mangled: ?Write@CReadOnlyStreamOnStaticMemory@@UAGJPBXKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory::Write(void const *,unsigned
   long,unsigned long *) */

long CReadOnlyStreamOnStaticMemory::Write
               (CReadOnlyStreamOnStaticMemory *this,void *param_2,ulong param_3,ulong *param_4)

{
  if (param_4 != (ulong *)0x0) {
    *param_4 = 0;
  }
  return -0x7fffbfff;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::Seek
// Address: 100749f0   Size: 118 bytes
// Mangled: ?Seek@CReadOnlyStreamOnStaticMemory@@UAGJT_LARGE_INTEGER@@KPAT_ULARGE_INTEGER@@@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory::Seek(union _LARGE_INTEGER,unsigned
   long,union _ULARGE_INTEGER *) */

long CReadOnlyStreamOnStaticMemory::Seek
               (CReadOnlyStreamOnStaticMemory *this,_LARGE_INTEGER param_2,ulong param_3,
               _ULARGE_INTEGER *param_4)

{
  uint uVar1;
  uint in_stack_00000008;
  uint local_c;
  
  if (param_2.s.HighPart == 0) {
    local_c = in_stack_00000008;
  }
  else {
    if (param_2.s.HighPart == 1) {
      uVar1 = *(uint *)((int)&this->field_0x8 + 4);
    }
    else {
      if (param_2.s.HighPart != 2) {
        return -0x7ff8ffa9;
      }
      uVar1 = *(uint *)&this->field_0x8;
    }
    local_c = uVar1 + in_stack_00000008;
    param_2.s.LowPart = param_2.s.LowPart + CARRY4(uVar1,in_stack_00000008);
  }
  if (-1 < (int)param_2.s.LowPart) {
    if ((0 < (int)param_2.s.LowPart) || (*(uint *)&this->field_0x8 <= local_c)) {
      local_c = *(uint *)&this->field_0x8;
      param_2.s.LowPart = 0;
    }
    if ((0 < (int)param_2.s.LowPart) || ((-1 < (int)param_2.s.LowPart && (local_c != 0))))
    goto LAB_10074a50;
  }
  local_c = 0;
LAB_10074a50:
  *(uint *)((int)&this->field_0x8 + 4) = local_c;
  if (param_3 != 0) {
    *(undefined4 *)(param_3 + 4) = 0;
    *(uint *)param_3 = local_c;
  }
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::CopyTo
// Address: 10074a70   Size: 164 bytes
// Mangled: ?CopyTo@CReadOnlyStreamOnStaticMemory@@UAGJPAUIStream@@T_ULARGE_INTEGER@@PAT3@2@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory::CopyTo(struct IStream *,union
   _ULARGE_INTEGER,union _ULARGE_INTEGER *,union _ULARGE_INTEGER *) */

long CReadOnlyStreamOnStaticMemory::CopyTo
               (CReadOnlyStreamOnStaticMemory *this,IStream *param_2,_ULARGE_INTEGER param_3,
               _ULARGE_INTEGER *param_4,_ULARGE_INTEGER *param_5)

{
  int *piVar1;
  _func_5236 *p_Var2;
  HRESULT HVar3;
  uint uVar4;
  void *pv;
  ULONG *pcbWritten;
  ULONG local_c;
  uint local_8;
  
  if (param_4 != (_ULARGE_INTEGER *)0x0) {
    (param_4->s).LowPart = 0;
    (param_4->s).HighPart = 0;
  }
  if (param_5 != (_ULARGE_INTEGER *)0x0) {
    (param_5->s).LowPart = 0;
    (param_5->s).HighPart = 0;
  }
  local_8 = param_3.s.LowPart;
  if (((param_3.s.HighPart != 0) || (param_3.s.LowPart != 0)) &&
     (*(uint *)((int)&this->field_0x8 + 4) < *(uint *)&this->field_0x8)) {
    uVar4 = *(uint *)&this->field_0x8 - *(int *)((int)&this->field_0x8 + 4);
    local_c = 1;
    if ((param_3.s.HighPart != 0) || (uVar4 <= param_3.s.LowPart)) {
      local_8 = uVar4;
    }
    pv = (void *)(*(int *)(this->pad_0x0 + 4) + *(int *)((int)&this->field_0x8 + 4));
    piVar1 = (int *)((int)&this->field_0x8 + 4);
    *piVar1 = *piVar1 + local_8;
    p_Var2 = param_2->lpVtbl->Write;
    pcbWritten = &local_c;
    uVar4 = local_8;
    __empty_global_delete();
    HVar3 = (*p_Var2)(param_2,pv,uVar4,pcbWritten);
    if (HVar3 < 0) {
      return HVar3;
    }
    if (param_5 != (_ULARGE_INTEGER *)0x0) {
      (param_5->s).HighPart = 0;
      (param_5->s).LowPart = local_c;
    }
    if (param_4 != (_ULARGE_INTEGER *)0x0) {
      (param_4->s).HighPart = 0;
      (param_4->s).LowPart = local_8;
    }
  }
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::Stat
// Address: 10074b20   Size: 95 bytes
// Mangled: ?Stat@CReadOnlyStreamOnStaticMemory@@UAGJPAUtagSTATSTG@@K@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory::Stat(struct tagSTATSTG *,unsigned
   long) */

long CReadOnlyStreamOnStaticMemory::Stat
               (CReadOnlyStreamOnStaticMemory *this,tagSTATSTG *param_2,ulong param_3)

{
  DWORD DVar1;
  LPOLESTR pOVar2;
  uint unaff_ESI;
  ushort auStackY_118 [128];
  ushort extraout_var;
  ushort *puVar3;
  
  memset(param_2,0,0x48);
  param_2->type = 2;
  DVar1 = *(DWORD *)&this->field_0x8;
  (param_2->cbSize).s.HighPart = 0;
  (param_2->cbSize).s.LowPart = DVar1;
  if ((param_3 & 1) == 0) {
    puVar3 = (ushort *)((uint)extraout_var << 0x10);
    pOVar2 = CoTaskMemAlloc(2);
    param_2->pwcsName = pOVar2;
    if (pOVar2 == (LPOLESTR)0x0) {
      return -0x7ff8fff2;
    }
    StringCchCopyW(auStackY_118 + 0x88,unaff_ESI,puVar3);
  }
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::Clone
// Address: 10074b90   Size: 31 bytes
// Mangled: ?Clone@CReadOnlyStreamOnStaticMemory@@UAGJPAPAUIStream@@@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory::Clone(struct IStream * *) */

long CReadOnlyStreamOnStaticMemory::Clone(CReadOnlyStreamOnStaticMemory *this,IStream **param_2)

{
  long lVar1;
  
  if (param_2 == (IStream **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (IStream *)0x0;
    lVar1 = -0x7fffbfff;
  }
  return lVar1;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory::HrCreateImpl<CReadOnlyStreamOnStaticMemory>
// Address: 10074bb5   Size: 137 bytes
// Mangled: ??$HrCreateImpl@VCReadOnlyStreamOnStaticMemory@@@CReadOnlyStreamOnStaticMemory@@KGJPBXKPAPAV0@@Z
// ==========================================================================
/* protected: static long __stdcall CReadOnlyStreamOnStaticMemory::HrCreateImpl<class
   CReadOnlyStreamOnStaticMemory>(void const *,unsigned long,class CReadOnlyStreamOnStaticMemory *
   *) */

long CReadOnlyStreamOnStaticMemory::HrCreateImpl<CReadOnlyStreamOnStaticMemory>
               (void *param_1,ulong param_2,CReadOnlyStreamOnStaticMemory **param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int in_ECX;
  int in_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008231c;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 == (void *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if ((in_ECX != 0) && (in_EDX != 0)) {
      ExceptionList = &local_10;
      puVar2 = BasePrivate::New(0x18,true);
      if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8fff2);
      }
      *puVar2 = &_vftable__for__Base__RefCountBase__;
      puVar2[2] = &_vftable__for__IStream__;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[1] = 1;
      *(undefined4 **)param_1 = puVar2;
      lVar1 = FUN_10074c57();
      return lVar1;
    }
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

