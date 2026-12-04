// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiMonitorScrollInvalidator
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiMonitorScrollInvalidator::EnumDisplayCallback
// Address: 1004a060   Size: 252 bytes
// Mangled: ?EnumDisplayCallback@MultiMonitorScrollInvalidator@ImagingEngine@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z
// ==========================================================================
/* private: static int __stdcall
   ImagingEngine::MultiMonitorScrollInvalidator::EnumDisplayCallback(struct HMONITOR__ *,struct
   HDC__ *,struct tagRECT *,long) */

int ImagingEngine::MultiMonitorScrollInvalidator::EnumDisplayCallback
              (HMONITOR__ *param_1,HDC__ *param_2,tagRECT *param_3,long param_4)

{
  HRGN hrgnDst;
  HRGN pHVar1;
  int iVar2;
  RECT local_44;
  RECT local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101be50d;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_34.left = param_3->left;
  local_34.top = param_3->top;
  local_34.right = param_3->right;
  local_34.bottom = param_3->bottom;
  hrgnDst = CreateRectRgnIndirect(&local_34);
  local_14 = 0;
  iVar2 = *(int *)(param_4 + 4);
  local_44.left = local_34.left;
  local_44.top = local_34.top;
  local_44.right = local_34.right;
  local_44.bottom = local_34.bottom;
  RectT<ImagingEngine::IntegerTypes>::OffsetRectX
            ((RectT<ImagingEngine::IntegerTypes> *)&local_44,*(int *)param_4);
  RectT<ImagingEngine::IntegerTypes>::OffsetRectY
            ((RectT<ImagingEngine::IntegerTypes> *)&local_44,iVar2);
  pHVar1 = CreateRectRgnIndirect(&local_44);
  CombineRgn(hrgnDst,hrgnDst,pHVar1,4);
  DeleteObject(pHVar1);
  pHVar1 = *(HRGN *)(*(int *)(param_4 + 8) + 4);
  CombineRgn(pHVar1,pHVar1,hrgnDst,2);
  DeleteObject(hrgnDst);
  ExceptionList = local_1c;
  iVar2 = __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return iVar2;
}

