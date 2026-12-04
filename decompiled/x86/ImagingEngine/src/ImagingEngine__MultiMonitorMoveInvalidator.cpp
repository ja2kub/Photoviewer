// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiMonitorMoveInvalidator
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiMonitorMoveInvalidator::EnumDisplayCallback
// Address: 10049f00   Size: 344 bytes
// Mangled: ?EnumDisplayCallback@MultiMonitorMoveInvalidator@ImagingEngine@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z
// ==========================================================================
/* private: static int __stdcall
   ImagingEngine::MultiMonitorMoveInvalidator::EnumDisplayCallback(struct HMONITOR__ *,struct HDC__
   *,struct tagRECT *,long) */

int ImagingEngine::MultiMonitorMoveInvalidator::EnumDisplayCallback
              (HMONITOR__ *param_1,HDC__ *param_2,tagRECT *param_3,long param_4)

{
  LONG LVar1;
  int *piVar2;
  HRGN hrgnSrc2;
  HRGN hrgnSrc2_00;
  int iVar3;
  undefined1 auStack_88 [8];
  undefined4 *local_80;
  LONG local_7c;
  LONG local_78;
  LONG local_74;
  undefined4 local_70;
  undefined4 local_6c;
  tagPOINT local_68;
  RECT local_60;
  RECT local_50;
  tagMONITORINFO local_3c;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_88;
  local_80 = (undefined4 *)param_4;
  local_3c.cbSize = 0x28;
  local_3c.rcMonitor.left = 0;
  local_3c.rcMonitor.top = 0;
  local_3c.rcMonitor.right = 0;
  local_3c.rcMonitor.bottom = 0;
  local_3c.dwFlags = 0;
  local_3c.rcWork.left = 0;
  local_3c.rcWork.top = 0;
  local_3c.rcWork.right = 0;
  local_3c.rcWork.bottom = 0;
  GetMonitorInfoW(param_1,&local_3c);
  LVar1 = local_3c.rcMonitor.left;
  local_50.left = param_3->left;
  local_50.top = param_3->top;
  local_50.right = param_3->right;
  local_50.bottom = param_3->bottom;
  local_7c = local_3c.rcMonitor.top;
  local_78 = local_3c.rcMonitor.right;
  local_74 = local_3c.rcMonitor.bottom;
  local_70 = 0;
  local_6c = 0;
  piVar2 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&local_70,&local_68);
  iVar3 = piVar2[1];
  RectT<ImagingEngine::IntegerTypes>::OffsetRectX
            ((RectT<ImagingEngine::IntegerTypes> *)&local_50,*piVar2);
  RectT<ImagingEngine::IntegerTypes>::OffsetRectY
            ((RectT<ImagingEngine::IntegerTypes> *)&local_50,iVar3);
  local_60.top = local_7c;
  local_60.right = local_78;
  local_60.bottom = local_74;
  local_60.left = LVar1;
  iVar3 = local_80[2];
  RectT<ImagingEngine::IntegerTypes>::OffsetRectX
            ((RectT<ImagingEngine::IntegerTypes> *)&local_60,local_80[1]);
  RectT<ImagingEngine::IntegerTypes>::OffsetRectY
            ((RectT<ImagingEngine::IntegerTypes> *)&local_60,iVar3);
  hrgnSrc2 = CreateRectRgnIndirect(&local_50);
  CombineRgn((HRGN)local_80[8],(HRGN)local_80[8],hrgnSrc2,2);
  hrgnSrc2_00 = CreateRectRgnIndirect(&local_60);
  CombineRgn(hrgnSrc2,hrgnSrc2,hrgnSrc2_00,4);
  DeleteObject(hrgnSrc2_00);
  InvalidateRgn((HWND)*local_80,hrgnSrc2,0);
  DeleteObject(hrgnSrc2);
  iVar3 = __security_check_cookie(local_14 ^ (uint)auStack_88);
  return iVar3;
}

