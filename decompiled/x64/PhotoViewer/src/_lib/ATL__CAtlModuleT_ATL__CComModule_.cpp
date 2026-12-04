// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlModuleT<ATL::CComModule>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlModuleT<ATL::CComModule>::AddCommonRGSReplacements
// Address: 180039270   Size: 39 bytes
// Mangled: ?AddCommonRGSReplacements@?$CAtlModuleT@VCComModule@ATL@@@ATL@@UEAAJPEAUIRegistrarBase@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CAtlModuleT<class
   ATL::CComModule>::AddCommonRGSReplacements(struct IRegistrarBase * __ptr64) __ptr64 */

long __thiscall
ATL::CAtlModuleT<ATL::CComModule>::AddCommonRGSReplacements
          (CAtlModuleT<ATL::CComModule> *this,IRegistrarBase *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,L"APPID",L"");
  return lVar1;
}

// ==========================================================================
// ATL::CAtlModuleT<ATL::CComModule>::RegisterServer
// Address: 18003b7a8   Size: 143 bytes
// Mangled: ?RegisterServer@?$CAtlModuleT@VCComModule@ATL@@@ATL@@QEAAJHPEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL::CAtlModuleT<class ATL::CComModule>::RegisterServer(int,struct _GUID
   const * __ptr64) __ptr64 */

long __thiscall
ATL::CAtlModuleT<ATL::CComModule>::RegisterServer
          (CAtlModuleT<ATL::CComModule> *this,int param_1,_GUID *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  _ATL_CATMAP_ENTRY *p_Var4;
  longlong *plVar5;
  longlong *plVar6;
  
  lVar3 = 0;
  plVar5 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
  plVar6 = (longlong *)PTR___pobjMapEntryLast_1800ad780;
  do {
    if (plVar5 <= plVar6) {
      if ((-1 < lVar3) && (_pPerfRegFunc != (_func_long_HINSTANCE___ptr *)0x0)) {
        lVar3 = (*_pPerfRegFunc)((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad718);
      }
      return lVar3;
    }
    puVar1 = (undefined8 *)*plVar6;
    if (puVar1 != (undefined8 *)0x0) {
      iVar2 = (*(code *)puVar1[1])(1);
      if (iVar2 < 0) {
        return iVar2;
      }
      p_Var4 = (_ATL_CATMAP_ENTRY *)(*(code *)puVar1[7])();
      lVar3 = AtlRegisterClassCategoriesHelper((_GUID *)*puVar1,p_Var4,1);
      if (lVar3 < 0) {
        return lVar3;
      }
      plVar5 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
    }
    plVar6 = plVar6 + 1;
  } while( true );
}

