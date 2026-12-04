// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MultiMonitorMoveInvalidator
#include "../types.h"

// ==========================================================================
// ImagingEngine__MultiMonitorMoveInvalidator__MultiMonitorMoveInvalidator
// Address: 180010d08   Size: 305 bytes
// Mangled: ??0MultiMonitorMoveInvalidator@ImagingEngine@@QEAA@PEAUHWND__@@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl ImagingEngine__MultiMonitorMoveInvalidator__MultiMonitorMoveInvalidator(struct
   HWND__ * __ptr64,struct ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const &
   __ptr64) __ptr64 */

MultiMonitorMoveInvalidator * __thiscall
ImagingEngine__MultiMonitorMoveInvalidator__MultiMonitorMoveInvalidator
          (MultiMonitorMoveInvalidator *self,HWND__ *param_1,
          PointT__ImagingEngine_IntegerTypes *param_2)

{
  undefined8 *lpRect;
  bool bVar1;
  undefined4 *puVar2;
  undefined1 auStack_68[32];
  Region local_48;
  RectT__ImagingEngine_IntegerTypes local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_68;
  *(HWND__ **)self->pad_0x0 = param_1;
  self->field_0x8 = *(undefined8 *)param_2;
  lpRect = &self->field_0x10;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0;
  *(undefined4 *)lpRect = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = 0;
  GhidraArrFill(local_48.pad_0x0, (undefined8)self, sizeof(local_48.pad_0x0));
  ImagingEngine__Region__Region((Region *)&self->field_0x20);
  ScreenToClient(*(HWND *)self->pad_0x0,(LPPOINT)&self->field_0x8);
  GetWindowRect(param_1,(LPRECT)lpRect);
  EnumDisplayMonitors((HDC)0x0,(LPCRECT)lpRect,(MONITORENUMPROC)&ImagingEngine__MultiMonitorMoveInvalidator__EnumDisplayCallback,(LPARAM)self);
  puVar2 = (undefined4 *)
           RectT__ImagingEngine_IntegerTypes__Size((RectT__ImagingEngine_IntegerTypes *)lpRect);
  GhidraSub((void *)&(local_30.pad_0x0), 4, 4) = 0;
  GhidraSub((void *)&(local_30.pad_0x0), 0, 4) = 0;
  GhidraSub((void *)&(local_30.field_0x8), 0, 4) = *puVar2;
  GhidraSub((void *)&(local_30.field_0x8), 4, 4) = puVar2[1];
  ImagingEngine__Region__Region(&local_48,&local_30);
  CombineRgn(local_48.field_0x8,local_48.field_0x8,(HRGN)self->field_0x28,4);
  bVar1 = RegionHandle__IsEmpty((RegionHandle *)&local_48);
  if (!bVar1) {
    InvalidateRgn(*(HWND *)self->pad_0x0,local_48.field_0x8,0);
  }
  Region__dtor_Region(&local_48);
  return self;
}

// ==========================================================================
// ImagingEngine__MultiMonitorMoveInvalidator__EnumDisplayCallback
// Address: 180012050   Size: 134 bytes
// Mangled: ?EnumDisplayCallback@MultiMonitorMoveInvalidator@ImagingEngine@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static int __cdecl
   ImagingEngine__MultiMonitorMoveInvalidator__EnumDisplayCallback(struct HMONITOR__ *
   __ptr64,struct HDC__ * __ptr64,struct tagRECT * __ptr64,__int64) */

int __cdecl
ImagingEngine__MultiMonitorMoveInvalidator__EnumDisplayCallback
          (HMONITOR__ *param_1,HDC__ *param_2,tagRECT *param_3,__int64 param_4)

{
  undefined1 auStack_78[32];
  RectT__ImagingEngine_IntegerTypes local_58;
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
  GhidraSub((void *)&(local_58.pad_0x0), 0, 4) = local_48.rcMonitor.left;
  GhidraSub((void *)&(local_58.pad_0x0), 4, 4) = local_48.rcMonitor.top;
  GhidraSub((void *)&(local_58.field_0x8), 0, 4) = local_48.rcMonitor.right;
  GhidraSub((void *)&(local_58.field_0x8), 4, 4) = local_48.rcMonitor.bottom;
  ImagingEngine__MultiMonitorMoveInvalidator__InvalidateWindowOnMonitor
            ((MultiMonitorMoveInvalidator *)param_4,(RectT__ImagingEngine_IntegerTypes *)param_3,
             &local_58);
  return 1;
}

// ==========================================================================
// ImagingEngine__MultiMonitorMoveInvalidator__InvalidateWindowOnMonitor
// Address: 180012cb8   Size: 216 bytes
// Mangled: ?InvalidateWindowOnMonitor@MultiMonitorMoveInvalidator@ImagingEngine@@AEBAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl
   ImagingEngine__MultiMonitorMoveInvalidator__InvalidateWindowOnMonitor(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__MultiMonitorMoveInvalidator__InvalidateWindowOnMonitor
          (MultiMonitorMoveInvalidator *self,RectT__ImagingEngine_IntegerTypes *param_1,
          RectT__ImagingEngine_IntegerTypes *param_2)

{
  int *piVar1;
  undefined1 auStack_68[32];
  Region local_48;
  RectT__ImagingEngine_IntegerTypes local_38;
  RectT__ImagingEngine_IntegerTypes local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  memcpy(&(local_38.pad_0x0), *&param_1->pad_0x0, sizeof(local_38.pad_0x0));
  local_38.field_0x8 = param_1->field_0x8;
  piVar1 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                            ((PointT__ImagingEngine_IntegerTypes *)&self->field_0x10);
  RectT__ImagingEngine_IntegerTypes__OffsetRect(&local_38,*piVar1,piVar1[1]);
  memcpy(&(local_28.pad_0x0), *&param_2->pad_0x0, sizeof(local_28.pad_0x0));
  local_28.field_0x8 = param_2->field_0x8;
  RectT__ImagingEngine_IntegerTypes__OffsetRect
            (&local_28,*(int *)&self->field_0x8,*(int *)((longlong)&self->field_0x8 + 4));
  ImagingEngine__Region__Region(&local_48,&local_38);
  CombineRgn((HRGN)self->field_0x28,(HRGN)self->field_0x28,local_48.field_0x8,2);
  RegionHandle__Subtract((RegionHandle *)&local_48,&local_28);
  InvalidateRgn(*(HWND *)self->pad_0x0,local_48.field_0x8,0);
  Region__dtor_Region(&local_48);
  return;
}

