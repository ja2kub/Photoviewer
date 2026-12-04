// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>::~CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
// Address: 180059b88   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   ATL::CElementTraits<class PhotoMediaHandlerCanvas::OverlayInfo> >::~CAtlArray<class
   PhotoMediaHandlerCanvas::OverlayInfo,class ATL::CElementTraits<class
   PhotoMediaHandlerCanvas::OverlayInfo> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
::
~CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
          (CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
           *this)

{
  if (*(OverlayInfo **)this->pad_0x0 != (OverlayInfo *)0x0) {
    CallDestructors(*(OverlayInfo **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>::CallConstructors
// Address: 18005a084   Size: 54 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@CAXPEAVOverlayInfo@PhotoMediaHandlerCanvas@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   ATL::CElementTraits<class PhotoMediaHandlerCanvas::OverlayInfo> >::CallConstructors(class
   PhotoMediaHandlerCanvas::OverlayInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
::CallConstructors(OverlayInfo *param_1,__uint64 param_2)

{
  OverlayInfo *pOVar1;
  
  if (param_2 != 0) {
    pOVar1 = param_1 + 0xc;
    do {
      *(undefined8 *)(pOVar1 + -0xc) = 0;
      *(undefined8 *)(pOVar1 + -4) = 0;
      pOVar1 = pOVar1 + 0x10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>::CallDestructors
// Address: 18005a0c4   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@CAXPEAVOverlayInfo@PhotoMediaHandlerCanvas@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   ATL::CElementTraits<class PhotoMediaHandlerCanvas::OverlayInfo> >::CallDestructors(class
   PhotoMediaHandlerCanvas::OverlayInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
::CallDestructors(OverlayInfo *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)param_1);
      param_1 = param_1 + 0x10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>::GrowBuffer
// Address: 18005b50c   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   ATL::CElementTraits<class PhotoMediaHandlerCanvas::OverlayInfo> >::GrowBuffer(unsigned __int64)
   __ptr64 */

bool __thiscall
ATL::
CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
::GrowBuffer(CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
             *this,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  ulonglong uVar6;
  
  uVar1 = this->field_0x10;
  uVar6 = 3;
  if (uVar1 < 3) {
    if (*(longlong *)this->pad_0x0 == 0) {
      if (3 < *(uint *)&this->field_0x18) {
        uVar6 = (ulonglong)*(int *)&this->field_0x18;
      }
      lVar2 = _o_calloc(uVar6,0x10);
      *(longlong *)this->pad_0x0 = lVar2;
      if (lVar2 == 0) {
        return false;
      }
    }
    else {
      uVar4 = (longlong)*(int *)&this->field_0x18;
      if ((longlong)*(int *)&this->field_0x18 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < 3 - uVar1) {
          uVar4 = 3 - uVar1;
        }
      }
      if (3 < uVar1 + uVar4) {
        uVar6 = uVar1 + uVar4;
      }
      pvVar3 = (void *)_o_calloc(uVar6,0x10);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 << 4;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = uVar6;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>::SetCount
// Address: 18005c428   Size: 118 bytes
// Mangled: ?SetCount@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class PhotoMediaHandlerCanvas::OverlayInfo,class
   ATL::CElementTraits<class PhotoMediaHandlerCanvas::OverlayInfo> >::SetCount(unsigned __int64,int)
   __ptr64 */

bool __thiscall
ATL::
CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
::SetCount(CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
           *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  OverlayInfo *pOVar3;
  
  if ((ulonglong)this->field_0x10 < 3) {
    bVar2 = GrowBuffer(this,param_1);
    if (!bVar2) {
      return bVar2;
    }
    uVar1 = this->field_0x8;
    pOVar3 = (OverlayInfo *)(uVar1 * 0x10 + *(longlong *)this->pad_0x0);
  }
  else {
    uVar1 = this->field_0x8;
    if (2 < uVar1) {
      if (3 < uVar1) {
        CallDestructors((OverlayInfo *)(*(longlong *)this->pad_0x0 + 0x30),uVar1 - 3);
      }
      goto LAB_18005c48d;
    }
    pOVar3 = (OverlayInfo *)(uVar1 * 0x10 + *(longlong *)this->pad_0x0);
  }
  CallConstructors(pOVar3,3 - uVar1);
LAB_18005c48d:
  this->field_0x8 = 3;
  return true;
}

