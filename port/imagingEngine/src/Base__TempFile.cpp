// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TempFile
#include "../compat.h"

// ==========================================================================
// Base__TempFile__GhidraQ_vector_deleting_destructor
// Address: 100b5b40   Size: 152 bytes
// Mangled: ??_ETempFile@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Base__TempFile__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall Base__TempFile___vector_deleting_destructor_(TempFile *self,uint param_1)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *this_00;
  undefined4 *puVar3;
  
  self->vftable = (TempFile_vtbl *)&_vftable_;
  if (*(HANDLE *)&self->field_0x4 != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)&self->field_0x4);
    *(undefined4 *)&self->field_0x4 = 0xffffffff;
  }
  if ((*(char *)((int)&self->field_0x8 + 5) == '\0') &&
     (*(char *)((int)&self->field_0x8 + 4) != '\0')) {
    DeleteFileW(*(LPCWSTR *)&self->field_0x8);
  }
  self->vftable = (TempFile_vtbl *)&File___vftable_;
  puVar3 = (undefined4 *)(*(int *)&self->field_0x8 + -0x10);
  LOCK();
  piVar1 = (int *)(*(int *)&self->field_0x8 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 < 1) {
    this_00 = *(CNodeVariable **)(*(int *)*puVar3 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(puVar3);
  }
  if (*(HANDLE *)&self->field_0x4 != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)&self->field_0x4);
    *(undefined4 *)&self->field_0x4 = 0xffffffff;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

// ==========================================================================
// SetPath
// Address: 100b5c40   Size: 100 bytes
// Mangled: ?SetPath@TempFile@Base@@UAEXPBG@Z
// ==========================================================================
/* public: virtual void __thiscall Base_TempFile_SetPath(unsigned short const *) */

void __thiscall Base_TempFile_SetPath(TempFile *self,ushort *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
  if (*(int *)&self->field_0x4 != -1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffa);
  }
  if (param_1 == (ushort *)0x0) {
    ((code)ATL_CSimpleStringT_unsigned_short_0__SetString)((CSimpleStringT_unsigned_short_0 *)&self->field_0x8,(ushort *)0x0,0);
    *(undefined1 *)((int)&self->field_0x8 + 4) = 0;
    return;
  }
  puVar2 = param_1;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
  } while (uVar1 != 0);
  ((code)ATL_CSimpleStringT_unsigned_short_0__SetString)((CSimpleStringT_unsigned_short_0 *)&self->field_0x8,param_1,
             (int)puVar2 - (int)(param_1 + 1) >> 1);
  *(undefined1 *)((int)&self->field_0x8 + 4) = 0;
  return;
}

// ==========================================================================
// GeneratePath
// Address: 100b5d00   Size: 685 bytes
// Mangled: ?GeneratePath@TempFile@Base@@AAEXXZ
// ==========================================================================
/* private: void __thiscall Base_TempFile_GeneratePath(void) */

void __thiscall Base_TempFile_GeneratePath(TempFile *self)

