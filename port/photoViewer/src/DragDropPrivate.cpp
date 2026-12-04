// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDropPrivate
#include "../compat.h"

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forCF_PREFERREDDROPEFFECT''
// Address: 1000b120   Size: 18 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_PREFERREDDROPEFFECT__(void)

{
  UINT UVar1;
  
  UVar1 = RegisterClipboardFormatW(L"Preferred DropEffect");
  DAT_100905d4 = (short)UVar1;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forCF_LOGICALPERFORMEDDROPEFFECT''
// Address: 1000b140   Size: 18 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_LOGICALPERFORMEDDROPEFFECT__(void)

{
  UINT UVar1;
  
  UVar1 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
  DAT_10090ab0 = (short)UVar1;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forCF_PERFORMEDDROPEFFECT''
// Address: 1000b160   Size: 18 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_PERFORMEDDROPEFFECT__(void)

{
  UINT UVar1;
  
  UVar1 = RegisterClipboardFormatW(L"Performed DropEffect");
  DAT_10090ab4 = (short)UVar1;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forCF_PASTESUCCEEDED''
// Address: 1000b180   Size: 18 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_PASTESUCCEEDED__(void)

{
  UINT UVar1;
  
  UVar1 = RegisterClipboardFormatW(L"Paste Succeeded");
  DAT_10090ab8 = (short)UVar1;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forCF_FILENAMEMAPA''
// Address: 1000b1a0   Size: 18 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__CF_FILENAMEMAPA__(void)

{
  UINT UVar1;
  
  UVar1 = RegisterClipboardFormatW(L"FileNameMap");
  _DAT_10090abc = (short)UVar1;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forCF_FILENAMEMAPW''
// Address: 1000b1c0   Size: 18 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__CF_FILENAMEMAPW__(void)

{
  UINT UVar1;
  
  UVar1 = RegisterClipboardFormatW(L"FileNameMapW");
  _DAT_10090ac0 = (short)UVar1;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forCF_SHELLIDLIST''
// Address: 1000b1e0   Size: 18 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_SHELLIDLIST__(void)

{
  UINT UVar1;
  
  UVar1 = RegisterClipboardFormatW(L"Shell IDList Array");
  DAT_10090ac4 = (short)UVar1;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forCF_PROCESSID''
// Address: 1000b200   Size: 18 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_PROCESSID__(void)

{
  UINT UVar1;
  
  UVar1 = RegisterClipboardFormatW(L"DataObjectFiles_ProcessID");
  DAT_10090ac8 = (short)UVar1;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forkformatPreferredDropEffect''
// Address: 1000b220   Size: 13 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__kformatPreferredDropEffect__(void)

{
  GhidraSub(&(DAT_1008ffac), 0, 2) = DAT_100905d4;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forkformatLogicalPerformedDropEffect''
// Address: 1000b240   Size: 13 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__kformatLogicalPerformedDropEffect__(void)

{
  _DAT_1008ffc0 = DAT_10090ab0;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forkformatPerformedDropEffect''
// Address: 1000b260   Size: 13 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__kformatPerformedDropEffect__(void)

{
  _DAT_1008ffd4 = DAT_10090ab4;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forkformatPasteSucceeded''
// Address: 1000b280   Size: 13 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__kformatPasteSucceeded__(void)

{
  _DAT_1008ffe8 = DAT_10090ab8;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forkformatShellIDList''
// Address: 1000b2a0   Size: 13 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__kformatShellIDList__(void)

{
  _DAT_1008fffc = DAT_10090ac4;
  return;
}

// ==========================================================================
// DragDropPrivate::GhidraQ_dynamic_initializer_forkformatProcessID''
// Address: 1000b2c0   Size: 13 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__kformatProcessID__(void)

{
  GhidraSub(&(DAT_10090010), 0, 2) = DAT_10090ac8;
  return;
}

// ==========================================================================
// DragDropPrivate::MultiMultiByteToWideChar
// Address: 10078e4a   Size: 188 bytes
// ==========================================================================
int DragDropPrivate_MultiMultiByteToWideChar(LPCSTR param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (LPCSTR)0x0) {
LAB_10078e69:
    SetLastError(0x57);
LAB_10078e71:
    iVar2 = 0;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      param_3 = 0;
    }
    else if (param_3 < 2) goto LAB_10078e69;
    iVar2 = 0;
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      iVar3 = MultiByteToWideChar(0,0,param_1,-1,
                                  (LPWSTR)(-(uint)(param_2 != (undefined4 *)0x0) &
                                          (int)param_2 + iVar2 * 2),
                                  -(uint)(param_2 != (undefined4 *)0x0) & param_3 - iVar2);
      iVar2 = iVar2 + iVar3;
      if ((param_2 != (undefined4 *)0x0) && (param_3 <= iVar2)) {
        SetLastError(0x6f);
LAB_10078efd:
        *param_2 = 0;
        goto LAB_10078e71;
      }
      if (iVar3 < 1) {
        if (param_2 != (undefined4 *)0x0) goto LAB_10078efd;
        goto LAB_10078e71;
      }
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      cVar1 = *param_1;
    }
    if (param_2 != (undefined4 *)0x0) {
      *(undefined2 *)((int)param_2 + iVar2 * 2) = 0;
    }
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// ==========================================================================
// DragDropPrivate::MultiThunkAtoW
// Address: 10078f0c   Size: 81 bytes
// Mangled: ?MultiThunkAtoW@DragDropPrivate@@YGPAGPBD@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* unsigned short * __stdcall DragDropPrivate_MultiThunkAtoW(char const *) */

ushort * DragDropPrivate_MultiThunkAtoW(char *param_1)

{
  uint uVar1;
  ushort *puVar2;
  LPCSTR in_ECX;
  
  uVar1 = MultiMultiByteToWideChar(in_ECX,(undefined4 *)0x0,0);
  if ((int)uVar1 < 1) {
    return (ushort *)0x0;
  }
  BasePrivate__New(-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 2),
                   true);
  puVar2 = (ushort *)FUN_10078f6b();
  return puVar2;
}

// ==========================================================================
// DragDropPrivate::CreateStgMedium
// Address: 10078fa9   Size: 103 bytes
// Mangled: ?CreateStgMedium@DragDropPrivate@@YGJPBXIPAUtagSTGMEDIUM@@@Z
// ==========================================================================
/* long __stdcall DragDropPrivate_CreateStgMedium(void const *,unsigned int,struct tagSTGMEDIUM *)
    */

long DragDropPrivate_CreateStgMedium(void *param_1,uint param_2,tagSTGMEDIUM *param_3)

{
  HGLOBAL hMem;
  long lVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (param_1 != (void *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    *(undefined4 *)((int)param_1 + 8) = 0;
  }
  hMem = GlobalAlloc(0,4);
  if (hMem == (HGLOBAL)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    puVar2 = GlobalLock(hMem);
    if (puVar2 == (undefined4 *)0x0) {
      GlobalFree(hMem);
      lVar1 = -0x7fffbffb;
    }
    else {
      *puVar2 = *in_ECX;
      GlobalUnlock(hMem);
      *(undefined4 *)param_1 = 1;
      lVar1 = 0;
      *(HGLOBAL *)((int)param_1 + 4) = hMem;
    }
  }
  return lVar1;
}

// ==========================================================================
// DragDropPrivate::SetData<unsigned_long>
// Address: 10079341   Size: 189 bytes
// Mangled: ??$SetData@K@DragDropPrivate@@YGJABUtagFORMATETC@@PAUIDataObject@@K@Z
// ==========================================================================
/* GhidraMethod_SetData(struct tagFORMATETC const &,struct
   IDataObject *,unsigned long) */

long DragDropPrivate_SetData_unsigned_long
               (tagFORMATETC *param_1,IDataObject *param_2,ulong param_3)

{
  code *pcVar1;
  int iVar2;
  int *in_EDX;
  long lVar3;
  undefined4 *puVar4;
  tagSTGMEDIUM *unaff_EDI;
  undefined4 *puVar5;
  undefined4 local_34 [5];
  STGMEDIUM local_20;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10082c59;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 1;
  local_8 = 0;
  if (in_EDX == (int *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    puVar4 = &DAT_1008ffac;
    puVar5 = local_34;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_20.tymed = 0;
    local_20.u.hBitmap = (HBITMAP)0x0;
    local_20.pUnkForRelease = (IUnknown *)0x0;
    lVar3 = CreateStgMedium(&local_20,___security_cookie ^ (uint)(local_34 + 0xc),unaff_EDI);
    if (-1 < lVar3) {
      pcVar1 = *(code **)(*in_EDX + 0x1c);
      __empty_global_delete();
      lVar3 = (*pcVar1)();
      if (-1 < lVar3) {
        local_20.tymed = 0;
        local_20.u.hBitmap = (HBITMAP)0x0;
        local_20.pUnkForRelease = (IUnknown *)0x0;
        ReleaseStgMedium(&local_20);
        ExceptionList = local_10;
        return 0;
      }
    }
    ReleaseStgMedium(&local_20);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// DragDropPrivate::GetData<unsigned_long>
// Address: 10079409   Size: 195 bytes
// ==========================================================================
int __fastcall
DragDropPrivate_GetData_unsigned_long(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  STGMEDIUM *pSVar6;
  undefined4 local_30 [5];
  STGMEDIUM local_1c;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10082c7c;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_30 + 0xb);
  ExceptionList = &local_10;
  if ((param_2 == (int *)0x0) || (param_3 == (undefined4 *)0x0)) {
    iVar4 = -0x7fffbffd;
  }
  else {
    puVar3 = &DAT_10090010;
    puVar5 = local_30;
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    local_1c.tymed = 0;
    local_1c.u.hBitmap = (HBITMAP)0x0;
    local_1c.pUnkForRelease = (IUnknown *)0x0;
    pcVar1 = *(code **)(*param_2 + 0xc);
    pSVar6 = &local_1c;
    puVar3 = local_30;
    __empty_global_delete();
    iVar4 = (*pcVar1)(param_2,puVar3,pSVar6,uVar2);
    if (-1 < iVar4) {
      if ((local_1c.tymed == 1) && (local_1c.u.hBitmap != (HBITMAP)0x0)) {
        puVar3 = GlobalLock(local_1c.u.hGlobal);
        if (puVar3 == (undefined4 *)0x0) {
          iVar4 = -0x7fffbffb;
        }
        else {
          *param_3 = *puVar3;
          GlobalUnlock(local_1c.u.hGlobal);
          iVar4 = 0;
        }
      }
      else {
        iVar4 = -0x7ff8ffa9;
      }
    }
    ReleaseStgMedium(&local_1c);
  }
  ExceptionList = local_10;
  return iVar4;
}


