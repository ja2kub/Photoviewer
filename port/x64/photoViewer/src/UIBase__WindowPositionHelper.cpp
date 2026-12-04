// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__WindowPositionHelper
#include "../types.h"

// ==========================================================================
// UIBase__WindowPositionHelper__GetInitialPosition
// Address: 180023288   Size: 931 bytes
// Mangled: ?GetInitialPosition@WindowPositionHelper@UIBase@@QEAAXPEAUtagRECT@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIBase__WindowPositionHelper__GetInitialPosition(struct tagRECT *
   __ptr64,bool * __ptr64) __ptr64 */

void __thiscall
UIBase__WindowPositionHelper__GetInitialPosition
          (WindowPositionHelper *self,tagRECT *param_1,bool *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  LSTATUS LVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 hKey;
  undefined1 auStackY_d8[32];
  ulong local_a8 [2];
  undefined8 local_a0;
  tagRECT *local_98;
  bool *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  CRegKey local_78;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_d8;
  tagRECT rcWork = {0, 0, 0, 0};
  local_98 = param_1;
  local_90 = param_2;
  SystemParametersInfoW(0x30,0,&rcWork,0);
  local_88 = ((ulonglong)(uint)rcWork.top << 32) | (ulonglong)(uint)rcWork.left;
  uStack_80 = ((ulonglong)(uint)rcWork.bottom << 32) | (ulonglong)(uint)rcWork.right;
  GhidraArrFill((void *)&(local_78.pad_0x0), (undefined8)0x0, 8);
  local_78.field_0x8 = 0;
  local_78.field_0x10 = 0;
  hKey = (undefined8)0x0;
  local_a8[0] = 0x14;
  local_a0 = (undefined8)0x0;
  LVar5 = RegOpenKeyExW((HKEY)0xffffffff80000001,(LPCWSTR)self->field_0x20,0,0x20019,(PHKEY)&local_a0
                       );
  if (LVar5 == 0) {
    lVar6 = ATL__CRegKey__Close(&local_78);
    hKey = local_a0;
    GhidraArrFill((void *)&(local_78.pad_0x0), local_a0, 8);
    if (((lVar6 == 0) &&
        (lVar6 = ATL__CRegKey__QueryBinaryValue(&local_78,(ushort *)self->field_0x28,self,local_a8),
        lVar6 == 0)) && (local_a8[0] == 0x14)) {
      struct { tagRECT rcSaved; int monCount; int found; int bestArea; tagRECT rcMon; } monData;
      memcpy(&monData.rcSaved, self->pad_0x0, 16);
      monData.monCount = 0;
      monData.found = 0;
      monData.bestArea = 0;
      monData.rcMon.left = 0; monData.rcMon.top = 0; monData.rcMon.right = 0; monData.rcMon.bottom = 0;
      EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,(MONITORENUMPROC)UIBase__GetInitialPosMonitorEnumProc,(LPARAM)&monData);
      if (monData.found != 0) {
        local_88 = ((ulonglong)(uint)monData.rcMon.top << 32) | (ulonglong)(uint)monData.rcMon.left;
        uStack_80 = ((ulonglong)(uint)monData.rcMon.bottom << 32) | (ulonglong)(uint)monData.rcMon.right;
      }
      goto LAB_180023423;
    }
  }
  iVar9 = (int)local_88;
  iVar11 = (int)((ulonglong)uStack_80 >> 0x20);
  iVar12 = (int)((ulonglong)local_88 >> 0x20);
  iVar7 = (int)((float)((int)uStack_80 - iVar9) * 0.85);
  iVar9 = iVar9 + (((int)uStack_80 - iVar7) - iVar9) / 2;
  *(int *)self->pad_0x0 = iVar9;
  *(int *)&self->field_0x8 = iVar9 + iVar7;
  iVar9 = (int)((float)(iVar11 - iVar12) * 0.85);
  iVar12 = ((iVar11 - iVar12) - iVar9) / 2 + iVar12;
  *(int *)(self->pad_0x0 + 4) = iVar12;
  *(int *)((longlong)&self->field_0x8 + 4) = iVar12 + iVar9;
  *(undefined1 *)&self->field_0x10 = 0;
