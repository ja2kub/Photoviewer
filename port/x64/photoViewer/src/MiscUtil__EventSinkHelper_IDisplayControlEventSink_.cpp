// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil__EventSinkHelper<IDisplayControlEventSink>
#include "../types.h"

// ==========================================================================
// MiscUtil__EventSinkHelper__IDisplayControlEventSink__NotifySinks<long_(__cdecl_IDisplayControlEventSink::*)(IEaselPhodeo*___ptr64)___ptr64_noexcept,ATL__CComPtr<IEaselPhodeo>_>
// Address: 180031b8c   Size: 126 bytes
// Mangled: ??$NotifySinks@P8IDisplayControlEventSink@@EAAJPEAVIEaselPhodeo@@@_EV?$CComPtr@VIEaselPhodeo@@@ATL@@@?$EventSinkHelper@VIDisplayControlEventSink@@@MiscUtil@@QEAAXP8IDisplayControlEventSink@@EAAJPEAVIEaselPhodeo@@@_EV?$CComPtr@VIEaselPhodeo@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil__EventSinkHelper__class_IDisplayControlEventSink__NotifySinks<long
   (__cdecl IDisplayControlEventSink::*)(class IEaselPhodeo * __ptr64) __ptr64 noexcept,class
   ATL__CComPtr__class_IEaselPhodeo >(long (__cdecl IDisplayControlEventSink::*)(class IEaselPhodeo
   * __ptr64) __ptr64 noexcept,class ATL__CComPtr__class_IEaselPhodeo) __ptr64 */

void __thiscall
MiscUtil__EventSinkHelper__IDisplayControlEventSink__NotifySinks__long_cdecl_IDisplayControlEventSink_IEaselPhodeo_ptr64_ptr64_noexcept_ATL_CComPtr_IEaselPhodeo
          (EventSinkHelper__IDisplayControlEventSink *self,undefined8 param_2,
          CComPtrBase__IProgressDialog *param_3)

