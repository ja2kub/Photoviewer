// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil::EventSinkHelper<IMediaHandlerCanvasEventSink>
#include "../types.h"

// ==========================================================================
// MiscUtil::EventSinkHelper<IMediaHandlerCanvasEventSink>::~EventSinkHelper<IMediaHandlerCanvasEventSink>
// Address: 18003d960   Size: 5 bytes
// Mangled: ??1?$EventSinkHelper@VIMediaHandlerCanvasEventSink@@@MiscUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl MiscUtil::EventSinkHelper<class
   IMediaHandlerCanvasEventSink>::~EventSinkHelper<class IMediaHandlerCanvasEventSink>(void) __ptr64
    */

void __thiscall
MiscUtil::EventSinkHelper<IMediaHandlerCanvasEventSink>::
~EventSinkHelper<IMediaHandlerCanvasEventSink>(EventSinkHelper<IMediaHandlerCanvasEventSink> *this)

{
  ATL::
  CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
               *)this);
  return;
}

