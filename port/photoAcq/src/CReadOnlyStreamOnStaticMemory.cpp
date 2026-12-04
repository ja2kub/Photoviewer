// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CReadOnlyStreamOnStaticMemory
#include "../compat.h"

// ==========================================================================
// Write
// Address: 1003a220   Size: 24 bytes
// Mangled: ?Write@CReadOnlyStreamOnStaticMemory@@UAGJPBXKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory_Write(void const *,unsigned
   long,unsigned long *) */

long CReadOnlyStreamOnStaticMemory_Write
               (CReadOnlyStreamOnStaticMemory *self,void *param_2,ulong param_3,ulong *param_4)

{
  if (param_4 != (ulong *)0x0) {
    *param_4 = 0;
  }
  return -0x7fffbfff;
}

// ==========================================================================
// Revert
// Address: 100656d0   Size: 8 bytes
// Mangled: ?Revert@CReadOnlyStreamOnStaticMemory@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory_Revert(void) */

long CReadOnlyStreamOnStaticMemory_Revert(CReadOnlyStreamOnStaticMemory *self)

{
  return -0x7fffbfff;
}

// ==========================================================================
// AddRef
// Address: 1006bac0   Size: 19 bytes
// Mangled: ?AddRef@CReadOnlyStreamOnStaticMemory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall CReadOnlyStreamOnStaticMemory_AddRef(void) */

ulong CReadOnlyStreamOnStaticMemory_AddRef(CReadOnlyStreamOnStaticMemory *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self[-1].field_0x8 + 4) + 1;
  *(ulong *)((int)&self[-1].field_0x8 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// Release
// Address: 1006bae0   Size: 20 bytes
// Mangled: ?Release@CReadOnlyStreamOnStaticMemory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall CReadOnlyStreamOnStaticMemory_Release(void) */

ulong CReadOnlyStreamOnStaticMemory_Release(CReadOnlyStreamOnStaticMemory *self)

{
  ulong uVar1;
  
  uVar1 = Base_RefCountBase_BaseRelease((RefCountBase *)&self[-1].field_0x8);
  return uVar1;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__GhidraQ_scalar_deleting_destructor
// Address: 1006bb00   Size: 44 bytes
// Mangled: ??_GCReadOnlyStreamOnStaticMemory@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall CReadOnlyStreamOnStaticMemory__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
CReadOnlyStreamOnStaticMemory___scalar_deleting_destructor_
          (CReadOnlyStreamOnStaticMemory *self,uint param_1)

{
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IStream__;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__HrCreate
// Address: 1006bb32   Size: 108 bytes
// Mangled: ?HrCreate@CReadOnlyStreamOnStaticMemory@@SGJPBXKPAPAV1@@Z
// ==========================================================================
/* public: static long __stdcall CReadOnlyStreamOnStaticMemory_HrCreate(void const *,unsigned
   long,class CReadOnlyStreamOnStaticMemory * *) */

long CReadOnlyStreamOnStaticMemory_HrCreate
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
  
  puStack_c = &DAT_10093fd8;
  local_10 = ExceptionList;
  local_14 = auStackY_b8 + 0x84;
  ExceptionList = &local_10;
  local_8 = 0;
  lVar1 = HrCreateImpl
                    (&local_18,___security_cookie ^ (uint)(auStackY_b8 + 0xb4),unaff_EDI);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  *(undefined4 *)(local_18 + 0xc) = in_ECX;
  *(undefined4 *)(local_18 + 0x10) = in_EDX;
  *(int *)param_1 = local_18;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// QueryInterface
// Address: 1006bbd0   Size: 142 bytes
// Mangled: ?QueryInterface@CReadOnlyStreamOnStaticMemory@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory_QueryInterface(struct _GUID const
   &,void * *) */

long CReadOnlyStreamOnStaticMemory_QueryInterface
               (CReadOnlyStreamOnStaticMemory *self,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CReadOnlyStreamOnStaticMemory *pCVar2;
  int iVar3;
  uint unaff_EDI;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  iVar3 = 0;
  do {
    if (*(int *)(param_2->Data4 + iVar3 * 4 + -8) != (&_IID_IStream)[iVar3]) {
      iVar3 = 0;
      goto LAB_1006bc0a;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_1006bc2f;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1006bc0a:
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
LAB_1006bc2f:
  pCVar2 = self;
  if (self == (CReadOnlyStreamOnStaticMemory *)0x8) {
    pCVar2 = (CReadOnlyStreamOnStaticMemory *)0x0;
  }
  *param_3 = pCVar2;
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 4);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,unaff_EDI);
  (*pcVar1)();
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__Read
// Address: 1006bc70   Size: 83 bytes
// Mangled: ?Read@CReadOnlyStreamOnStaticMemory@@UAGJPAXKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory_Read(void *,unsigned long,unsigned
   long *) */

long CReadOnlyStreamOnStaticMemory_Read
               (CReadOnlyStreamOnStaticMemory *self,void *param_2,ulong param_3,ulong *param_4)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  
  if (*(uint *)((int)&self->field_0x8 + 4) < *(uint *)&self->field_0x8) {
    uVar3 = *(uint *)&self->field_0x8 - *(int *)((int)&self->field_0x8 + 4);
    if (uVar3 < param_3) {
      param_3 = uVar3;
    }
    memcpy(param_2,(void *)(*(int *)(self->pad_0x0 + 4) + *(int *)((int)&self->field_0x8 + 4)),
           param_3);
    piVar1 = (int *)((int)&self->field_0x8 + 4);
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
// CReadOnlyStreamOnStaticMemory__Seek
// Address: 1006bcd0   Size: 118 bytes
// Mangled: ?Seek@CReadOnlyStreamOnStaticMemory@@UAGJT_LARGE_INTEGER@@KPAT_ULARGE_INTEGER@@@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory_Seek(union _LARGE_INTEGER,unsigned
   long,union _ULARGE_INTEGER *) */

long CReadOnlyStreamOnStaticMemory_Seek
               (CReadOnlyStreamOnStaticMemory *self,_LARGE_INTEGER param_2,ulong param_3,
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
      uVar1 = *(uint *)((int)&self->field_0x8 + 4);
    }
    else {
      if (param_2.s.HighPart != 2) {
        return -0x7ff8ffa9;
      }
      uVar1 = *(uint *)&self->field_0x8;
    }
    local_c = uVar1 + in_stack_00000008;
    param_2.s.LowPart = param_2.s.LowPart + CARRY4(uVar1,in_stack_00000008);
  }
  if (-1 < (int)param_2.s.LowPart) {
    if ((0 < (int)param_2.s.LowPart) || (*(uint *)&self->field_0x8 <= local_c)) {
      local_c = *(uint *)&self->field_0x8;
      param_2.s.LowPart = 0;
    }
    if ((0 < (int)param_2.s.LowPart) || ((-1 < (int)param_2.s.LowPart && (local_c != 0))))
    goto LAB_1006bd30;
  }
  local_c = 0;
LAB_1006bd30:
  *(uint *)((int)&self->field_0x8 + 4) = local_c;
  if (param_3 != 0) {
    *(undefined4 *)(param_3 + 4) = 0;
    *(uint *)param_3 = local_c;
  }
  return 0;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__CopyTo
// Address: 1006bd50   Size: 164 bytes
// Mangled: ?CopyTo@CReadOnlyStreamOnStaticMemory@@UAGJPAUIStream@@T_ULARGE_INTEGER@@PAT3@2@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory_CopyTo(struct IStream *,union
   _ULARGE_INTEGER,union _ULARGE_INTEGER *,union _ULARGE_INTEGER *) */

