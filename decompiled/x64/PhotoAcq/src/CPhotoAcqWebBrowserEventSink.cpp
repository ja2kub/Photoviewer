// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPhotoAcqWebBrowserEventSink
#include "../types.h"

// ==========================================================================
// CPhotoAcqWebBrowserEventSink::AddRef
// Address: 1800060e0   Size: 13 bytes
// Mangled: ?AddRef@CPhotoAcqWebBrowserEventSink@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl CPhotoAcqWebBrowserEventSink::AddRef(void) __ptr64 */

ulong __thiscall CPhotoAcqWebBrowserEventSink::AddRef(CPhotoAcqWebBrowserEventSink *this)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &this->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink::GetIDsOfNames
// Address: 1800312b0   Size: 46 bytes
// Mangled: ?GetIDsOfNames@CPhotoAcqWebBrowserEventSink@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
// ==========================================================================
/* public: virtual long __cdecl CPhotoAcqWebBrowserEventSink::GetIDsOfNames(struct _GUID const &
   __ptr64,unsigned short * __ptr64 * __ptr64,unsigned int,unsigned long,long * __ptr64) __ptr64 */

long __thiscall
CPhotoAcqWebBrowserEventSink::GetIDsOfNames
          (CPhotoAcqWebBrowserEventSink *this,_GUID *param_1,ushort **param_2,uint param_3,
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
// CPhotoAcqWebBrowserEventSink::GetTypeInfo
// Address: 180031ac0   Size: 15 bytes
// Mangled: ?GetTypeInfo@CPhotoAcqWebBrowserEventSink@@UEAAJIKPEAPEAUITypeInfo@@@Z
// ==========================================================================
/* public: virtual long __cdecl CPhotoAcqWebBrowserEventSink::GetTypeInfo(unsigned int,unsigned
   long,struct ITypeInfo * __ptr64 * __ptr64) __ptr64 */

long __thiscall
CPhotoAcqWebBrowserEventSink::GetTypeInfo
          (CPhotoAcqWebBrowserEventSink *this,uint param_1,ulong param_2,ITypeInfo **param_3)

{
  if (param_3 != (ITypeInfo **)0x0) {
    *param_3 = (ITypeInfo *)0x0;
  }
  return -0x7fffbfff;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink::GetTypeInfoCount
// Address: 180031ae0   Size: 16 bytes
// Mangled: ?GetTypeInfoCount@CPhotoAcqWebBrowserEventSink@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl CPhotoAcqWebBrowserEventSink::GetTypeInfoCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
CPhotoAcqWebBrowserEventSink::GetTypeInfoCount(CPhotoAcqWebBrowserEventSink *this,uint *param_1)

{
  if (param_1 == (uint *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_1 = 0;
  return 0;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink::Invoke
// Address: 180031f00   Size: 178 bytes
// Mangled: ?Invoke@CPhotoAcqWebBrowserEventSink@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CPhotoAcqWebBrowserEventSink::Invoke(long,struct _GUID const &
   __ptr64,unsigned long,unsigned short,struct tagDISPPARAMS * __ptr64,struct tagVARIANT *
   __ptr64,struct tagEXCEPINFO * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
CPhotoAcqWebBrowserEventSink::Invoke
          (CPhotoAcqWebBrowserEventSink *this,long param_1,_GUID *param_2,ulong param_3,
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
    bVar3 = ATL::CComPtrBase<IDispatch>::IsEqualObject
                      ((CComPtrBase<IDispatch> *)local_18,(IUnknown *)this->field_0x10);
    if (bVar3) {
      idThread = GetCurrentThreadId();
      PostThreadMessageW(idThread,0x8200,0,0);
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)local_18);
  }
  return 0;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink::QueryInterface
// Address: 180033130   Size: 20 bytes
// Mangled: ?QueryInterface@CPhotoAcqWebBrowserEventSink@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl CPhotoAcqWebBrowserEventSink::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
CPhotoAcqWebBrowserEventSink::QueryInterface
          (CPhotoAcqWebBrowserEventSink *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018003313d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = QISearch(this,&PTR__GUID_00020400_0000_0000_c000_000000000046_1800a6968,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// CPhotoAcqWebBrowserEventSink::Release
// Address: 1800332e0   Size: 74 bytes
// Mangled: ?Release@CPhotoAcqWebBrowserEventSink@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl CPhotoAcqWebBrowserEventSink::Release(void) __ptr64 */

ulong __thiscall CPhotoAcqWebBrowserEventSink::Release(CPhotoAcqWebBrowserEventSink *this)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &this->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (this != (CPhotoAcqWebBrowserEventSink *)0x0)) {
    this->vftable = (CPhotoAcqWebBrowserEventSink_vtbl *)&_vftable_;
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x10);
    operator_delete__(this,(ulonglong)(iVar2 + 0x17));
  }
  return uVar3;
}