{
  (void)param_2;
  IUnknown *this_00;
  undefined8 *puVar1;
  IEaselPhodeo *pPhodeo = param_3 ? *(IEaselPhodeo **)param_3 : (IEaselPhodeo *)0;
  
  puVar1 = *(undefined8 **)self;
  while (puVar1 != (undefined8 *)0x0) {
    this_00 = (IUnknown *)puVar1[2];
    if (this_00 != (IUnknown *)0x0) {
      (**(code **)(*(longlong *)this_00 + 8))(this_00);
      (**(code **)(*(longlong *)this_00 + 0x18))(this_00, pPhodeo);
    }
    puVar1 = (undefined8 *)*puVar1;
    if (this_00 != (IUnknown *)0x0) {
      (**(code **)(*(longlong *)this_00 + 0x10))(this_00);
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog(param_3);
  return;
}

// ==========================================================================
// MiscUtil__EventSinkHelper__IDisplayControlEventSink__NotifySinks<IMultiPageEventSink,long_(__cdecl_IMultiPageEventSink::*)(IMultiPage*___ptr64,unsigned_long)___ptr64_noexcept,TweakerDisplay*___ptr64,unsigned_long>
// Address: 180056388   Size: 161 bytes
// Mangled: ??$NotifySinks@VIMultiPageEventSink@@P81@EAAJPEAVIMultiPage@@K@_EPEAVTweakerDisplay@@K@?$EventSinkHelper@VIDisplayControlEventSink@@@MiscUtil@@QEAAXPEAVIMultiPageEventSink@@P82@EAAJPEAVIMultiPage@@K@_EPEAVTweakerDisplay@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil__EventSinkHelper__class_IDisplayControlEventSink__NotifySinks<class
   IMultiPageEventSink,long (__cdecl IMultiPageEventSink::*)(class IMultiPage * __ptr64,unsigned
   long) __ptr64 noexcept,class TweakerDisplay * __ptr64,unsigned long>(class IMultiPageEventSink *
   __ptr64,long (__cdecl IMultiPageEventSink::*)(class IMultiPage * __ptr64,unsigned long) __ptr64
   noexcept,class TweakerDisplay * __ptr64,unsigned long) __ptr64 */

void __thiscall
MiscUtil__EventSinkHelper__IDisplayControlEventSink__NotifySinks__IMultiPageEventSink_long_cdecl_IMultiPageEventSink_IMultiPage_ptr64_unsigned_long_ptr64_noexcept_TweakerDisplay_ptr64_unsigned_long
          (EventSinkHelper__IDisplayControlEventSink *self,IMultiPageEventSink *param_1,
          _func_long_IMultiPage_ptr_ulong *param_2,TweakerDisplay *param_3,ulong param_4)

{
  (void)param_1;
  undefined8 *puVar1 = *(undefined8 **)self;
  longlong slot = ((void *)param_2 == (void *)&IZoomableEventSink___vcall__32__flat______) ? 0x20 : 0x18;
  IMultiPage *pMp = param_3 ? (IMultiPage *)((char *)param_3 + 8) : (IMultiPage *)0;
  while (puVar1 != (undefined8 *)0x0) {
    IUnknown *pItem = (IUnknown *)puVar1[2];
    puVar1 = (undefined8 *)*puVar1;
    if (pItem != (IUnknown *)0x0) {
      (**(code **)(*(longlong *)pItem + 8))(pItem);
      void *pSink = nullptr;
      (**(code **)(*(longlong *)pItem))(pItem, &_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08, &pSink);
      if (pSink != nullptr) {
        (**(code **)(*(longlong *)pSink + slot))(pSink, pMp, param_4);
        (**(code **)(*(longlong *)pSink + 0x10))(pSink);
      }
      (**(code **)(*(longlong *)pItem + 0x10))(pItem);
    }
  }
  return;
}

// ==========================================================================
// MiscUtil__EventSinkHelper__IDisplayControlEventSink__NotifySinks<ITweakerDisplayEventSink,long_(__cdecl_ITweakerDisplayEventSink::*)(ITweakerDisplay*___ptr64)___ptr64,ITweakerDisplay*___ptr64>
// Address: 180056430   Size: 159 bytes
// Mangled: ??$NotifySinks@VITweakerDisplayEventSink@@P81@EAAJPEAVITweakerDisplay@@@ZPEAV2@@?$EventSinkHelper@VIDisplayControlEventSink@@@MiscUtil@@QEAAXPEAVITweakerDisplayEventSink@@P82@EAAJPEAVITweakerDisplay@@@Z1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil__EventSinkHelper__class_IDisplayControlEventSink__NotifySinks<class
   ITweakerDisplayEventSink,long (__cdecl ITweakerDisplayEventSink::*)(class ITweakerDisplay *
   __ptr64) __ptr64,class ITweakerDisplay * __ptr64>(class ITweakerDisplayEventSink * __ptr64,long
   (__cdecl ITweakerDisplayEventSink::*)(class ITweakerDisplay * __ptr64) __ptr64,class
   ITweakerDisplay * __ptr64) __ptr64 */

void __thiscall
MiscUtil__EventSinkHelper__IDisplayControlEventSink__NotifySinks__ITweakerDisplayEventSink_long_cdecl_ITweakerDisplayEventSink_ITweakerDisplay_ptr64_ptr64_ITweakerDisplay_ptr64
          (EventSinkHelper__IDisplayControlEventSink *self,ITweakerDisplayEventSink *param_1,
          _func_long_ITweakerDisplay_ptr *param_2,ITweakerDisplay *param_3)

{
  (void)param_1;
  (void)param_2;
  undefined8 *puVar1 = *(undefined8 **)self;
  while (puVar1 != (undefined8 *)0x0) {
    IUnknown *pItem = (IUnknown *)puVar1[2];
    puVar1 = (undefined8 *)*puVar1;
    if (pItem != (IUnknown *)0x0) {
      (**(code **)(*(longlong *)pItem + 8))(pItem);
      void *pSink = nullptr;
      (**(code **)(*(longlong *)pItem))(pItem, &_GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9, &pSink);
      if (pSink != nullptr) {
        (**(code **)(*(longlong *)pSink + 0x18))(pSink, param_3);
        (**(code **)(*(longlong *)pSink + 0x10))(pSink);
      }
      (**(code **)(*(longlong *)pItem + 0x10))(pItem);
    }
  }
  return;
}

