// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MonitorInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine::MonitorInfo::~MonitorInfo
// Address: 180011264   Size: 31 bytes
// Mangled: ??1MonitorInfo@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::MonitorInfo::~MonitorInfo(void) __ptr64 */

void __thiscall ImagingEngine::MonitorInfo::~MonitorInfo(MonitorInfo *this)

{
  Region::~Region((Region *)&this->field_0x38);
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::MonitorInfo::MonitorInfo
// Address: 1800185d8   Size: 298 bytes
// Mangled: ??0MonitorInfo@ImagingEngine@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::MonitorInfo::MonitorInfo(struct HWND__ * __ptr64) __ptr64 */

MonitorInfo * __thiscall ImagingEngine::MonitorInfo::MonitorInfo(MonitorInfo *this,HWND__ *param_1)

{
  uint uVar1;
  int *piVar2;
  ImagingDevice *pIVar3;
  LPCRECT lpRect;
  ulonglong uVar4;
  
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  lpRect = (LPCRECT)&this->field_0x28;
  *(undefined4 *)((longlong)&this->field_0x28 + 4) = 0;
  *(undefined4 *)lpRect = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((longlong)&this->field_0x30 + 4) = 0;
  Region::Region((Region *)&this->field_0x38);
  if (param_1 == (HWND__ *)0x0) {
    lpRect = (LPCRECT)0x0;
  }
  else {
    GetWindowRect(param_1,lpRect);
    piVar2 = (int *)RectT<ImagingEngine::IntegerTypes>::Size
                              ((RectT<ImagingEngine::IntegerTypes> *)lpRect);
    SetRectRgn((HRGN)this->field_0x40,0,0,*piVar2,piVar2[1]);
  }
  EnumDisplayMonitors((HDC)0x0,lpRect,EnumDisplayCallback,(LPARAM)this);
  *(undefined1 *)&this->field_0x20 = 1;
  uVar4 = 0;
  do {
    if (((ulonglong)this->field_0x8 <= uVar4) || (*(char *)&this->field_0x20 == '\0')) {
      return this;
    }
    if ((ulonglong)this->field_0x8 <= uVar4) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    uVar1 = Engine::GetMasterDevice(*(HMONITOR__ **)(*(longlong *)this->pad_0x0 + uVar4 * 0x18));
    pIVar3 = Engine::GetDevice(uVar1);
    if (*(char *)(*(longlong *)pIVar3->pad_0x0 + 0x68) == '\0') {
      if ((int)uVar4 == 0) {
        *(uint *)((longlong)&this->field_0x20 + 4) = uVar1;
      }
      else if (*(uint *)((longlong)&this->field_0x20 + 4) != uVar1) goto LAB_1800186e6;
    }
    else {
LAB_1800186e6:
      *(undefined1 *)&this->field_0x20 = 0;
    }
    uVar4 = (ulonglong)((int)uVar4 + 1);
  } while( true );
}

// ==========================================================================
// ImagingEngine::MonitorInfo::AddMonitor
// Address: 180018714   Size: 187 bytes
// Mangled: ?AddMonitor@MonitorInfo@ImagingEngine@@AEAAXPEAUHMONITOR__@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::MonitorInfo::AddMonitor(struct HMONITOR__ * __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::MonitorInfo::AddMonitor
          (MonitorInfo *this,HMONITOR__ *param_1,RectT<ImagingEngine::IntegerTypes> *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  int *piVar6;
  undefined1 auStack_58 [40];
  HMONITOR__ *local_30;
  RectT<ImagingEngine::IntegerTypes> RStack_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  RStack_28.pad_0x0 = *&param_2->pad_0x0;
  RStack_28.field_0x8 = param_2->field_0x8;
  local_30 = param_1;
  piVar6 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&this->field_0x28);
  RectT<ImagingEngine::IntegerTypes>::OffsetRect(&RStack_28,*piVar6,piVar6[1]);
  RegionHandle::Subtract((RegionHandle *)&this->field_0x38,&RStack_28);
  uVar2 = this->field_0x8;
  if ((ulonglong)this->field_0x10 <= uVar2) {
    bVar5 = ATL::
            CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
            ::GrowBuffer((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                          *)this,uVar2 + 1);
    if (!bVar5) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  lVar3 = *(longlong *)this->pad_0x0;
  puVar1 = (undefined8 *)(lVar3 + uVar2 * 0x18);
  *puVar1 = local_30;
  *(undefined1 (*) [8])(puVar1 + 1) = RStack_28.pad_0x0;
  *(undefined8 *)(lVar3 + 0x10 + uVar2 * 0x18) = RStack_28.field_0x8;
  this->field_0x8 = this->field_0x8 + 1;
  return;
}

// ==========================================================================
// ImagingEngine::MonitorInfo::EnumDisplayCallback
// Address: 1800187e0   Size: 25 bytes
// Mangled: ?EnumDisplayCallback@MonitorInfo@ImagingEngine@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
// ==========================================================================
/* private: static int __cdecl ImagingEngine::MonitorInfo::EnumDisplayCallback(struct HMONITOR__ *
   __ptr64,struct HDC__ * __ptr64,struct tagRECT * __ptr64,__int64) */

int __cdecl
ImagingEngine::MonitorInfo::EnumDisplayCallback
          (HMONITOR__ *param_1,HDC__ *param_2,tagRECT *param_3,__int64 param_4)

{
  AddMonitor((MonitorInfo *)param_4,param_1,(RectT<ImagingEngine::IntegerTypes> *)param_3);
  return 1;
}

