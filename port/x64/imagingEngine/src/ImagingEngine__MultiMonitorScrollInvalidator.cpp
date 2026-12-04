// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MultiMonitorScrollInvalidator
#include "../types.h"

// ==========================================================================
// ImagingEngine__MultiMonitorScrollInvalidator__EnumDisplayCallback
// Address: 1800120e0   Size: 86 bytes
// Mangled: ?EnumDisplayCallback@MultiMonitorScrollInvalidator@ImagingEngine@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static int __cdecl
   ImagingEngine__MultiMonitorScrollInvalidator__EnumDisplayCallback(struct HMONITOR__ *
   __ptr64,struct HDC__ * __ptr64,struct tagRECT * __ptr64,__int64) */

int __cdecl
ImagingEngine__MultiMonitorScrollInvalidator__EnumDisplayCallback
          (HMONITOR__ *param_1,HDC__ *param_2,tagRECT *param_3,__int64 param_4)

{
  undefined1 auStack_48[32];
  RectT__ImagingEngine_IntegerTypes local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  GhidraSub((void *)&(local_28.pad_0x0), 0, 4) = param_3->left;
  GhidraSub((void *)&(local_28.pad_0x0), 4, 4) = param_3->top;
  GhidraSub((void *)&(local_28.field_0x8), 0, 4) = param_3->right;
  GhidraSub((void *)&(local_28.field_0x8), 4, 4) = param_3->bottom;
  ImagingEngine__MultiMonitorScrollInvalidator__InvalidateWindowOnMonitor((MultiMonitorScrollInvalidator *)param_4,&local_28);
  return 1;
}

// ==========================================================================
// ImagingEngine__MultiMonitorScrollInvalidator__InvalidateWindowOnMonitor
// Address: 180012d98   Size: 151 bytes
// Mangled: ?InvalidateWindowOnMonitor@MultiMonitorScrollInvalidator@ImagingEngine@@AEBAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl
   ImagingEngine__MultiMonitorScrollInvalidator__InvalidateWindowOnMonitor(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__MultiMonitorScrollInvalidator__InvalidateWindowOnMonitor
          (MultiMonitorScrollInvalidator *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  HRGN hrgnDst;
  undefined1 auStack_58[32];
  Region local_38;
  RectT__ImagingEngine_IntegerTypes local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  ImagingEngine__Region__Region(&local_38,param_1);
  memcpy(&(local_28.pad_0x0), *&param_1->pad_0x0, sizeof(local_28.pad_0x0));
  local_28.field_0x8 = param_1->field_0x8;
  RectT__ImagingEngine_IntegerTypes__OffsetRect
            (&local_28,*(int *)self->pad_0x0,*(int *)(self->pad_0x0 + 4));
  RegionHandle__Subtract((RegionHandle *)&local_38,&local_28);
  hrgnDst = *(HRGN *)(self->field_0x8 + 8);
  CombineRgn(hrgnDst,hrgnDst,local_38.field_0x8,2);
  Region__dtor_Region(&local_38);
  return;
}

