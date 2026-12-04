// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil::EventSinkHelper_IZoomableEventSink
#include "../compat.h"

// ==========================================================================
// MiscUtil::(void (*)(void))0
// Address: 100115ed   Size: 5 bytes
// Mangled: ??1?$EventSinkHelper@VIZoomableEventSink@@@MiscUtil@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_EventSinkHelper(void) */

void __thiscall
MiscUtil__EventSinkHelper_IZoomableEventSink__dtor_EventSinkHelper_IZoomableEventSink
          (EventSinkHelper_IZoomableEventSink *self)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  code *pcVar2;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  while( true ) {
    if (*(int *)&self->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&self->field_0x8 + 4);
      *(undefined4 *)self->pad_0x0 = 0;
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
      *(undefined4 *)&self->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        ATL_CAtlPlex_FreeDataChain(this_00);
        *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      }
      ExceptionList = pvStack_10;
      return;
    }
    pCVar1 = *(CNode **)self->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined4 *)self->pad_0x0 = *(undefined4 *)pCVar1;
    ATL__CAtlList_ATL_CComQIPtr_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7_ATL_CComQIPtrElementTraits_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7__FreeNode((CAtlList_ATL_CComQIPtr_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7_ATL_CComQIPtrElementTraits_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7
                *)self,pCVar1);
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// MiscUtil::EventSinkHelper_IZoomableEventSink::NotifySinks<long_(__stdcall_IZoomableEventSink::*)(IZoomable*,unsigned_char)_noexcept,PhotoMediaHandlerCanvas*,bool>
// Address: 10046e3f   Size: 125 bytes
// Mangled: ??$NotifySinks@P8IZoomableEventSink@@AGJPAVIZoomable@@E@_EPAVPhotoMediaHandlerCanvas@@_N@?$EventSinkHelper@VIZoomableEventSink@@@MiscUtil@@QAEXP8IZoomableEventSink@@AGJPAVIZoomable@@E@_EPAVPhotoMediaHandlerCanvas@@_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall MiscUtil::EventSinkHelper<class IZoomableEventSink>::NotifySinks<long
   (__stdcall IZoomableEventSink::*)(class IZoomable *,unsigned char) noexcept,class
   PhotoMediaHandlerCanvas *,bool>(long (__stdcall IZoomableEventSink::*)(class IZoomable *,unsigned
   char) noexcept,class PhotoMediaHandlerCanvas *,bool) */

void __thiscall
GhidraTemplateCall(EventSinkHelper_IZoomableEventSink *self,_func_long_IZoomable_ptr_uchar *param_1,
          PhotoMediaHandlerCanvas *param_2,bool param_3)

{
  code *pcVar1;
  byte bVar2;
  CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
  *this_00;
  IZoomable *pIVar3;
  IZoomable *pIVar4;
  IZoomable *local_18;
  __POSITION *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0] = *(__POSITION **)self->pad_0x0;
  while (local_14[0] != (__POSITION *)0x0) {
    pIVar3 = *(IZoomable **)(local_14[0] + 8);
    local_8 = 0;
    local_18 = pIVar3;
    if (pIVar3 != (IZoomable *)0x0) {
      pcVar1 = *(code **)(*(int *)pIVar3 + 4);
      pIVar4 = pIVar3;
      __empty_global_delete();
      (*pcVar1)(pIVar4);
    }
    local_8 = 1;
    bVar2 = -(param_2 != (PhotoMediaHandlerCanvas *)0x0) & (char)param_2 + 0x50U;
    __empty_global_delete();
    (*param_1)(pIVar3,bVar2);
    ATL__CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__GetNext(this_00,local_14);
    local_8 = 0xffffffff;
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  }
  return;
}

// ==========================================================================
// MiscUtil::EventSinkHelper_IZoomableEventSink::NotifySinks<long_(__stdcall_IZoomableEventSink::*)(IZoomable*,float)_noexcept,PhotoMediaHandlerCanvas*,float>
// Address: 10046ec2   Size: 146 bytes
// Mangled: ??$NotifySinks@P8IZoomableEventSink@@AGJPAVIZoomable@@M@_EPAVPhotoMediaHandlerCanvas@@M@?$EventSinkHelper@VIZoomableEventSink@@@MiscUtil@@QAEXP8IZoomableEventSink@@AGJPAVIZoomable@@M@_EPAVPhotoMediaHandlerCanvas@@M@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall MiscUtil::EventSinkHelper<class IZoomableEventSink>::NotifySinks<long
   (__stdcall IZoomableEventSink::*)(class IZoomable *,float) noexcept,class PhotoMediaHandlerCanvas
   *,float>(long (__stdcall IZoomableEventSink::*)(class IZoomable *,float) noexcept,class
   PhotoMediaHandlerCanvas *,float) */

void __thiscall
GhidraTemplateCall(EventSinkHelper_IZoomableEventSink *self,_func_long_IZoomable_ptr_float *param_1,
          PhotoMediaHandlerCanvas *param_2,float param_3)

{
  code *pcVar1;
  float fVar2;
  CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
  *this_00;
  IZoomable *pIVar3;
  IZoomable *pIVar4;
  IZoomable *local_1c [2];
  __POSITION *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_14[0] = *(__POSITION **)self->pad_0x0;
  while (local_14[0] != (__POSITION *)0x0) {
    pIVar3 = *(IZoomable **)(local_14[0] + 8);
    local_8 = 0;
    local_1c[0] = pIVar3;
    if (pIVar3 != (IZoomable *)0x0) {
      pcVar1 = *(code **)(*(int *)pIVar3 + 4);
      pIVar4 = pIVar3;
      __empty_global_delete();
      (*pcVar1)(pIVar4);
    }
    local_8 = 1;
    fVar2 = (float)(-(uint)(param_2 != (PhotoMediaHandlerCanvas *)0x0) & (uint)&param_2->field_0x50)
    ;
    __empty_global_delete();
    (*param_1)(pIVar3,fVar2);
    ATL__CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__GetNext(this_00,local_14);
    local_8 = 0xffffffff;
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_1c);
  }
  return;
}


