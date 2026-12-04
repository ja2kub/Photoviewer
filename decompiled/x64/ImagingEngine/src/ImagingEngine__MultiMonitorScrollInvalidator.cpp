// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiMonitorScrollInvalidator
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiMonitorScrollInvalidator::EnumDisplayCallback
// Address: 1800120e0   Size: 86 bytes
// Mangled: ?EnumDisplayCallback@MultiMonitorScrollInvalidator@ImagingEngine@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static int __cdecl
   ImagingEngine::MultiMonitorScrollInvalidator::EnumDisplayCallback(struct HMONITOR__ *
   __ptr64,struct HDC__ * __ptr64,struct tagRECT * __ptr64,__int64) */

int __cdecl
ImagingEngine::MultiMonitorScrollInvalidator::EnumDisplayCallback
          (HMONITOR__ *param_1,HDC__ *param_2,tagRECT *param_3,__int64 param_4)

{
  undefined1 auStack_48 [32];
  RectT<ImagingEngine::IntegerTypes> local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  local_28.pad_0x0._0_4_ = param_3->left;
  local_28.pad_0x0._4_4_ = param_3->top;
  local_28.field_0x8._0_4_ = param_3->right;
  local_28.field_0x8._4_4_ = param_3->bottom;
  InvalidateWindowOnMonitor((MultiMonitorScrollInvalidator *)param_4,&local_28);
  return 1;
}

// ==========================================================================
// ImagingEngine::MultiMonitorScrollInvalidator::InvalidateWindowOnMonitor
// Address: 180012d98   Size: 151 bytes
// Mangled: ?InvalidateWindowOnMonitor@MultiMonitorScrollInvalidator@ImagingEngine@@AEBAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl
   ImagingEngine::MultiMonitorScrollInvalidator::InvalidateWindowOnMonitor(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::MultiMonitorScrollInvalidator::InvalidateWindowOnMonitor
          (MultiMonitorScrollInvalidator *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  HRGN hrgnDst;
  undefined1 auStack_58 [32];
  Region local_38;
  RectT<ImagingEngine::IntegerTypes> local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  Region::Region(&local_38,param_1);
  local_28.pad_0x0 = *&param_1->pad_0x0;
  local_28.field_0x8 = param_1->field_0x8;
  RectT<ImagingEngine::IntegerTypes>::OffsetRect
            (&local_28,*(int *)this->pad_0x0,*(int *)(this->pad_0x0 + 4));
  RegionHandle::Subtract((RegionHandle *)&local_38,&local_28);
  hrgnDst = *(HRGN *)(this->field_0x8 + 8);
  CombineRgn(hrgnDst,hrgnDst,local_38.field_0x8,2);
  Region::~Region(&local_38);
  return;
}

