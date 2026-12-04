// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlModuleT<PhotoAcquireModule>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlModuleT<PhotoAcquireModule>::AddCommonRGSReplacements
// Address: 180024690   Size: 39 bytes
// Mangled: ?AddCommonRGSReplacements@?$CAtlModuleT@VPhotoAcquireModule@@@ATL@@UEAAJPEAUIRegistrarBase@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CAtlModuleT<class
   PhotoAcquireModule>::AddCommonRGSReplacements(struct IRegistrarBase * __ptr64) __ptr64 */

long __thiscall
ATL::CAtlModuleT<PhotoAcquireModule>::AddCommonRGSReplacements
          (CAtlModuleT<PhotoAcquireModule> *this,IRegistrarBase *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)param_1 + 0x18))
                    (param_1,L"APPID",L"{00f22b16-589e-4982-a172-a51d9dcceb68}");
  return lVar1;
}

// ==========================================================================
// ATL::CAtlModuleT<PhotoAcquireModule>::RegisterServer
// Address: 180025084   Size: 162 bytes
// Mangled: ?RegisterServer@?$CAtlModuleT@VPhotoAcquireModule@@@ATL@@QEAAJHPEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL::CAtlModuleT<class PhotoAcquireModule>::RegisterServer(int,struct _GUID
   const * __ptr64) __ptr64 */

long __thiscall
ATL::CAtlModuleT<PhotoAcquireModule>::RegisterServer
          (CAtlModuleT<PhotoAcquireModule> *this,int param_1,_GUID *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  _ATL_CATMAP_ENTRY *p_Var4;
  longlong *plVar5;
  undefined4 in_register_00000014;
  longlong *plVar6;
  
  p_Var4 = (_ATL_CATMAP_ENTRY *)CONCAT44(in_register_00000014,param_1);
  iVar2 = 0;
  plVar5 = (longlong *)PTR___pobjMapEntryLast_1800cdf98;
  plVar6 = (longlong *)PTR___pobjMap_PhotoAcquireAutoPlayDropTarget_1800cdf90;
  if (PTR___pobjMap_PhotoAcquireAutoPlayDropTarget_1800cdf90 < PTR___pobjMapEntryLast_1800cdf98) {
    do {
      puVar1 = (undefined8 *)*plVar6;
      if (puVar1 != (undefined8 *)0x0) {
        iVar2 = (*(code *)puVar1[1])(1);
        if (iVar2 < 0) {
          return iVar2;
        }
        p_Var4 = (_ATL_CATMAP_ENTRY *)(*(code *)puVar1[7])();
        iVar2 = AtlRegisterClassCategoriesHelper((_GUID *)*puVar1,p_Var4,1);
        if (iVar2 < 0) {
          return iVar2;
        }
        plVar5 = (longlong *)PTR___pobjMapEntryLast_1800cdf98;
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 < plVar5);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  lVar3 = AtlRegisterTypeLib((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800cdf88,(ushort *)p_Var4);
  if ((-1 < lVar3) && (_pPerfRegFunc != (_func_long_HINSTANCE___ptr *)0x0)) {
    lVar3 = (*_pPerfRegFunc)(DAT_1800cebb8);
  }
  return lVar3;
}

// ==========================================================================
// ATL::CAtlModuleT<PhotoAcquireModule>::UnregisterServer
// Address: 180025214   Size: 146 bytes
// Mangled: ?UnregisterServer@?$CAtlModuleT@VPhotoAcquireModule@@@ATL@@QEAAJHPEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL::CAtlModuleT<class PhotoAcquireModule>::UnregisterServer(int,struct
   _GUID const * __ptr64) __ptr64 */

long __thiscall
ATL::CAtlModuleT<PhotoAcquireModule>::UnregisterServer
          (CAtlModuleT<PhotoAcquireModule> *this,int param_1,_GUID *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  _ATL_CATMAP_ENTRY *p_Var4;
  longlong *plVar5;
  undefined4 in_register_00000014;
  longlong *plVar6;
  
  p_Var4 = (_ATL_CATMAP_ENTRY *)CONCAT44(in_register_00000014,param_1);
  if ((_pPerfUnRegFunc != (_func_long *)0x0) && (lVar2 = (*_pPerfUnRegFunc)(), lVar2 < 0)) {
    return lVar2;
  }
  iVar3 = 0;
  plVar5 = (longlong *)PTR___pobjMapEntryLast_1800cdf98;
  plVar6 = (longlong *)PTR___pobjMap_PhotoAcquireAutoPlayDropTarget_1800cdf90;
  if (PTR___pobjMap_PhotoAcquireAutoPlayDropTarget_1800cdf90 < PTR___pobjMapEntryLast_1800cdf98) {
    do {
      puVar1 = (undefined8 *)*plVar6;
      if (puVar1 != (undefined8 *)0x0) {
        p_Var4 = (_ATL_CATMAP_ENTRY *)(*(code *)puVar1[7])();
        lVar2 = AtlRegisterClassCategoriesHelper((_GUID *)*puVar1,p_Var4,0);
        if (lVar2 < 0) {
          return lVar2;
        }
        iVar3 = (*(code *)puVar1[1])(0);
        if (iVar3 < 0) {
          return iVar3;
        }
        plVar5 = (longlong *)PTR___pobjMapEntryLast_1800cdf98;
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 < plVar5);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  lVar2 = AtlUnRegisterTypeLib((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800cdf88,(ushort *)p_Var4);
  return lVar2;
}