long CReadOnlyStreamOnStaticMemory_CopyTo
               (CReadOnlyStreamOnStaticMemory *self,IStream *param_2,_ULARGE_INTEGER param_3,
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
     (*(uint *)((int)&self->field_0x8 + 4) < *(uint *)&self->field_0x8)) {
    uVar4 = *(uint *)&self->field_0x8 - *(int *)((int)&self->field_0x8 + 4);
    local_c = 1;
    if ((param_3.s.HighPart != 0) || (uVar4 <= param_3.s.LowPart)) {
      local_8 = uVar4;
    }
    pv = (void *)(*(int *)(self->pad_0x0 + 4) + *(int *)((int)&self->field_0x8 + 4));
    piVar1 = (int *)((int)&self->field_0x8 + 4);
    *piVar1 = *piVar1 + local_8;
    p_Var2 = 0;
    pcbWritten = &local_c;
    uVar4 = local_8;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,(uint)pv);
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
// CReadOnlyStreamOnStaticMemory__Commit
// Address: 1006be00   Size: 8 bytes
// Mangled: ?Commit@CReadOnlyStreamOnStaticMemory@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory_Commit(unsigned long) */

long CReadOnlyStreamOnStaticMemory_Commit(CReadOnlyStreamOnStaticMemory *self,ulong param_2)

{
  return -0x7fffbfff;
}

// ==========================================================================
// CReadOnlyStreamOnStaticMemory__Stat
// Address: 1006be10   Size: 95 bytes
// Mangled: ?Stat@CReadOnlyStreamOnStaticMemory@@UAGJPAUtagSTATSTG@@K@Z
// ==========================================================================
/* public: virtual long __stdcall CReadOnlyStreamOnStaticMemory_Stat(struct tagSTATSTG *,unsigned__long) */

long CReadOnlyStreamOnStaticMemory_Stat
               (CReadOnlyStreamOnStaticMemory *self,tagSTATSTG *param_2,ulong param_3)

{
  DWORD DVar1;
  LPOLESTR pOVar2;
  uint unaff_ESI;
  ushort auStackY_118 [128];
  ushort extraout_var;
  ushort *puVar3;
  
  memset(param_2,0,0x48);
  param_2->type = 2;
  DVar1 = *(DWORD *)&self->field_0x8;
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
// HrCreateImpl
// Address: 1006be75   Size: 137 bytes
// Mangled: ??$HrCreateImpl@VCReadOnlyStreamOnStaticMemory@@@CReadOnlyStreamOnStaticMemory@@KGJPBXKPAPAV0@@Z
// ==========================================================================
/* protected: static long __stdcall HrCreateImpl<class
   CReadOnlyStreamOnStaticMemory>(void const *,unsigned long,class CReadOnlyStreamOnStaticMemory *
   *) */

long CReadOnlyStreamOnStaticMemory_HrCreateImpl_CReadOnlyStreamOnStaticMemory
               (void *param_1,ulong param_2,CReadOnlyStreamOnStaticMemory **param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int in_ECX;
  int in_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093ffb;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 == (void *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if ((in_ECX != 0) && (in_EDX != 0)) {
      ExceptionList = &local_10;
      puVar2 = BasePrivate__New(0x18,true);
      if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7ff8fff2);
      }
      *puVar2 = &GhidraVftable_vftable_for_Base__RefCountBase__;
      puVar2[2] = &GhidraVftable_vftable_for_IStream__;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[1] = 1;
      *(undefined4 **)param_1 = puVar2;
      lVar1 = FUN_1006bf17();
      return lVar1;
    }
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

