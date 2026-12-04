// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct::_s_GUID_const::GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct::_s_GUID_const::GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>::RemoveAll
// Address: 180042228   Size: 97 bytes
// Mangled: ?RemoveAll@?$CAtlList@V?$CComQIPtr@VIMediaHandlerCanvasEventSink@@$1?_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIMediaHandlerCanvasEventSink@@$1?_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87@@3U__s_GUID@@B@2@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<class ATL::CComQIPtr<class
   IMediaHandlerCanvasEventSink,&struct __s_GUID const
   _GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,class ATL::CComQIPtrElementTraits<class
   IMediaHandlerCanvasEventSink,&struct __s_GUID const _GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
::RemoveAll(CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
            *this)

{
  CNode *pCVar1;
  code *pcVar2;
  
  while( true ) {
    if (this->field_0x10 == 0) {
      *(undefined8 *)this->pad_0x0 = 0;
      this->field_0x8 = 0;
      this->field_0x20 = 0;
      if ((CAtlPlex *)this->field_0x18 != (CAtlPlex *)0x0) {
        CAtlPlex::FreeDataChain((CAtlPlex *)this->field_0x18);
        this->field_0x18 = 0;
      }
      return;
    }
    pCVar1 = *(CNode **)this->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined8 *)this->pad_0x0 = *(undefined8 *)pCVar1;
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::FreeNode((CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
                *)this,pCVar1);
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

