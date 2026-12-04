// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPhotoAcqWebBrowserEventSink
#include "../compat.h"

// ==========================================================================
// dtor_CPhotoAcqWebBrowserEventSink
// Address: 1003a166   Size: 14 bytes
// Mangled: ??1CPhotoAcqWebBrowserEventSink@@AAE@XZ
// ==========================================================================
/* private: __thiscall CPhotoAcqWebBrowserEventSink__dtor_CPhotoAcqWebBrowserEventSink(void) */

void __thiscall__CPhotoAcqWebBrowserEventSink__dtor_CPhotoAcqWebBrowserEventSink(CPhotoAcqWebBrowserEventSink *self)

{
  self->vftable = (CPhotoAcqWebBrowserEventSink_vtbl *)&_vftable_;
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&self->field_0x8);
  return;
}

// ==========================================================================
// QueryInterface
// Address: 1003a180   Size: 29 bytes
// Mangled: ?QueryInterface@CPhotoAcqWebBrowserEventSink@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoAcqWebBrowserEventSink_QueryInterface(struct _GUID const
   &,void * *) */

long CPhotoAcqWebBrowserEventSink_QueryInterface
               (CPhotoAcqWebBrowserEventSink *self,_GUID *param_2,void **param_3)

{
  HRESULT HVar1;
  
  HVar1 = QISearch(self,(LPCQITAB)&PTR___GUID_00020400_0000_0000_c000_000000000046_1000402c,param_2,
                   param_3);
  return HVar1;
}

// ==========================================================================
// Release
// Address: 1003a1b0   Size: 50 bytes
// Mangled: ?Release@CPhotoAcqWebBrowserEventSink@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall CPhotoAcqWebBrowserEventSink_Release(void) */

ulong CPhotoAcqWebBrowserEventSink_Release(CPhotoAcqWebBrowserEventSink *self)

{
  undefined1 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = (undefined1*)(&self->field_0x4);
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (self != (CPhotoAcqWebBrowserEventSink *)0x0)) {
    dtor_CPhotoAcqWebBrowserEventSink(self);
    operator_delete(self,0xc);
  }
  return iVar2 - 1U;
}

// ==========================================================================
// GetTypeInfoCount
// Address: 1003a1f0   Size: 27 bytes
// Mangled: ?GetTypeInfoCount@CPhotoAcqWebBrowserEventSink@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoAcqWebBrowserEventSink_GetTypeInfoCount(unsigned int *) */

long CPhotoAcqWebBrowserEventSink_GetTypeInfoCount
               (CPhotoAcqWebBrowserEventSink *self,uint *param_2)

{
  long lVar1;
  
  if (param_2 == (uint *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = 0;
    *param_2 = 0;
  }
  return lVar1;
}

// ==========================================================================
// GetIDsOfNames
// Address: 1003a240   Size: 47 bytes
// Mangled: ?GetIDsOfNames@CPhotoAcqWebBrowserEventSink@@UAGJABU_GUID@@PAPAGIKPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall CPhotoAcqWebBrowserEventSink_GetIDsOfNames(struct _GUID const
   &,unsigned short * *,unsigned int,unsigned long,long *) */

long CPhotoAcqWebBrowserEventSink_GetIDsOfNames
               (CPhotoAcqWebBrowserEventSink *self,_GUID *param_2,ushort **param_3,uint param_4,
               ulong param_5,long *param_6)

{
  long lVar1;
  
  lVar1 = -0x7ff8ffa9;
  if ((param_6 != (long *)0x0) && (param_4 != 0)) {
    do {
      param_4 = param_4 - 1;
      param_6[param_4] = -1;
    } while (param_4 != 0);
    lVar1 = -0x7ffdfffa;
  }
  return lVar1;
}

// ==========================================================================
// Invoke
// Address: 1003a280   Size: 154 bytes
// Mangled: ?Invoke@CPhotoAcqWebBrowserEventSink@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall CPhotoAcqWebBrowserEventSink_Invoke(long,struct _GUID const
   &,unsigned long,unsigned short,struct tagDISPPARAMS *,struct tagVARIANT *,struct tagEXCEPINFO
   *,unsigned int *) */

long CPhotoAcqWebBrowserEventSink_Invoke
               (long param_1,_GUID *param_2,ulong param_3,ushort param_4,tagDISPPARAMS *param_5,
               tagVARIANT *param_6,tagEXCEPINFO *param_7,uint *param_8)

{
  short *psVar1;
  code *pcVar2;
  bool bVar3;
  DWORD idThread;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  uint in_stack_ffffffdc;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  if ((((param_2 == (_GUID *)0xfc) && ((param_6->n1).n2.n3.lVal == 2)) &&
      (psVar1 = *(short **)&(param_6->n1).n2, psVar1 != (short *)0x0)) &&
     (((*psVar1 == 0x400c && (**(short **)(psVar1 + 4) == 8)) &&
      ((*(int *)(*(short **)(psVar1 + 4) + 4) != 0 && (psVar1[8] == 9)))))) {
    local_14[0] = *(ItemData **)(psVar1 + 0xc);
    local_8 = 0;
    if (local_14[0] != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)local_14[0] + 4);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],in_stack_ffffffdc);
      (*pcVar2)();
    }
    bVar3 = ATL__CComPtrBase_IDispatch__IsEqualObject
                      ((CComPtrBase_IDispatch *)local_14,*(IUnknown **)(param_1 + 8));
    if (bVar3) {
      lParam = 0;
      wParam = 0;
      Msg = 0x8200;
      idThread = GetCurrentThreadId();
      PostThreadMessageW(idThread,Msg,wParam,lParam);
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  }
  return 0;
}

