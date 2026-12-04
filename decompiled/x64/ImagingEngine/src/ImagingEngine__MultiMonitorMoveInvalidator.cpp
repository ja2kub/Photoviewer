// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiMonitorMoveInvalidator
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiMonitorMoveInvalidator::MultiMonitorMoveInvalidator
// Address: 180010d08   Size: 305 bytes
// Mangled: ??0MultiMonitorMoveInvalidator@ImagingEngine@@QEAA@PEAUHWND__@@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl ImagingEngine::MultiMonitorMoveInvalidator::MultiMonitorMoveInvalidator(struct
   HWND__ * __ptr64,struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &
   __ptr64) __ptr64 */

MultiMonitorMoveInvalidator * __thiscall
ImagingEngine::MultiMonitorMoveInvalidator::MultiMonitorMoveInvalidator
          (MultiMonitorMoveInvalidator *this,HWND__ *param_1,
          PointT<ImagingEngine::IntegerTypes> *param_2)

{
  undefined8 *lpRect;
  bool bVar1;
  undefined4 *puVar2;
  undefined1 auStack_68 [32];
  Region local_48;
  RectT<ImagingEngine::IntegerTypes> local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_68;
  *(HWND__ **)this->pad_0x0 = param_1;
  this->field_0x8 = *(undefined8 *)param_2;
  lpRect = &this->field_0x10;
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = 0;
  *(undefined4 *)lpRect = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = 0;
  local_48.pad_0x0 = (undefined1  [8])this;
  Region::Region((Region *)&this->field_0x20);
  ScreenToClient(*(HWND *)this->pad_0x0,(LPPOINT)&this->field_0x8);
  GetWindowRect(param_1,(LPRECT)lpRect);
  EnumDisplayMonitors((HDC)0x0,(LPCRECT)lpRect,EnumDisplayCallback,(LPARAM)this);
  puVar2 = (undefined4 *)
           RectT<ImagingEngine::IntegerTypes>::Size((RectT<ImagingEngine::IntegerTypes> *)lpRect);
  local_30.pad_0x0._4_4_ = 0;
  local_30.pad_0x0._0_4_ = 0;
  local_30.field_0x8._0_4_ = *puVar2;
  local_30.field_0x8._4_4_ = puVar2[1];
  Region::Region(&local_48,&local_30);
  CombineRgn(local_48.field_0x8,local_48.field_0x8,(HRGN)this->field_0x28,4);
  bVar1 = RegionHandle::IsEmpty((RegionHandle *)&local_48);
  if (!bVar1) {
    InvalidateRgn(*(HWND *)this->pad_0x0,local_48.field_0x8,0);
  }
  Region::~Region(&local_48);
  return this;
}

// ==========================================================================
// ImagingEngine::MultiMonitorMoveInvalidator::EnumDisplayCallback
// Address: 180012050   Size: 134 bytes
// Mangled: ?EnumDisplayCallback@MultiMonitorMoveInvalidator@ImagingEngine@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static int __cdecl
   ImagingEngine::MultiMonitorMoveInvalidator::EnumDisplayCallback(struct HMONITOR__ *
   __ptr64,struct HDC__ * __ptr64,struct tagRECT * __ptr64,__int64) */

int __cdecl
ImagingEngine::MultiMonitorMoveInvalidator::EnumDisplayCallback
          (HMONITOR__ *param_1,HDC__ *param_2,tagRECT *param_3,__int64 param_4)

{
  undefined1 auStack_78 [32];
  RectT<ImagingEngine::IntegerTypes> local_58;
  tagMONITORINFO local_48;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_78;
  local_48.cbSize = 0x28;
  local_48.rcMonitor.left = 0;
  local_48.rcMonitor.top = 0;
  local_48.rcMonitor.right = 0;
  local_48.rcMonitor.bottom = 0;
  local_48.dwFlags = 0;
  local_48.rcWork.left = 0;
  local_48.rcWork.top = 0;
  local_48.rcWork.right = 0;
  local_48.rcWork.bottom = 0;
  GetMonitorInfoW(param_1,&local_48);
  local_58.pad_0x0._0_4_ = local_48.rcMonitor.left;
  local_58.pad_0x0._4_4_ = local_48.rcMonitor.top;
  local_58.field_0x8._0_4_ = local_48.rcMonitor.right;
  local_58.field_0x8._4_4_ = local_48.rcMonitor.bottom;
  InvalidateWindowOnMonitor
            ((MultiMonitorMoveInvalidator *)param_4,(RectT<ImagingEngine::IntegerTypes> *)param_3,
             &local_58);
  return 1;
}

// ==========================================================================
// ImagingEngine::MultiMonitorMoveInvalidator::InvalidateWindowOnMonitor
// Address: 180012cb8   Size: 216 bytes
// Mangled: ?InvalidateWindowOnMonitor@MultiMonitorMoveInvalidator@ImagingEngine@@AEBAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl
   ImagingEngine::MultiMonitorMoveInvalidator::InvalidateWindowOnMonitor(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::MultiMonitorMoveInvalidator::InvalidateWindowOnMonitor
          (MultiMonitorMoveInvalidator *this,RectT<ImagingEngine::IntegerTypes> *param_1,
          RectT<ImagingEngine::IntegerTypes> *param_2)

{
  int *piVar1;
  undefined1 auStack_68 [32];
  Region local_48;
  RectT<ImagingEngine::IntegerTypes> local_38;
  RectT<ImagingEngine::IntegerTypes> local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  local_38.pad_0x0 = *&param_1->pad_0x0;
  local_38.field_0x8 = param_1->field_0x8;
  piVar1 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&this->field_0x10);
  RectT<ImagingEngine::IntegerTypes>::OffsetRect(&local_38,*piVar1,piVar1[1]);
  local_28.pad_0x0 = *&param_2->pad_0x0;
  local_28.field_0x8 = param_2->field_0x8;
  RectT<ImagingEngine::IntegerTypes>::OffsetRect
            (&local_28,*(int *)&this->field_0x8,*(int *)((longlong)&this->field_0x8 + 4));
  Region::Region(&local_48,&local_38);
  CombineRgn((HRGN)this->field_0x28,(HRGN)this->field_0x28,local_48.field_0x8,2);
  RegionHandle::Subtract((RegionHandle *)&local_48,&local_28);
  InvalidateRgn(*(HWND *)this->pad_0x0,local_48.field_0x8,0);
  Region::~Region(&local_48);
  return;
}