{
  short sVar1;
  CNodeVariable *pCVar2;
  CStringData *pCVar3;
  CStringData *pCVar4;
  BOOL BVar5;
  uint uVar6;
  CStringData *pCVar7;
  wchar_t *pwVar8;
  UINT UVar9;
  int iVar10;
  TempFile *pTVar11;
  int extraout_ECX;
  int extraout_ECX_00;
  TempFile *pTVar12;
  TempFile *pTVar13;
  uint unaff_EDI;
  CStringData *pCVar14;
  CStringData *local_18;
  CStringData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1a65;
  local_10 = ExceptionList;
  pCVar3 = (CStringData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  if (*(char *)((int)&self->field_0x8 + 4) != '\0') {
    return;
  }
  ExceptionList = &local_10;
  pCVar4 = ATL__CSimpleStringT_unsigned_short_0__CloneData(pCVar3);
  local_14 = pCVar4 + 0x10;
  local_8 = 0;
  pCVar14 = (CStringData *)0x1;
  if ((int)(*(int *)(pCVar4 + 8) - 0x104U | 1U - *(int *)(pCVar4 + 0xc)) < 0) {
    ((code)ATL_CSimpleStringT_unsigned_short_0__PrepareWrite2)((CSimpleStringT_unsigned_short_0 *)&local_14,0x104);
  }
  pCVar4 = local_14;
  BVar5 = PathRemoveFileSpecW((LPWSTR)local_14);
  pTVar13 = self;
  if (BVar5 == 0) {
LAB_100b5db7:
    if ((*(int *)(pCVar4 + -0xc) == 0) || (BVar5 = PathFileExistsW((LPCWSTR)pCVar4), BVar5 == 0)) {
      if ((int)(*(int *)(pCVar4 + -8) - 0x104U | 1U - *(int *)(pCVar4 + -4)) < 0) {
        ((code)ATL_CSimpleStringT_unsigned_short_0__PrepareWrite2)((CSimpleStringT_unsigned_short_0 *)&local_14,0x104);
        pCVar4 = local_14;
      }
      uVar6 = GetTempPath2W(0x105,pCVar4);
      if ((uVar6 == 0) || (0x104 < uVar6)) {
        ((code)ATL_CSimpleStringT_unsigned_short_0__SetString)((CSimpleStringT_unsigned_short_0 *)&local_14,(ushort *)L".",1);
        pCVar4 = local_14;
      }
      if (pCVar4 == (CStringData *)0x0) {
        iVar10 = 0;
      }
      else {
        pCVar7 = pCVar4;
        do {
          sVar1 = *(short *)pCVar7;
          pCVar7 = pCVar7 + 2;
        } while (sVar1 != 0);
        iVar10 = (int)pCVar7 - (int)(pCVar4 + 2) >> 1;
        if (iVar10 < 0) goto LAB_100b5f37;
      }
      if (*(int *)(pCVar4 + -8) < iVar10) goto LAB_100b5f37;
      *(int *)(pCVar4 + -0xc) = iVar10;
      *(undefined2 *)(pCVar4 + iVar10 * 2) = 0;
    }
    pCVar7 = ATL__CSimpleStringT_unsigned_short_0__CloneData(pCVar3);
    pCVar14 = pCVar7 + 0x10;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    local_18 = pCVar14;
    pwVar8 = wcsrchr((wchar_t *)pCVar14,L'\\');
    if ((pwVar8 != (wchar_t *)0x0) && (iVar10 = (int)pwVar8 - (int)pCVar14 >> 1, iVar10 != -1)) {
      pTVar13 = *(TempFile **)(pCVar7 + 4);
      pTVar12 = (TempFile *)(iVar10 + 1);
      if ((int)pTVar12 < 0) {
        pTVar12 = (TempFile *)0x0;
      }
      else if (0x7fffffff - (int)pTVar12 < 0) goto LAB_100b5f37;
      pTVar11 = pTVar13;
      if ((int)pTVar12 <= (int)pTVar13) {
        pTVar11 = pTVar12;
      }
      if (0 < (int)pTVar11) {
        pTVar13 = (TempFile *)((int)pTVar13 - (int)pTVar11);
        if (1 < *(int *)(pCVar7 + 0xc)) {
          ((code)ATL_CSimpleStringT_unsigned_short_0__Fork)((CSimpleStringT_unsigned_short_0 *)&local_18,*(int *)(pCVar7 + 4));
          pCVar14 = local_18;
        }
        ATL_Checked_memmove_s(pCVar14 + (int)pTVar11 * 2,(int)pTVar13 * 2 + 2,pCVar3,unaff_EDI);
        if (((int)pTVar13 < 0) || (*(int *)(pCVar14 + -8) < (int)pTVar13)) goto LAB_100b5f37;
        *(TempFile **)(pCVar14 + -0xc) = pTVar13;
        *(undefined2 *)(pCVar14 + (int)pTVar13 * 2) = 0;
      }
    }
    if (*(int *)(pCVar14 + -0xc) == 0) {
      ((code)ATL_CSimpleStringT_unsigned_short_0__SetString)((CSimpleStringT_unsigned_short_0 *)&local_18,(ushort *)L"~PI",3);
      pCVar14 = local_18;
    }
    if ((int)(1U - *(int *)(*(int *)&self->field_0x8 + -4) |
             *(int *)(*(int *)&self->field_0x8 + -8) - 0x104U) < 0) {
      ((code)ATL_CSimpleStringT_unsigned_short_0__PrepareWrite2)((CSimpleStringT_unsigned_short_0 *)&self->field_0x8,0x104);
    }
    UVar9 = GetTempFileNameW((LPCWSTR)pCVar4,(LPCWSTR)pCVar14,0,*(LPWSTR *)&self->field_0x8);
    iVar10 = extraout_ECX;
    pTVar13 = self;
    if (UVar9 != 0) goto LAB_100b5f42;
    Base__ThrowLastError();
  }
  else if (pCVar4 == (CStringData *)0x0) {
    iVar10 = 0;
LAB_100b5da5:
    if (iVar10 <= *(int *)(pCVar4 + -8)) {
      *(int *)(pCVar4 + -0xc) = iVar10;
      *(undefined2 *)(pCVar4 + iVar10 * 2) = 0;
      goto LAB_100b5db7;
    }
  }
  else {
    pCVar7 = pCVar4;
    do {
      sVar1 = *(short *)pCVar7;
      pCVar7 = pCVar7 + 2;
    } while (sVar1 != 0);
    iVar10 = (int)pCVar7 - (int)(pCVar4 + 2) >> 1;
    if (-1 < iVar10) goto LAB_100b5da5;
  }
LAB_100b5f37:
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  iVar10 = extraout_ECX_00;
LAB_100b5f42:
  ((code)ATL_CSimpleStringT_unsigned_short_0__ReleaseBuffer)((CSimpleStringT_unsigned_short_0 *)&pTVar13->field_0x8,iVar10);
  pCVar3 = pCVar14 + -0x10;
  *(undefined1 *)((int)&pTVar13->field_0x8 + 4) = 1;
  LOCK();
  pCVar14 = pCVar14 + -4;
  iVar10 = *(int *)pCVar14;
  *(int *)pCVar14 = *(int *)pCVar14 + -1;
  UNLOCK();
  if (iVar10 + -1 < 1) {
    pCVar2 = *(CNodeVariable **)(**(int **)pCVar3 + 4);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(pCVar3);
  }
  pCVar3 = pCVar4 + -0x10;
  LOCK();
  pCVar4 = pCVar4 + -4;
  iVar10 = *(int *)pCVar4;
  *(int *)pCVar4 = *(int *)pCVar4 + -1;
  UNLOCK();
  if (iVar10 + -1 < 1) {
    pCVar2 = *(CNodeVariable **)(**(int **)pCVar3 + 4);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(pCVar3);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// OpenImpl
// Address: 100b6010   Size: 72 bytes
// Mangled: ?OpenImpl@TempFile@Base@@MAEXKKPAU_SECURITY_ATTRIBUTES@@KKPAX@Z
// ==========================================================================
/* protected: virtual void __thiscall Base_TempFile_OpenImpl(unsigned long,unsigned long,struct
   _SECURITY_ATTRIBUTES *,unsigned long,unsigned long,void *) */

void __thiscall
Base_TempFile_OpenImpl
          (TempFile *self,ulong param_1,ulong param_2,_SECURITY_ATTRIBUTES *param_3,ulong param_4,
          ulong param_5,void *param_6)

{
  HANDLE pvVar1;
  
  GeneratePath(self);
  if (*(int *)&self->field_0x4 != -1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(0x20);
  }
  pvVar1 = CreateFileW(*(LPCWSTR *)&self->field_0x8,param_1,param_2,param_3,3,param_5,param_6);
  *(HANDLE *)&self->field_0x4 = pvVar1;
  if (pvVar1 == (HANDLE)0xffffffff) {
    Base__ThrowLastError();
  }
  return;
}

