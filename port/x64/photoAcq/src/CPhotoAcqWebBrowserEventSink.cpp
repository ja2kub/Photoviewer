// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPhotoAcqWebBrowserEventSink
#include "../types.h"

// ==========================================================================
// CPhotoAcqWebBrowserEventSink__AddRef
// Address: 1800060e0   Size: 13 bytes
// Mangled: ?AddRef@CPhotoAcqWebBrowserEventSink@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl CPhotoAcqWebBrowserEventSink__AddRef(void) __ptr64 */

ulong __thiscall CPhotoAcqWebBrowserEventSink__AddRef(CPhotoAcqWebBrowserEventSink *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &self->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink__GetIDsOfNames
// Address: 1800312b0   Size: 46 bytes
// Mangled: ?GetIDsOfNames@CPhotoAcqWebBrowserEventSink@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl CPhotoAcqWebBrowserEventSink__GetIDsOfNames(struct _GUID const &
   __ptr64,unsigned short * __ptr64 * __ptr64,unsigned int,unsigned long,long * __ptr64) __ptr64 */

long __thiscall
CPhotoAcqWebBrowserEventSink__GetIDsOfNames
          (CPhotoAcqWebBrowserEventSink *self,_GUID *param_1,ushort **param_2,uint param_3,
          ulong param_4,long *param_5)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = -0x7ff8ffa9;
  if ((param_5 != (long *)0x0) && (param_3 != 0)) {
    plVar2 = param_5 + param_3;
    do {
      plVar2 = plVar2 + -1;
      *plVar2 = -1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
    lVar1 = -0x7ffdfffa;
  }
  return lVar1;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink__GetTypeInfo
// Address: 180031ac0   Size: 15 bytes
// Mangled: ?GetTypeInfo@CPhotoAcqWebBrowserEventSink@@UEAAJIKPEAPEAUITypeInfo@@@Z
// ==========================================================================
/* public: virtual long __cdecl CPhotoAcqWebBrowserEventSink__GetTypeInfo(unsigned int,unsigned
   long,struct ITypeInfo * __ptr64 * __ptr64) __ptr64 */

long __thiscall
CPhotoAcqWebBrowserEventSink__GetTypeInfo
          (CPhotoAcqWebBrowserEventSink *self,uint param_1,ulong param_2,ITypeInfo **param_3)

{
  if (param_3 != (ITypeInfo **)0x0) {
    *param_3 = (ITypeInfo *)0x0;
  }
  return -0x7fffbfff;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink__GetTypeInfoCount
// Address: 180031ae0   Size: 16 bytes
// Mangled: ?GetTypeInfoCount@CPhotoAcqWebBrowserEventSink@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl CPhotoAcqWebBrowserEventSink__GetTypeInfoCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
CPhotoAcqWebBrowserEventSink__GetTypeInfoCount(CPhotoAcqWebBrowserEventSink *self,uint *param_1)

{
  if (param_1 == (uint *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_1 = 0;
  return 0;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink__Invoke
// Address: 180031f00   Size: 178 bytes
// Mangled: ?Invoke@CPhotoAcqWebBrowserEventSink@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CPhotoAcqWebBrowserEventSink__Invoke(long,struct _GUID const &
   __ptr64,unsigned long,unsigned short,struct tagDISPPARAMS * __ptr64,struct tagVARIANT *
   __ptr64,struct tagEXCEPINFO * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
CPhotoAcqWebBrowserEventSink__Invoke
          (CPhotoAcqWebBrowserEventSink *self,long param_1,_GUID *param_2,ulong param_3,
          ushort param_4,tagDISPPARAMS *param_5,tagVARIANT *param_6,tagEXCEPINFO *param_7,
          uint *param_8)

{
  VARIANTARG *pVVar1;
  BSTR pOVar2;
  bool bVar3;
  DWORD idThread;
  longlong *local_18 [2];
  
  if ((((param_1 == 0xfc) && (param_5->cArgs == 2)) &&
      (pVVar1 = param_5->rgvarg, pVVar1 != (VARIANTARG *)0x0)) &&
     ((((pVVar1->n1).n2.vt == 0x400c && (pOVar2 = (pVVar1->n1).n2.n3.bstrVal, *pOVar2 == L'\b')) &&
      ((*(longlong *)(pOVar2 + 4) != 0 && (pVVar1[1].n1.n2.vt == 9)))))) {
    local_18[0] = (longlong *)pVVar1[1].n1.decVal.u2.Lo64;
    if (local_18[0] != (longlong *)0x0) {
      (**(code **)(*local_18[0] + 8))();
    }
    bVar3 = ATL__CComPtrBase__IDispatch__IsEqualObject
                      ((CComPtrBase__IDispatch *)local_18,(IUnknown *)self->field_0x10);
    if (bVar3) {
      idThread = GetCurrentThreadId();
      PostThreadMessageW(idThread,0x8200,0,0);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_18);
  }
  return 0;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink__Release
// Address: 1800332e0   Size: 74 bytes
// Mangled: ?Release@CPhotoAcqWebBrowserEventSink@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl CPhotoAcqWebBrowserEventSink__Release(void) __ptr64 */

ulong __thiscall CPhotoAcqWebBrowserEventSink__Release(CPhotoAcqWebBrowserEventSink *self)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &self->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (self != (CPhotoAcqWebBrowserEventSink *)0x0)) {
    self->vftable = (CPhotoAcqWebBrowserEventSink_vtbl *)&_vftable_;
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x10);
    operator_delete__(self,(ulonglong)(iVar2 + 0x17));
  }
  return uVar3;
}

