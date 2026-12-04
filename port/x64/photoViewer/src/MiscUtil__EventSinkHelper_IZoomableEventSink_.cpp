// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil__EventSinkHelper<IZoomableEventSink>
#include "../types.h"

// ==========================================================================
// MiscUtil__EventSinkHelper__IZoomableEventSink__NotifySinks<long_(__cdecl_IZoomableEventSink::*)(IZoomable*___ptr64,unsigned_char)___ptr64_noexcept,PhotoMediaHandlerCanvas*___ptr64,bool>
// Address: 18002d07c   Size: 135 bytes
// Mangled: ??$NotifySinks@P8IZoomableEventSink@@EAAJPEAVIZoomable@@E@_EPEAVPhotoMediaHandlerCanvas@@_N@?$EventSinkHelper@VIZoomableEventSink@@@MiscUtil@@QEAAXP8IZoomableEventSink@@EAAJPEAVIZoomable@@E@_EPEAVPhotoMediaHandlerCanvas@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil__EventSinkHelper__class_IZoomableEventSink__NotifySinks<long
   (__cdecl IZoomableEventSink::*)(class IZoomable * __ptr64,unsigned char) __ptr64 noexcept,class
   PhotoMediaHandlerCanvas * __ptr64,bool>(long (__cdecl IZoomableEventSink::*)(class IZoomable *
   __ptr64,unsigned char) __ptr64 noexcept,class PhotoMediaHandlerCanvas * __ptr64,bool) __ptr64 */

void __thiscall
MiscUtil__EventSinkHelper__IZoomableEventSink__NotifySinks__long_cdecl_IZoomableEventSink_IZoomable_ptr64_unsigned_char_ptr64_noexcept_PhotoMediaHandlerCanvas_ptr64_bool
          (EventSinkHelper__IZoomableEventSink *self,_func_long_IZoomable_ptr_uchar *param_1,
          PhotoMediaHandlerCanvas *param_2,bool param_3)

{
  undefined8 *puVar1 = *(undefined8 **)self;
  longlong slot = ((void *)param_1 == (void *)&IZoomableEventSink___vcall__56__flat______) ? 0x38
                : (((void *)param_1 == (void *)&IZoomableEventSink___vcall__32__flat______) ? 0x20 : 0x18);
  void *pZoom = param_2 ? (void *)((char *)param_2 + 0x98) : nullptr;
  while (puVar1 != (undefined8 *)0x0) {
    IUnknown *pSink = (IUnknown *)puVar1[2];
    puVar1 = (undefined8 *)*puVar1;
    if (pSink != (IUnknown *)0x0) {
      (**(code **)(*(longlong *)pSink + 8))(pSink);
      (**(code **)(*(longlong *)pSink + slot))(pSink, pZoom, (unsigned char)param_3);
      (**(code **)(*(longlong *)pSink + 0x10))(pSink);
    }
  }
  return;
}

// ==========================================================================
// MiscUtil__EventSinkHelper__IZoomableEventSink__NotifySinks<long_(__cdecl_IZoomableEventSink::*)(IZoomable*___ptr64,float)___ptr64_noexcept,PhotoMediaHandlerCanvas*___ptr64,float>
// Address: 180059790   Size: 135 bytes
// Mangled: ??$NotifySinks@P8IZoomableEventSink@@EAAJPEAVIZoomable@@M@_EPEAVPhotoMediaHandlerCanvas@@M@?$EventSinkHelper@VIZoomableEventSink@@@MiscUtil@@QEAAXP8IZoomableEventSink@@EAAJPEAVIZoomable@@M@_EPEAVPhotoMediaHandlerCanvas@@M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil__EventSinkHelper__class_IZoomableEventSink__NotifySinks<long
   (__cdecl IZoomableEventSink::*)(class IZoomable * __ptr64,float) __ptr64 noexcept,class
   PhotoMediaHandlerCanvas * __ptr64,float>(long (__cdecl IZoomableEventSink::*)(class IZoomable *
   __ptr64,float) __ptr64 noexcept,class PhotoMediaHandlerCanvas * __ptr64,float) __ptr64 */

void __thiscall
MiscUtil__EventSinkHelper__IZoomableEventSink__NotifySinks__long_cdecl_IZoomableEventSink_IZoomable_ptr64_float_ptr64_noexcept_PhotoMediaHandlerCanvas_ptr64_float
          (EventSinkHelper__IZoomableEventSink *self,_func_long_IZoomable_ptr_float *param_1,
          PhotoMediaHandlerCanvas *param_2,float param_3)

{
  undefined8 *puVar1 = *(undefined8 **)self;
  longlong slot = ((void *)param_1 == (void *)&ISlideshowCustomEventHandler___vcall__40__flat______) ? 0x28
                : (((void *)param_1 == (void *)&IZoomableEventSink___vcall__32__flat______) ? 0x20 : 0x18);
  void *pZoom = param_2 ? (void *)((char *)param_2 + 0x98) : nullptr;
  while (puVar1 != (undefined8 *)0x0) {
    IUnknown *pSink = (IUnknown *)puVar1[2];
    puVar1 = (undefined8 *)*puVar1;
    if (pSink != (IUnknown *)0x0) {
      (**(code **)(*(longlong *)pSink + 8))(pSink);
      (*(long (__stdcall **)(void *, void *, float))(*(char **)pSink + slot))(pSink, pZoom, param_3);
      (**(code **)(*(longlong *)pSink + 0x10))(pSink);
    }
  }
  return;
}

