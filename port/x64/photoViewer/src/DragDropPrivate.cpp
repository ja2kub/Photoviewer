// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDropPrivate
#include "../types.h"

// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_CF_PREFERREDDROPEFFECT''
// Address: 180001050   Size: 35 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_PREFERREDDROPEFFECT__(void)

{
  UINT UVar1;

    UVar1 = RegisterClipboardFormatW(L"Preferred DropEffect");
    DAT_1800ae4f8 = (short)UVar1;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_CF_FILENAMEMAPA''
// Address: 180001080   Size: 35 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__CF_FILENAMEMAPA__(void)

{
  UINT UVar1;

    UVar1 = RegisterClipboardFormatW(L"FileNameMap");
    _DAT_1800aeb64 = (short)UVar1;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_CF_PASTESUCCEEDED''
// Address: 180001150   Size: 35 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_PASTESUCCEEDED__(void)

{
  UINT UVar1;

    UVar1 = RegisterClipboardFormatW(L"Paste Succeeded");
    DAT_1800aeb60 = (short)UVar1;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_CF_PROCESSID''
// Address: 180001180   Size: 35 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_PROCESSID__(void)

{
  UINT UVar1;

    UVar1 = RegisterClipboardFormatW(L"DataObjectFiles_ProcessID");
    DAT_1800aeb70 = (short)UVar1;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_kformatPreferredDropEffect''
// Address: 180001210   Size: 15 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__kformatPreferredDropEffect__(void)

{
  _DAT_1800adab8 = DAT_1800ae4f8;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_kformatLogicalPerformedDropEffect''
// Address: 180001230   Size: 15 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__kformatLogicalPerformedDropEffect__(void)

{
  _DAT_1800adad8 = DAT_1800aeb58;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_CF_FILENAMEMAPW''
// Address: 1800289b0   Size: 35 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__CF_FILENAMEMAPW__(void)

{
  UINT UVar1;

    UVar1 = RegisterClipboardFormatW(L"FileNameMapW");
    _DAT_1800aeb68 = (short)UVar1;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_kformatPerformedDropEffect''
// Address: 180028fa0   Size: 15 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__kformatPerformedDropEffect__(void)

{
  _DAT_1800adaf8 = DAT_1800aeb5c;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_CF_SHELLIDLIST''
// Address: 180029710   Size: 35 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_SHELLIDLIST__(void)

{
  UINT UVar1;

    UVar1 = RegisterClipboardFormatW(L"Shell IDList Array");
    DAT_1800aeb6c = (short)UVar1;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_CF_LOGICALPERFORMEDDROPEFFECT''
// Address: 18002a3d0   Size: 35 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_LOGICALPERFORMEDDROPEFFECT__(void)

{
  UINT UVar1;

    UVar1 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    DAT_1800aeb58 = (short)UVar1;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_kformatPasteSucceeded''
// Address: 18002b050   Size: 15 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__kformatPasteSucceeded__(void)

{
  _DAT_1800adb18 = DAT_1800aeb60;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_kformatShellIDList''
// Address: 18002b070   Size: 15 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__kformatShellIDList__(void)

{
  _DAT_1800adb38 = DAT_1800aeb6c;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_kformatProcessID''
// Address: 18002b090   Size: 15 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DragDropPrivate___dynamic_initializer_for__kformatProcessID__(void)

{
  _DAT_1800adb58 = DAT_1800aeb70;
}


// ==========================================================================
// DragDropPrivate__GhidraQ_dynamic_initializer_for_CF_PERFORMEDDROPEFFECT''
// Address: 18002c100   Size: 35 bytes
// ==========================================================================
void DragDropPrivate___dynamic_initializer_for__CF_PERFORMEDDROPEFFECT__(void)

{
  UINT UVar1;

    UVar1 = RegisterClipboardFormatW(L"Performed DropEffect");
    DAT_1800aeb5c = (short)UVar1;
}


// ==========================================================================
// DragDropPrivate__GetData<unsigned_long>
// Address: 180083ab4   Size: 211 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int DragDropPrivate__GetData__unsigned_long
              (undefined8 param_1,longlong *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  STGMEDIUM local_48;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_2 == (longlong *)0x0) || (param_3 == (undefined4 *)0x0)) {
    iVar1 = -0x7fffbffd;
  }
  else {
    local_30 = _DAT_1800adb58;
    uStack_28 = uRam00000001800adb60;
    local_20 = _DAT_1800adb68;
    uStack_1c = uRam00000001800adb6c;
    uStack_18 = uRam00000001800adb70;
    uStack_14 = uRam00000001800adb74;
    local_48.tymed = 0;
    GhidraSub((void *)&(local_48), 4, 4) = 0;
    local_48.u.hBitmap = (HBITMAP)0x0;
    local_48.pUnkForRelease = (IUnknown *)0x0;
    iVar1 = (**(code **)(*param_2 + 0x18))(param_2,&local_30,&local_48);
    if (-1 < iVar1) {
      if ((local_48.tymed == 1) && (local_48.u.hBitmap != (HBITMAP)0x0)) {
        puVar2 = GlobalLock(local_48.u.hGlobal);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = -0x7fffbffb;
        }
        else {
          *param_3 = *puVar2;
          GlobalUnlock(local_48.u.hGlobal);
          iVar1 = 0;
        }
      }
      else {
        iVar1 = -0x7ff8ffa9;
      }
    }
    ReleaseStgMedium(&local_48);
  }
  return iVar1;
}

// ==========================================================================
// DragDropPrivate__CreateStgMedium
// Address: 180083c0c   Size: 162 bytes
// Mangled: ?CreateStgMedium@DragDropPrivate@@YAJPEBXIPEAUtagSTGMEDIUM@@@Z
// ==========================================================================
/* long __cdecl DragDropPrivate__CreateStgMedium(void const * __ptr64,unsigned int,struct
   tagSTGMEDIUM * __ptr64) */

long __cdecl DragDropPrivate__CreateStgMedium(void *param_1,uint param_2,tagSTGMEDIUM *param_3)

{
  long lVar1;
  HGLOBAL hMem;
  undefined4 *puVar2;
  
  if (param_3 != (tagSTGMEDIUM *)0x0) {
    *(undefined8 *)param_3 = 0;
    (param_3->u).hBitmap = (HBITMAP)0x0;
    param_3->pUnkForRelease = (IUnknown *)0x0;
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
      *puVar2 = *(undefined4 *)param_1;
      GlobalUnlock(hMem);
      lVar1 = 0;
      param_3->tymed = 1;
      (param_3->u).hGlobal = hMem;
    }
  }
  return lVar1;
}

// ==========================================================================
// DragDropPrivate__MultiMultiByteToWideChar
// Address: 180083f18   Size: 276 bytes
// ==========================================================================
int DragDropPrivate__MultiMultiByteToWideChar
              (undefined8 param_1,undefined8 param_2,LPCSTR param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  longlong lVar3;
  longlong lVar2;
  LPWSTR lpWideCharStr;
  int iVar4;
  
  if (param_3 == (LPCSTR)0x0) {
LAB_180083f4d:
    SetLastError(0x57);
LAB_180083f5e:
    iVar4 = 0;
  }
  else {
    if (param_4 == (undefined4 *)0x0) {
      param_5 = 0;
    }
    else if (param_5 < 2) goto LAB_180083f4d;
    iVar4 = 0;
    for (; *param_3 != '\0'; param_3 = param_3 + lVar3 + 2) {
      if (param_4 == (undefined4 *)0x0) {
        lpWideCharStr = (LPWSTR)0x0;
        iVar1 = 0;
      }
      else {
        lpWideCharStr = (LPWSTR)((longlong)param_4 + (longlong)iVar4 * 2);
        iVar1 = param_5 - iVar4;
      }
      iVar1 = MultiByteToWideChar(0,0,param_3,-1,lpWideCharStr,iVar1);
      iVar4 = iVar4 + iVar1;
      if ((param_4 != (undefined4 *)0x0) && (param_5 <= iVar4)) {
        SetLastError(0x6f);
LAB_180084010:
        *param_4 = 0;
        goto LAB_180083f5e;
      }
      if (iVar1 < 1) {
        if (param_4 != (undefined4 *)0x0) goto LAB_180084010;
        goto LAB_180083f5e;
      }
      lVar2 = -1;
      do {
        lVar3 = lVar2;
        lVar2 = lVar3 + 1;
      } while (param_3[lVar2] != '\0');
    }
    if (param_4 != (undefined4 *)0x0) {
      *(undefined2 *)((longlong)param_4 + (longlong)iVar4 * 2) = 0;
    }
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}

// ==========================================================================
// DragDropPrivate__MultiThunkAtoW
// Address: 180084034   Size: 184 bytes
// Mangled: ?MultiThunkAtoW@DragDropPrivate@@YAPEAGPEBD@Z
// ==========================================================================
/* unsigned short * __ptr64 __cdecl DragDropPrivate__MultiThunkAtoW(char const * __ptr64) */

ushort * __cdecl DragDropPrivate__MultiThunkAtoW(char *param_1)

{
  undefined1 auVar1[16];
  int iVar2;
  __uint64 _Var3;
  ushort *puVar4;
  undefined8 in_RDX;
  undefined8 uVar5;
  
  iVar2 = MultiMultiByteToWideChar(param_1,in_RDX,param_1,(undefined4 *)0x0,0);
  if (0 < iVar2) {
    GhidraSub((void *)&(auVar1), 8, 8) = 0;
    GhidraSub((void *)&(auVar1), 0, 8) = (longlong)iVar2;
    GhidraArrFill((void *)&(auVar1), ZEXT816(2) * auVar1, 16);
    _Var3 = GhidraSub((void *)&(auVar1), 0, 8);
    if (GhidraSub((void *)&(auVar1), 8, 8) != 0) {
      _Var3 = 0xffffffffffffffff;
    }
    uVar5 = CONCAT71(GhidraSub((void *)&(auVar1), 9, 7),1);
    puVar4 = BasePrivate__New(_Var3,true);
    if (puVar4 == (ushort *)0x0) {
      SetLastError(0xe);
    }
    else {
      iVar2 = MultiMultiByteToWideChar(_Var3,uVar5,param_1,(undefined4 *)puVar4,iVar2);
      if (0 < iVar2) {
        BasePrivate__Delete((void *)0x0);
        return puVar4;
      }
    }
    BasePrivate__Delete(puVar4);
  }
  return (ushort *)0x0;
}

// ==========================================================================
// DragDropPrivate__SetData
// Address: 180084104   Size: 178 bytes
// Mangled: ?SetData@DragDropPrivate@@YAJAEBUtagFORMATETC@@PEAUIDataObject@@PEAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* long __cdecl DragDropPrivate__SetData(struct tagFORMATETC const & __ptr64,struct IDataObject *
   __ptr64,void * __ptr64,unsigned int) */

long __cdecl
DragDropPrivate__SetData(tagFORMATETC *param_1,IDataObject *param_2,void *param_3,uint param_4)

{
  long lVar1;
  tagSTGMEDIUM local_48;
  FORMATETC local_30;
  
  if (param_2 == (IDataObject *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    GhidraSub((void *)&(local_30), 0, 8) = _DAT_1800adab8;
    local_30.ptd = pDRam00000001800adac0;
    GhidraSub((void *)&(local_30), 16, 8) = _DAT_1800adac8;
    GhidraSub((void *)&(local_30), 24, 8) = uRam00000001800adad0;
    local_48.tymed = 0;
    GhidraSub((void *)&(local_48), 4, 4) = 0;
    local_48.u.hBitmap = (HBITMAP)0x0;
    local_48.pUnkForRelease = (IUnknown *)0x0;
    lVar1 = CreateStgMedium(param_3,(uint)param_2,&local_48);
    if ((-1 < lVar1) &&
       (lVar1 = (*param_2->lpVtbl->SetData)(param_2,&local_30,&local_48,1), -1 < lVar1)) {
      local_48.tymed = 0;
      GhidraSub((void *)&(local_48), 4, 4) = 0;
      local_48.u.hBitmap = (HBITMAP)0x0;
      local_48.pUnkForRelease = (IUnknown *)0x0;
      lVar1 = 0;
    }
    ReleaseStgMedium(&local_48);
  }
  return lVar1;
}

