// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<ATL__CComQIPtr<IZoomableEventSink,&struct::_s_GUID_const::GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL__CComQIPtrElementTraits<IZoomableEventSink,&struct::_s_GUID_const::GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0::GetNext
// Address: 10025c9b   Size: 78 bytes
// Mangled: ?GetNext@?$CAtlList@V?$CComQIPtr@VIZoomableEventSink@@$1?_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIZoomableEventSink@@$1?_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0@@3U__s_GUID@@B@2@@ATL@@QAEAAV?$CComQIPtr@VIZoomableEventSink@@$1?_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0@@3U__s_GUID@@B@2@AAPAU__POSITION@@@Z
// ==========================================================================
/* public: class ATL__CComQIPtr<class IZoomableEventSink,&struct __s_GUID const
   _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0> & __thiscall ATL__CAtlList<class ATL__CComQIPtr<class
   IZoomableEventSink,&struct __s_GUID const _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,class
   ATL__CComQIPtrElementTraits<class IZoomableEventSink,&struct __s_GUID const
   GhidraMethod_GetNext(struct __POSITION * &) */

CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0 *
__thiscall
ATL__CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__GetNext(CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
          *self,__POSITION **param_1)

{
  __POSITION *extraout_ECX;
  __POSITION *p_Var1;
  __POSITION **extraout_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d2ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  p_Var1 = *param_1;
  if (p_Var1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    p_Var1 = extraout_ECX;
    param_1 = extraout_EDX;
  }
  *param_1 = *(__POSITION **)p_Var1;
  ExceptionList = local_10;
  return (CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
          *)(p_Var1 + 8);
}


