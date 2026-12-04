// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ATL__CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL__CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__GrowBuffer
// Address: 1800039cc   Size: 224 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct __s_GUID
   const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL__CComQIPtrElementTraits__class_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
   >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__GrowBuffer(CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
             *self,__uint64 param_1)

{
  ulonglong uVar1;
  errno_t eVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  rsize_t _DstSize;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar3 = _o_calloc(param_1,8);
      *(longlong *)self->pad_0x0 = lVar3;
      if (lVar3 == 0) {
        return false;
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar4 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar4) {
        param_1 = uVar1 + uVar4;
      }
      _Dst = (void *)_o_calloc(param_1,8);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = self->field_0x8 << 3;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)self->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallDestructors
// Address: 18002a26c   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@CAXPEAV?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct
   __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class
   ATL__CComQIPtrElementTraits__class_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 >::CallDestructors(class ATL__CComQIPtr__class_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 *
   __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallDestructors(CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                  *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__~CAtlArray<ATL__CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL__CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
// Address: 18003d608   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct __s_GUID const
   _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL__CComQIPtrElementTraits__class_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
   >::~CAtlArray__class_ATL_CComQIPtr_class_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_class_ATL_CComQIPtrElementTraits_class_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85(void) __ptr64
    */

void __thiscall
ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__dtor_CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
          (CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
           *self)

{
  if (*(CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 **
       )self->pad_0x0 !=
      (CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 *)
      0x0) {
    ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallDestructors(*(CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                      **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallConstructors
// Address: 18003e65c   Size: 49 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@CAXPEAV?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct
   __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class
   ATL__CComQIPtrElementTraits__class_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 >::CallConstructors(class ATL__CComQIPtr__class_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 *
   __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallConstructors(CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                   *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__RemoveAt
// Address: 180042290   Size: 153 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct __s_GUID
   const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL__CComQIPtrElementTraits__class_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
   >::RemoveAt(unsigned __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__RemoveAt(CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
           *self,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  __uint64 _Var2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  
  uVar1 = param_1 + param_2;
  if (((uVar1 < param_1) || (uVar1 < param_2)) || (uVar3 = self->field_0x8, uVar3 < uVar1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar4 = (code *)swi(3);
    (((code *)pcVar4))();
    return;
  }
  ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallDestructors((CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                   *)(*(longlong *)self->pad_0x0 + param_1 * 8),param_2);
  lVar5 = uVar3 - uVar1;
  if (lVar5 != 0) {
    _Var2 = lVar5 * 8;
    Checked__memmove_s((void *)(*(longlong *)self->pad_0x0 + param_1 * 8),_Var2,
                       (void *)(*(longlong *)self->pad_0x0 + uVar1 * 8),_Var2);
  }
  self->field_0x8 = self->field_0x8 - param_2;
  return;
}

// ==========================================================================
// ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__SetCount
// Address: 1800439b8   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class ATL__CComQIPtr<class IEaselPhodeo,&struct __s_GUID
   const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL__CComQIPtrElementTraits__class_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
   >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__SetCount(CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
           *self,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 *pCVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallDestructors(*(CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                        **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar2 = ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__GrowBuffer(self,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = self->field_0x8;
      pCVar3 = (CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = self->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallDestructors((CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                           *)(*(longlong *)self->pad_0x0 + param_1 * 8),uVar1 - param_1);
        }
        goto LAB_180043a50;
      }
      pCVar3 = (CComQIPtr__IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                *)(*(longlong *)self->pad_0x0 + uVar1 * 8);
    }
    ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallConstructors(pCVar3,param_1 - uVar1);
  }
LAB_180043a50:
  self->field_0x8 = param_1;
  return true;
}

