// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionUtil
#include "../types.h"

// ==========================================================================
// AcquisitionUtil__LaunchWiaWizard
// Address: 180064a98   Size: 270 bytes
// Mangled: ?LaunchWiaWizard@AcquisitionUtil@@YAJPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl AcquisitionUtil__LaunchWiaWizard(unsigned short const * __ptr64) */

long __cdecl AcquisitionUtil__LaunchWiaWizard(ushort *param_1)

{
  _func_5156 *p_Var1;
  IUnknown *This;
  HRESULT HVar2;
  undefined8 *puVar3;
  IUnknown *local_res18;
  BSTR local_res20;
  BSTR local_28 [2];
  
  local_res18 = (IUnknown *)0x0;
  HVar2 = CoCreateInstance((IID *)&DAT_1800b4ec8,(LPUNKNOWN)0x0,4,
                           (IID *)&_GUID_ae6287b0_0084_11d2_973b_00a0c9068f2e,&local_res18);
  if (-1 < HVar2) {
    CoAllowSetForegroundWindow(local_res18,(LPVOID)0x0);
    This = local_res18;
    p_Var1 = local_res18->lpVtbl[1].QueryInterface;
    ATL__CComBSTR__CComBSTR((CComBSTR *)local_28,param_1);
    puVar3 = (undefined8 *)ATL__CComBSTR__CComBSTR((CComBSTR *)&local_res20,(ushort *)L"");
    HVar2 = ((*p_Var1)(This,(IID *)&GUID_NULL,(void **)*puVar3), 0);
    SysFreeString(local_res20);
    SysFreeString(local_28[0]);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
  return HVar2;
}