LAB_180023423:
  iVar9 = *(int *)((longlong)&self->field_0x10 + 4);
  iVar11 = *(int *)self->pad_0x0;
  iVar12 = *(int *)&self->field_0x8;
  iVar7 = (iVar11 - iVar12) + iVar9;
  GhidraSub((void *)&(local_a0), 0, 4) = iVar9;
  if (0 < iVar7) {
    iVar11 = iVar11 - iVar7 / 2;
    *(int *)self->pad_0x0 = iVar11;
    iVar12 = iVar11 + iVar9;
    *(int *)&self->field_0x8 = iVar12;
  }
  iVar7 = *(int *)(self->pad_0x0 + 4);
  iVar13 = *(int *)((longlong)&self->field_0x8 + 4);
  iVar1 = *(int *)&self->field_0x18;
  iVar8 = (iVar7 - iVar13) + iVar1;
  if (0 < iVar8) {
    iVar7 = iVar7 - iVar8 / 2;
    *(int *)(self->pad_0x0 + 4) = iVar7;
    iVar13 = iVar7 + iVar1;
    *(int *)((longlong)&self->field_0x8 + 4) = iVar13;
  }
  iVar8 = (int)uStack_80;
  iVar10 = (int)local_88;
  if ((iVar8 - iVar10 < iVar12 - iVar11) || (GhidraSub((void *)&(uStack_80), 4, 4) - GhidraSub((void *)&(local_88), 4, 4) < iVar13 - iVar7)) {
    iVar12 = (int)((float)(iVar8 - iVar10) * 0.9);
    iVar10 = iVar10 + ((iVar8 - iVar12) - iVar10) / 2;
    *(int *)self->pad_0x0 = iVar10;
    iVar7 = (int)((float)(GhidraSub((void *)&(uStack_80), 4, 4) - GhidraSub((void *)&(local_88), 4, 4)) * 0.9);
    iVar12 = iVar10 + iVar12;
    *(int *)&self->field_0x8 = iVar12;
    iVar11 = GhidraSub((void *)&(local_88), 4, 4) + ((GhidraSub((void *)&(uStack_80), 4, 4) - iVar7) - GhidraSub((void *)&(local_88), 4, 4)) / 2;
    *(int *)(self->pad_0x0 + 4) = iVar11;
    iVar12 = (iVar9 - iVar12) + iVar10;
    iVar7 = iVar11 + iVar7;
    *(int *)((longlong)&self->field_0x8 + 4) = iVar7;
    if (0 < iVar12) {
      iVar10 = iVar10 + iVar12 / -2;
      *(int *)self->pad_0x0 = iVar10;
      *(int *)&self->field_0x8 = iVar9 + iVar10;
    }
    iVar12 = (iVar11 - iVar7) + iVar1;
    if (0 < iVar12) {
      iVar11 = iVar11 - iVar12 / 2;
      *(int *)(self->pad_0x0 + 4) = iVar11;
      *(int *)((longlong)&self->field_0x8 + 4) = iVar11 + iVar1;
    }
    *(undefined1 *)&self->field_0x10 = 1;
  }
  else {
    iVar9 = 0;
    if (iVar11 < iVar10) {
      iVar9 = iVar10 - iVar11;
    }
    else if (iVar8 < iVar12) {
      iVar9 = iVar8 - iVar12;
    }
    iVar12 = 0;
    if (iVar7 < GhidraSub((void *)&(local_88), 4, 4)) {
      iVar12 = GhidraSub((void *)&(local_88), 4, 4) - iVar7;
    }
    else if (GhidraSub((void *)&(uStack_80), 4, 4) < iVar13) {
      iVar12 = GhidraSub((void *)&(uStack_80), 4, 4) - iVar13;
    }
    OffsetRect((LPRECT)self,iVar9,iVar12);
  }
  iVar9 = (int)local_88 - *(int *)self->pad_0x0;
  iVar11 = GhidraSub((void *)&(local_88), 4, 4) - *(int *)(self->pad_0x0 + 4);
  iVar12 = 0;
  if (-1 < iVar11) {
    iVar12 = iVar11;
  }
  iVar11 = 0;
  if (-1 < iVar9) {
    iVar11 = iVar9;
  }
  OffsetRect((LPRECT)self,iVar11,iVar12);
  uVar2 = *(undefined4 *)(self->pad_0x0 + 4);
  uVar3 = *(undefined4 *)&self->field_0x8;
  uVar4 = *(undefined4 *)((longlong)&self->field_0x8 + 4);
  local_98->left = *(undefined4 *)(self->pad_0x0 + 0);
  local_98->top = uVar2;
  local_98->right = uVar3;
  local_98->bottom = uVar4;
  *local_90 = *(bool *)&self->field_0x10;
  if (hKey != (undefined8)0x0) {
    RegCloseKey((HKEY)hKey);
  }
  return;
}

// ==========================================================================
// UIBase__WindowPositionHelper__WindowPositionHelper
// Address: 180077e78   Size: 199 bytes
// Mangled: ??0WindowPositionHelper@UIBase@@QEAA@UtagSIZE@@PEBG1@Z
// ==========================================================================
/* public: __cdecl UIBase__WindowPositionHelper__WindowPositionHelper(struct tagSIZE,unsigned short
   const * __ptr64,unsigned short const * __ptr64) __ptr64 */

WindowPositionHelper * __thiscall
UIBase__WindowPositionHelper__WindowPositionHelper(WindowPositionHelper *self,undefined8 param_2)

{
  int iVar1;
  HWND pHVar2;
  int iStackX_14;
  CClientDC local_18;
  
  self->field_0x20 = L"Software\\Microsoft\\Windows Photo Viewer\\Viewer";
  self->field_0x28 = L"MainWndPos";
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  pHVar2 = GetDesktopWindow();
  WTL__CClientDC__CClientDC(&local_18,pHVar2);
  iVar1 = GetDeviceCaps(*(HDC *)local_18.pad_0x0,0x58);
  iVar1 = MulDiv((int)param_2,iVar1,0x60);
  *(int *)((longlong)&self->field_0x10 + 4) = iVar1;
  iVar1 = GetDeviceCaps(*(HDC *)local_18.pad_0x0,0x5a);
  iStackX_14 = (int)((ulonglong)param_2 >> 0x20);
  iVar1 = MulDiv(iStackX_14,iVar1,0x60);
  *(int *)&self->field_0x18 = iVar1;
  WTL__CClientDC__dtor_CClientDC(&local_18);
  return self;
}

