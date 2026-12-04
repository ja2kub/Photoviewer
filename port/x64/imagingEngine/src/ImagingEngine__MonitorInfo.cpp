// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MonitorInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine__MonitorInfo__dtor_MonitorInfo
// Address: 180011264   Size: 31 bytes
// Mangled: ??1MonitorInfo@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__MonitorInfo__dtor_MonitorInfo(void) __ptr64 */

void __thiscall ImagingEngine__MonitorInfo__dtor_MonitorInfo(MonitorInfo *self)

{
  Region__dtor_Region((Region *)&self->field_0x38);
  ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)self);
  return;
}

// ==========================================================================
// ImagingEngine__MonitorInfo__MonitorInfo
// Address: 1800185d8   Size: 298 bytes
// Mangled: ??0MonitorInfo@ImagingEngine@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__MonitorInfo__MonitorInfo(struct HWND__ * __ptr64) __ptr64 */

MonitorInfo * __thiscall ImagingEngine__MonitorInfo__MonitorInfo(MonitorInfo *self,HWND__ *param_1)

{
  uint uVar1;
  int *piVar2;
  ImagingDevice *pIVar3;
  LPCRECT lpRect;
  ulonglong uVar4;
  
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  lpRect = (LPCRECT)&self->field_0x28;
  *(undefined4 *)((longlong)&self->field_0x28 + 4) = 0;
  *(undefined4 *)lpRect = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((longlong)&self->field_0x30 + 4) = 0;
  ImagingEngine__Region__Region((Region *)&self->field_0x38);
  if (param_1 == (HWND__ *)0x0) {
    lpRect = (LPCRECT)0x0;
  }
  else {
    GetWindowRect(param_1,lpRect);
    piVar2 = (int *)RectT__ImagingEngine_IntegerTypes__Size
                              ((RectT__ImagingEngine_IntegerTypes *)lpRect);
    SetRectRgn((HRGN)self->field_0x40,0,0,*piVar2,piVar2[1]);
  }
  EnumDisplayMonitors((HDC)0x0,lpRect,(MONITORENUMPROC)&ImagingEngine__MonitorInfo__EnumDisplayCallback,(LPARAM)self);
  *(undefined1 *)&self->field_0x20 = 1;
  uVar4 = 0;
  do {
    if (((ulonglong)self->field_0x8 <= uVar4) || (*(char *)&self->field_0x20 == '\0')) {
      return self;
    }
    if ((ulonglong)self->field_0x8 <= uVar4) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
    }
    uVar1 = Engine__GetMasterDevice(*(HMONITOR__ **)(*(longlong *)self->pad_0x0 + uVar4 * 0x18));
    pIVar3 = Engine__GetDevice(uVar1);
    if (*(char *)(*(longlong *)pIVar3->pad_0x0 + 0x68) == '\0') {
      if ((int)uVar4 == 0) {
        *(uint *)((longlong)&self->field_0x20 + 4) = uVar1;
      }
      else if (*(uint *)((longlong)&self->field_0x20 + 4) != uVar1) goto LAB_1800186e6;
    }
    else {
LAB_1800186e6:
      *(undefined1 *)&self->field_0x20 = 0;
    }
    uVar4 = (ulonglong)((int)uVar4 + 1);
  } while( true );
}

// ==========================================================================
// ImagingEngine__MonitorInfo__AddMonitor
// Address: 180018714   Size: 187 bytes
// Mangled: ?AddMonitor@MonitorInfo@ImagingEngine@@AEAAXPEAUHMONITOR__@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__MonitorInfo__AddMonitor(struct HMONITOR__ * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__MonitorInfo__AddMonitor
          (MonitorInfo *self,HMONITOR__ *param_1,RectT__ImagingEngine_IntegerTypes *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  int *piVar6;
  undefined1 auStack_58[40];
  HMONITOR__ *local_30;
  RectT__ImagingEngine_IntegerTypes RStack_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  memcpy(&(RStack_28.pad_0x0), *&param_2->pad_0x0, sizeof(RStack_28.pad_0x0));
  RStack_28.field_0x8 = param_2->field_0x8;
  local_30 = param_1;
  piVar6 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                            ((PointT__ImagingEngine_IntegerTypes *)&self->field_0x28);
  RectT__ImagingEngine_IntegerTypes__OffsetRect(&RStack_28,*piVar6,piVar6[1]);
  RegionHandle__Subtract((RegionHandle *)&self->field_0x38,&RStack_28);
  uVar2 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar2) {
    bVar5 = ATL__CAtlArray__ImagingEngine_EffectGraphCopier_NodeMap_ATL_CElementTraits_ImagingEngine_EffectGraphCopier_NodeMap__GrowBuffer((CAtlArray__ImagingEngine_EffectGraphCopier_NodeMap_ATL_CElementTraits_ImagingEngine_EffectGraphCopier_NodeMap
                          *)self,uVar2 + 1);
    if (!bVar5) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  lVar3 = *(longlong *)self->pad_0x0;
  puVar1 = (undefined8 *)(lVar3 + uVar2 * 0x18);
  *puVar1 = local_30;
  memcpy(&(*(undefined1 (*) [8])(puVar1 + 1)), &(RStack_28.pad_0x0), sizeof(*(undefined1 (*) [8])(puVar1 + 1)));
  *(undefined8 *)(lVar3 + 0x10 + uVar2 * 0x18) = RStack_28.field_0x8;
  self->field_0x8 = self->field_0x8 + 1;
  return;
}

// ==========================================================================
// ImagingEngine__MonitorInfo__EnumDisplayCallback
// Address: 1800187e0   Size: 25 bytes
// Mangled: ?EnumDisplayCallback@MonitorInfo@ImagingEngine@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
// ==========================================================================
/* private: static int __cdecl ImagingEngine__MonitorInfo__EnumDisplayCallback(struct HMONITOR__ *
   __ptr64,struct HDC__ * __ptr64,struct tagRECT * __ptr64,__int64) */

int __cdecl
ImagingEngine__MonitorInfo__EnumDisplayCallback
          (HMONITOR__ *param_1,HDC__ *param_2,tagRECT *param_3,__int64 param_4)

{
  ImagingEngine__MonitorInfo__AddMonitor((MonitorInfo *)param_4,param_1,(RectT__ImagingEngine_IntegerTypes *)param_3);
  return 1;
}

