// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionUtil
#include "../types.h"

// ==========================================================================
// AcquisitionUtil::LaunchPhotoAcquire
// Address: 10066519   Size: 27 bytes
// Mangled: ?LaunchPhotoAcquire@AcquisitionUtil@@YGJPBG@Z
// ==========================================================================
/* long __stdcall AcquisitionUtil::LaunchPhotoAcquire(unsigned short const *) */

long AcquisitionUtil::LaunchPhotoAcquire(ushort *param_1)

{
  long lVar1;
  
  lVar1 = CreateProcessUtil::LaunchProgram
                    ((ushort *)L":PhotoBasePath:",(ushort *)L"%SystemRoot%\\System32\\rundll32.exe",
                     (ushort *)L"\":PhotoBasePath:\\PhotoAcq.dll\",PhotoAndVideoAcquire \"%ws");
  return lVar1;
}

// ==========================================================================
// AcquisitionUtil::LaunchWiaWizard
// Address: 1006653a   Size: 215 bytes
// Mangled: ?LaunchWiaWizard@AcquisitionUtil@@YGJPBG@Z
// ==========================================================================
/* long __stdcall AcquisitionUtil::LaunchWiaWizard(unsigned short const *) */

long AcquisitionUtil::LaunchWiaWizard(ushort *param_1)

{
  code *pcVar1;
  HRESULT HVar2;
  undefined4 *puVar3;
  void **bstrString;
  ushort *in_ECX;
  ItemData *This;
  IID *riid;
  void **ppvObject;
  BSTR local_20;
  undefined4 local_1c;
  undefined4 local_18;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10091d8a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (ItemData *)0x0;
  HVar2 = CoCreateInstance((IID *)&DAT_1000f4cc,(LPUNKNOWN)0x0,4,
                           (IID *)&__GUID_ae6287b0_0084_11d2_973b_00a0c9068f2e,&local_14);
  if (-1 < HVar2) {
    CoAllowSetForegroundWindow((IUnknown *)local_14,(LPVOID)0x0);
    This = local_14;
    local_18 = 0;
    pcVar1 = *(code **)(*(int *)local_14 + 0xc);
    puVar3 = (undefined4 *)ATL::CComBSTR::CComBSTR((CComBSTR *)&local_20,in_ECX);
    local_1c = *puVar3;
    bstrString = (void **)SysAllocString(L"");
    if (bstrString == (void **)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
    riid = (IID *)&_GUID_NULL;
    ppvObject = bstrString;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(This,0x10005b14);
    HVar2 = (*pcVar1)((IUnknown *)This,riid,ppvObject);
    SysFreeString((BSTR)bstrString);
    SysFreeString(local_20);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  ExceptionList = local_10;
  return HVar2;
}

