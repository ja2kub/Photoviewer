// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine
#include "../types.h"

// ==========================================================================
// ImagingEngine::`dynamic_initializer_for_'g_aBlendModeNameMap''
// Address: 100373c0   Size: 386 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100374a6) */
/* WARNING: Removing unreachable block (ram,0x1003743c) */
/* WARNING: Removing unreachable block (ram,0x1003750d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine::_dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CAtlStringMgr *pCVar3;
  CAtlStringMgr *pCVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcce7;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  pCVar3 = Base::String::GetBaseStringManager();
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  if (pCVar3 != (CAtlStringMgr *)0x0) goto LAB_1003740b;
  do {
    do {
      ATL::BaseAtlThrow(-0x7fffbffb);
LAB_1003740b:
      pCVar1 = *(CNodeVariable **)(*(int *)pCVar3 + 0xc);
      D3DXShader::CNodeVariable::Print(pCVar1);
      _DAT_101d7f20 = (*(code *)pCVar1)(uVar2);
      _DAT_101d7f20 = _DAT_101d7f20 + 0x10;
      local_8 = 1;
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f20,(ushort *)L"NormalBlendEffect",
                 0x11);
      _DAT_101d7f24 = 1;
      local_8 = 3;
      pCVar4 = Base::String::GetBaseStringManager();
      local_8._0_1_ = 2;
      pCVar3 = (CAtlStringMgr *)0x0;
    } while (pCVar4 == (CAtlStringMgr *)0x0);
    pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
    D3DXShader::CNodeVariable::Print(pCVar1);
    _DAT_101d7f28 = (*(code *)pCVar1)();
    _DAT_101d7f28 = _DAT_101d7f28 + 0x10;
    local_8._0_1_ = 4;
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f28,(ushort *)L"OverlayBlendEffect",
               0x12);
    _DAT_101d7f2c = 2;
    local_8._0_1_ = 6;
    pCVar4 = Base::String::GetBaseStringManager();
    local_8._0_1_ = 5;
    pCVar3 = (CAtlStringMgr *)0x0;
  } while (pCVar4 == (CAtlStringMgr *)0x0);
  pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar1);
  _DAT_101d7f30 = (*(code *)pCVar1)();
  _DAT_101d7f30 = _DAT_101d7f30 + 0x10;
  local_8 = CONCAT31(local_8._1_3_,7);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f30,(ushort *)L"DifferenceBlendEffect",
             0x15);
  _atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_initializer_for_'g_aBlendModeNameMap''
// Address: 10037550   Size: 386 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10037636) */
/* WARNING: Removing unreachable block (ram,0x100375cc) */
/* WARNING: Removing unreachable block (ram,0x1003769d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine::_dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CAtlStringMgr *pCVar3;
  CAtlStringMgr *pCVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bdf87;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  pCVar3 = Base::String::GetBaseStringManager();
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  if (pCVar3 != (CAtlStringMgr *)0x0) goto LAB_1003759b;
  do {
    do {
      ATL::BaseAtlThrow(-0x7fffbffb);
LAB_1003759b:
      pCVar1 = *(CNodeVariable **)(*(int *)pCVar3 + 0xc);
      D3DXShader::CNodeVariable::Print(pCVar1);
      _DAT_101d7f38 = (*(code *)pCVar1)(uVar2);
      _DAT_101d7f38 = _DAT_101d7f38 + 0x10;
      local_8 = 1;
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f38,(ushort *)L"NormalBlendEffect",
                 0x11);
      _DAT_101d7f3c = 1;
      local_8 = 3;
      pCVar4 = Base::String::GetBaseStringManager();
      local_8._0_1_ = 2;
      pCVar3 = (CAtlStringMgr *)0x0;
    } while (pCVar4 == (CAtlStringMgr *)0x0);
    pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
    D3DXShader::CNodeVariable::Print(pCVar1);
    _DAT_101d7f40 = (*(code *)pCVar1)();
    _DAT_101d7f40 = _DAT_101d7f40 + 0x10;
    local_8._0_1_ = 4;
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f40,(ushort *)L"OverlayBlendEffect",
               0x12);
    _DAT_101d7f44 = 2;
    local_8._0_1_ = 6;
    pCVar4 = Base::String::GetBaseStringManager();
    local_8._0_1_ = 5;
    pCVar3 = (CAtlStringMgr *)0x0;
  } while (pCVar4 == (CAtlStringMgr *)0x0);
  pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar1);
  _DAT_101d7f48 = (*(code *)pCVar1)();
  _DAT_101d7f48 = _DAT_101d7f48 + 0x10;
  local_8 = CONCAT31(local_8._1_3_,7);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f48,(ushort *)L"DifferenceBlendEffect",
             0x15);
  _atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_initializer_for_'g_aBlendModeNameMap''
// Address: 100376e0   Size: 386 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100377c6) */
/* WARNING: Removing unreachable block (ram,0x1003775c) */
/* WARNING: Removing unreachable block (ram,0x1003782d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine::_dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CAtlStringMgr *pCVar3;
  CAtlStringMgr *pCVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101beae7;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  pCVar3 = Base::String::GetBaseStringManager();
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  if (pCVar3 != (CAtlStringMgr *)0x0) goto LAB_1003772b;
  do {
    do {
      ATL::BaseAtlThrow(-0x7fffbffb);
LAB_1003772b:
      pCVar1 = *(CNodeVariable **)(*(int *)pCVar3 + 0xc);
      D3DXShader::CNodeVariable::Print(pCVar1);
      _DAT_101d7f50 = (*(code *)pCVar1)(uVar2);
      _DAT_101d7f50 = _DAT_101d7f50 + 0x10;
      local_8 = 1;
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f50,(ushort *)L"NormalBlendEffect",
                 0x11);
      _DAT_101d7f54 = 1;
      local_8 = 3;
      pCVar4 = Base::String::GetBaseStringManager();
      local_8._0_1_ = 2;
      pCVar3 = (CAtlStringMgr *)0x0;
    } while (pCVar4 == (CAtlStringMgr *)0x0);
    pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
    D3DXShader::CNodeVariable::Print(pCVar1);
    _DAT_101d7f58 = (*(code *)pCVar1)();
    _DAT_101d7f58 = _DAT_101d7f58 + 0x10;
    local_8._0_1_ = 4;
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f58,(ushort *)L"OverlayBlendEffect",
               0x12);
    _DAT_101d7f5c = 2;
    local_8._0_1_ = 6;
    pCVar4 = Base::String::GetBaseStringManager();
    local_8._0_1_ = 5;
    pCVar3 = (CAtlStringMgr *)0x0;
  } while (pCVar4 == (CAtlStringMgr *)0x0);
  pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar1);
  _DAT_101d7f60 = (*(code *)pCVar1)();
  _DAT_101d7f60 = _DAT_101d7f60 + 0x10;
  local_8 = CONCAT31(local_8._1_3_,7);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f60,(ushort *)L"DifferenceBlendEffect",
             0x15);
  _atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_initializer_for_'g_aBlendModeNameMap''
// Address: 10037870   Size: 386 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10037956) */
/* WARNING: Removing unreachable block (ram,0x100378ec) */
/* WARNING: Removing unreachable block (ram,0x100379bd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine::_dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CAtlStringMgr *pCVar3;
  CAtlStringMgr *pCVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c03a7;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  pCVar3 = Base::String::GetBaseStringManager();
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  if (pCVar3 != (CAtlStringMgr *)0x0) goto LAB_100378bb;
  do {
    do {
      ATL::BaseAtlThrow(-0x7fffbffb);
LAB_100378bb:
      pCVar1 = *(CNodeVariable **)(*(int *)pCVar3 + 0xc);
      D3DXShader::CNodeVariable::Print(pCVar1);
      _DAT_101d7f68 = (*(code *)pCVar1)(uVar2);
      _DAT_101d7f68 = _DAT_101d7f68 + 0x10;
      local_8 = 1;
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f68,(ushort *)L"NormalBlendEffect",
                 0x11);
      DAT_101d7f6c = 1;
      local_8 = 3;
      pCVar4 = Base::String::GetBaseStringManager();
      local_8._0_1_ = 2;
      pCVar3 = (CAtlStringMgr *)0x0;
    } while (pCVar4 == (CAtlStringMgr *)0x0);
    pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
    D3DXShader::CNodeVariable::Print(pCVar1);
    _DAT_101d7f70 = (*(code *)pCVar1)();
    _DAT_101d7f70 = _DAT_101d7f70 + 0x10;
    local_8._0_1_ = 4;
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f70,(ushort *)L"OverlayBlendEffect",
               0x12);
    _DAT_101d7f74 = 2;
    local_8._0_1_ = 6;
    pCVar4 = Base::String::GetBaseStringManager();
    local_8._0_1_ = 5;
    pCVar3 = (CAtlStringMgr *)0x0;
  } while (pCVar4 == (CAtlStringMgr *)0x0);
  pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar1);
  _DAT_101d7f78 = (*(code *)pCVar1)();
  _DAT_101d7f78 = _DAT_101d7f78 + 0x10;
  local_8 = CONCAT31(local_8._1_3_,7);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f78,(ushort *)L"DifferenceBlendEffect",
             0x15);
  _atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_initializer_for_'g_aBlendModeNameMap''
// Address: 10037a00   Size: 386 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10037ae6) */
/* WARNING: Removing unreachable block (ram,0x10037a7c) */
/* WARNING: Removing unreachable block (ram,0x10037b4d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine::_dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CAtlStringMgr *pCVar3;
  CAtlStringMgr *pCVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2b97;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  pCVar3 = Base::String::GetBaseStringManager();
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  if (pCVar3 != (CAtlStringMgr *)0x0) goto LAB_10037a4b;
  do {
    do {
      ATL::BaseAtlThrow(-0x7fffbffb);
LAB_10037a4b:
      pCVar1 = *(CNodeVariable **)(*(int *)pCVar3 + 0xc);
      D3DXShader::CNodeVariable::Print(pCVar1);
      _DAT_101d7f80 = (*(code *)pCVar1)(uVar2);
      _DAT_101d7f80 = _DAT_101d7f80 + 0x10;
      local_8 = 1;
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f80,(ushort *)L"NormalBlendEffect",
                 0x11);
      _DAT_101d7f84 = 1;
      local_8 = 3;
      pCVar4 = Base::String::GetBaseStringManager();
      local_8._0_1_ = 2;
      pCVar3 = (CAtlStringMgr *)0x0;
    } while (pCVar4 == (CAtlStringMgr *)0x0);
    pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
    D3DXShader::CNodeVariable::Print(pCVar1);
    _DAT_101d7f88 = (*(code *)pCVar1)();
    _DAT_101d7f88 = _DAT_101d7f88 + 0x10;
    local_8._0_1_ = 4;
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f88,(ushort *)L"OverlayBlendEffect",
               0x12);
    _DAT_101d7f8c = 2;
    local_8._0_1_ = 6;
    pCVar4 = Base::String::GetBaseStringManager();
    local_8._0_1_ = 5;
    pCVar3 = (CAtlStringMgr *)0x0;
  } while (pCVar4 == (CAtlStringMgr *)0x0);
  pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar1);
  _DAT_101d7f90 = (*(code *)pCVar1)();
  _DAT_101d7f90 = _DAT_101d7f90 + 0x10;
  local_8 = CONCAT31(local_8._1_3_,7);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&DAT_101d7f90,(ushort *)L"DifferenceBlendEffect",
             0x15);
  _atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::GetMasterAdapterOrdinalHelper
// Address: 100389a0   Size: 173 bytes
// Mangled: ?GetMasterAdapterOrdinalHelper@ImagingEngine@@YGII@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10038a1d) */
/* unsigned int __stdcall ImagingEngine::GetMasterAdapterOrdinalHelper(unsigned int) */

uint ImagingEngine::GetMasterAdapterOrdinalHelper(uint param_1)

{
  IDirect3D9 **ppIVar1;
  uint uVar2;
  _D3DCAPS9 *unaff_EDI;
  IDirect3D9 **ppIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcd20;
  local_10 = ExceptionList;
  ppIVar1 = (IDirect3D9 **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 1;
  ppIVar3 = ppIVar1;
  Device::GetIDirect3D9(ppIVar1);
  Device::GetDeviceCaps((uint)ppIVar3,unaff_EDI);
  local_8 = CONCAT31(local_8._1_3_,2);
  ExceptionList = local_10;
  uVar2 = __security_check_cookie((uint)ppIVar1 ^ (int)register0x00000010 - 4U);
  return uVar2;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::BlendEffect,API::IBlendEffect>
// Address: 1003ce00   Size: 84 bytes
// Mangled: ??$CreateEffectInstance@VBlendEffect@ImagingEngine@@UIBlendEffect@API@@@ImagingEngine@@YGXPAPAUIEffectNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateEffectInstance<class ImagingEngine::BlendEffect,struct
   API::IBlendEffect>(struct ImagingEngine::IEffectNative * *) */

void __thiscall
ImagingEngine::CreateEffectInstance<ImagingEngine::BlendEffect,API::IBlendEffect>
          (ImagingEngine *this,IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  BlendEffect::Create((BlendEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::GaussianBlurEffect,API::IGaussianBlurEffect>
// Address: 1003cf20   Size: 84 bytes
// Mangled: ??$CreateEffectInstance@VGaussianBlurEffect@ImagingEngine@@UIGaussianBlurEffect@API@@@ImagingEngine@@YGXPAPAUIEffectNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateEffectInstance<class ImagingEngine::GaussianBlurEffect,struct
   API::IGaussianBlurEffect>(struct ImagingEngine::IEffectNative * *) */

void __thiscall
ImagingEngine::CreateEffectInstance<ImagingEngine::GaussianBlurEffect,API::IGaussianBlurEffect>
          (ImagingEngine *this,IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  GaussianBlurEffect::Create
            ((GaussianBlurEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ContrastEffect,API::IContrastEffect>
// Address: 1003cf80   Size: 84 bytes
// Mangled: ??$CreateEffectInstance@VContrastEffect@ImagingEngine@@UIContrastEffect@API@@@ImagingEngine@@YGXPAPAUIEffectNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateEffectInstance<class ImagingEngine::ContrastEffect,struct
   API::IContrastEffect>(struct ImagingEngine::IEffectNative * *) */

void ImagingEngine::CreateEffectInstance<ImagingEngine::ContrastEffect,API::IContrastEffect>
               (IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  ContrastEffect::Create((ContrastEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ExposureEffect,API::IExposureEffect>
// Address: 1003cfe0   Size: 84 bytes
// Mangled: ??$CreateEffectInstance@VExposureEffect@ImagingEngine@@UIExposureEffect@API@@@ImagingEngine@@YGXPAPAUIEffectNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateEffectInstance<class ImagingEngine::ExposureEffect,struct
   API::IExposureEffect>(struct ImagingEngine::IEffectNative * *) */

void ImagingEngine::CreateEffectInstance<ImagingEngine::ExposureEffect,API::IExposureEffect>
               (IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  ExposureEffect::Create((ExposureEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ColorTemperatureEffect,API::IColorTemperatureEffect>
// Address: 1003d040   Size: 84 bytes
// Mangled: ??$CreateEffectInstance@VColorTemperatureEffect@ImagingEngine@@UIColorTemperatureEffect@API@@@ImagingEngine@@YGXPAPAUIEffectNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateEffectInstance<class
   ImagingEngine::ColorTemperatureEffect,struct API::IColorTemperatureEffect>(struct
   ImagingEngine::IEffectNative * *) */

void ImagingEngine::
     CreateEffectInstance<ImagingEngine::ColorTemperatureEffect,API::IColorTemperatureEffect>
               (IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  ColorTemperatureEffect::Create
            ((ColorTemperatureEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::NoOpEffect,API::INoOpEffect>
// Address: 1003d0a0   Size: 84 bytes
// Mangled: ??$CreateEffectInstance@VNoOpEffect@ImagingEngine@@UINoOpEffect@API@@@ImagingEngine@@YGXPAPAUIEffectNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateEffectInstance<class ImagingEngine::NoOpEffect,struct
   API::INoOpEffect>(struct ImagingEngine::IEffectNative * *) */

void __thiscall
ImagingEngine::CreateEffectInstance<ImagingEngine::NoOpEffect,API::INoOpEffect>
          (ImagingEngine *this,IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  NoOpEffect::Create((NoOpEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ColorFillEffect,API::IColorFillEffect>
// Address: 1003d160   Size: 84 bytes
// Mangled: ??$CreateEffectInstance@VColorFillEffect@ImagingEngine@@UIColorFillEffect@API@@@ImagingEngine@@YGXPAPAUIEffectNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateEffectInstance<class ImagingEngine::ColorFillEffect,struct
   API::IColorFillEffect>(struct ImagingEngine::IEffectNative * *) */

void __thiscall
ImagingEngine::CreateEffectInstance<ImagingEngine::ColorFillEffect,API::IColorFillEffect>
          (ImagingEngine *this,IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  ColorFillEffect::Create((ColorFillEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::RedEyeMaskEffect,API::IRedEyeMaskEffect>
// Address: 1003d350   Size: 84 bytes
// Mangled: ??$CreateEffectInstance@VRedEyeMaskEffect@ImagingEngine@@UIRedEyeMaskEffect@API@@@ImagingEngine@@YGXPAPAUIEffectNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateEffectInstance<class ImagingEngine::RedEyeMaskEffect,struct
   API::IRedEyeMaskEffect>(struct ImagingEngine::IEffectNative * *) */

void __thiscall
ImagingEngine::CreateEffectInstance<ImagingEngine::RedEyeMaskEffect,API::IRedEyeMaskEffect>
          (ImagingEngine *this,IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  RedEyeMaskEffect::Create((RedEyeMaskEffect **)(___security_cookie ^ (int)register0x00000010 - 4U))
  ;
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::MouseClickUIEffect,API::IMouseClickUIEffect>
// Address: 1003d410   Size: 93 bytes
// Mangled: ??$CreateEffectInstance@VMouseClickUIEffect@ImagingEngine@@UIMouseClickUIEffect@API@@@ImagingEngine@@YGXPAPAUIEffectNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateEffectInstance<class ImagingEngine::MouseClickUIEffect,struct
   API::IMouseClickUIEffect>(struct ImagingEngine::IEffectNative * *) */

void __thiscall
ImagingEngine::CreateEffectInstance<ImagingEngine::MouseClickUIEffect,API::IMouseClickUIEffect>
          (ImagingEngine *this,IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  MouseClickUIEffect::Create
            ((MouseClickUIEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::CollectionLayer,API::ICollectionLayer>
// Address: 1003d4f0   Size: 84 bytes
// Mangled: ??$CreateLayerInstance@VCollectionLayer@ImagingEngine@@UICollectionLayer@API@@@ImagingEngine@@YGXPAPAUILayerNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateLayerInstance<class ImagingEngine::CollectionLayer,struct
   API::ICollectionLayer>(struct ImagingEngine::ILayerNative * *) */

void ImagingEngine::CreateLayerInstance<ImagingEngine::CollectionLayer,API::ICollectionLayer>
               (ILayerNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  CollectionLayer::Create((CollectionLayer **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (ILayerNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::ColorTemperatureLayer,API::IColorTemperatureLayer>
// Address: 1003d550   Size: 338 bytes
// Mangled: ??$CreateLayerInstance@VColorTemperatureLayer@ImagingEngine@@UIColorTemperatureLayer@API@@@ImagingEngine@@YGXPAPAUILayerNative@0@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1003d618) */
/* void __stdcall ImagingEngine::CreateLayerInstance<class
   ImagingEngine::ColorTemperatureLayer,struct API::IColorTemperatureLayer>(struct
   ImagingEngine::ILayerNative * *) */

void ImagingEngine::
     CreateLayerInstance<ImagingEngine::ColorTemperatureLayer,API::IColorTemperatureLayer>
               (ILayerNative **param_1)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  IEffectNative *pIVar3;
  Layer *this;
  Node **unaff_EDI;
  Layer *pLVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd807;
  local_10 = ExceptionList;
  pIVar3 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  this = BasePrivate::New(0x68,true);
  local_8._0_1_ = 1;
  if (this == (Layer *)0x0) {
    this = (Layer *)0x0;
  }
  else {
    Layer::Layer(this);
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined4 *)this[1].pad_0x0 = 0;
    *(Layer **)(this[1].pad_0x0 + 4) = this;
    *(undefined ***)this->pad_0x0 = &ExposureLayer::_vftable__for__ImagingEngine__ILayerNative__;
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined4 *)&this[1].field_0x8 = 0;
    local_8 = CONCAT31(local_8._1_3_,4);
    ColorTemperatureEffect::Create((ColorTemperatureEffect **)pIVar3);
    Node::Create(pIVar3,unaff_EDI);
    bVar2 = Node::Advise(*(Node **)this[1].pad_0x0,(IEffectEventReceiver *)(this->pad_0x0 + 4));
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    Layer::Initialize(this);
    *(undefined ***)((int)&this[1].field_0x8 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(undefined4 *)&this[1].field_0x10 = 0;
    *(undefined ***)this->pad_0x0 =
         &NativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((int)&this[1].field_0x8 + 4) =
         &NativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase>::_vftable_;
    *(undefined4 *)((int)&this[1].field_0x10 + 4) = 0;
    if (this != (Layer *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pLVar4 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar4);
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pLVar4 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar4);
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
      pLVar4 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar4);
    }
  }
  *param_1 = (ILayerNative *)this;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::EffectLayer,API::IEffectLayer>
// Address: 1003d6b0   Size: 84 bytes
// Mangled: ??$CreateLayerInstance@VEffectLayer@ImagingEngine@@UIEffectLayer@API@@@ImagingEngine@@YGXPAPAUILayerNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateLayerInstance<class ImagingEngine::EffectLayer,struct
   API::IEffectLayer>(struct ImagingEngine::ILayerNative * *) */

void ImagingEngine::CreateLayerInstance<ImagingEngine::EffectLayer,API::IEffectLayer>
               (ILayerNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  EffectLayer::Create((EffectLayer **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (ILayerNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::ExposureLayer,API::IExposureLayer>
// Address: 1003d710   Size: 338 bytes
// Mangled: ??$CreateLayerInstance@VExposureLayer@ImagingEngine@@UIExposureLayer@API@@@ImagingEngine@@YGXPAPAUILayerNative@0@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1003d7d8) */
/* void __stdcall ImagingEngine::CreateLayerInstance<class ImagingEngine::ExposureLayer,struct
   API::IExposureLayer>(struct ImagingEngine::ILayerNative * *) */

void ImagingEngine::CreateLayerInstance<ImagingEngine::ExposureLayer,API::IExposureLayer>
               (ILayerNative **param_1)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  IEffectNative *pIVar3;
  Layer *this;
  Node **unaff_EDI;
  Layer *pLVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd807;
  local_10 = ExceptionList;
  pIVar3 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  this = BasePrivate::New(0x68,true);
  local_8._0_1_ = 1;
  if (this == (Layer *)0x0) {
    this = (Layer *)0x0;
  }
  else {
    Layer::Layer(this);
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined4 *)this[1].pad_0x0 = 0;
    *(Layer **)(this[1].pad_0x0 + 4) = this;
    *(undefined ***)this->pad_0x0 = &ExposureLayer::_vftable__for__ImagingEngine__ILayerNative__;
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined4 *)&this[1].field_0x8 = 0;
    local_8 = CONCAT31(local_8._1_3_,4);
    ExposureEffect::Create((ExposureEffect **)pIVar3);
    Node::Create(pIVar3,unaff_EDI);
    bVar2 = Node::Advise(*(Node **)this[1].pad_0x0,(IEffectEventReceiver *)(this->pad_0x0 + 4));
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    Layer::Initialize(this);
    *(undefined ***)((int)&this[1].field_0x8 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(undefined4 *)&this[1].field_0x10 = 0;
    *(undefined ***)this->pad_0x0 =
         &NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((int)&this[1].field_0x8 + 4) =
         &NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>::_vftable_;
    *(undefined4 *)((int)&this[1].field_0x10 + 4) = 0;
    if (this != (Layer *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pLVar4 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar4);
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pLVar4 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar4);
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
      pLVar4 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar4);
    }
  }
  *param_1 = (ILayerNative *)this;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::ImageLayer,API::IImageLayer>
// Address: 1003d870   Size: 84 bytes
// Mangled: ??$CreateLayerInstance@VImageLayer@ImagingEngine@@UIImageLayer@API@@@ImagingEngine@@YGXPAPAUILayerNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateLayerInstance<class ImagingEngine::ImageLayer,struct
   API::IImageLayer>(struct ImagingEngine::ILayerNative * *) */

void ImagingEngine::CreateLayerInstance<ImagingEngine::ImageLayer,API::IImageLayer>
               (ILayerNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  ImageLayer::Create((ImageLayer **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (ILayerNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::RedEyeLayer,API::IRedEyeLayer>
// Address: 1003d8d0   Size: 233 bytes
// Mangled: ??$CreateLayerInstance@VRedEyeLayer@ImagingEngine@@UIRedEyeLayer@API@@@ImagingEngine@@YGXPAPAUILayerNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateLayerInstance<class ImagingEngine::RedEyeLayer,struct
   API::IRedEyeLayer>(struct ImagingEngine::ILayerNative * *) */

void ImagingEngine::CreateLayerInstance<ImagingEngine::RedEyeLayer,API::IRedEyeLayer>
               (ILayerNative **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  RedEyeLayer *this;
  RedEyeLayer *pRVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd84c;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  this = BasePrivate::New(0x6c,true);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (this == (RedEyeLayer *)0x0) {
    *param_1 = (ILayerNative *)0x0;
    ExceptionList = local_10;
    return;
  }
  RedEyeLayer::RedEyeLayer(this);
  *(undefined ***)this[1].pad_0x0 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined4 *)(this[1].pad_0x0 + 4) = 0;
  *(undefined ***)this->pad_0x0 =
       &NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::
        _vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)this[1].pad_0x0 =
       &NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::_vftable_;
  *(undefined4 *)(this[1].pad_0x0 + 8) = 0;
  if (this != (RedEyeLayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
    pRVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pRVar3,uVar2);
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
    pRVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pRVar3);
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
    pRVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pRVar3);
  }
  *param_1 = (ILayerNative *)this;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::MultiCurveLayer,API::IMultiCurveLayer>
// Address: 1003d9c0   Size: 252 bytes
// Mangled: ??$CreateLayerInstance@VMultiCurveLayer@ImagingEngine@@UIMultiCurveLayer@API@@@ImagingEngine@@YGXPAPAUILayerNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateLayerInstance<class ImagingEngine::MultiCurveLayer,struct
   API::IMultiCurveLayer>(struct ImagingEngine::ILayerNative * *) */

void ImagingEngine::CreateLayerInstance<ImagingEngine::MultiCurveLayer,API::IMultiCurveLayer>
               (ILayerNative **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  MultiCurveLayer *this;
  MultiCurveLayer *pMVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd88f;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  this = BasePrivate::New(0x90,true);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (this == (MultiCurveLayer *)0x0) {
    *param_1 = (ILayerNative *)0x0;
    ExceptionList = local_10;
    return;
  }
  MultiCurveLayer::MultiCurveLayer(this);
  *(undefined ***)((int)&this->field_0x80 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined4 *)this[1].pad_0x0 = 0;
  *(undefined ***)this->pad_0x0 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)((int)&this->field_0x80 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::_vftable_;
  *(undefined4 *)(this[1].pad_0x0 + 4) = 0;
  if (this != (MultiCurveLayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
    pMVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pMVar3,uVar2);
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
    pMVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pMVar3);
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
    pMVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pMVar3);
  }
  *param_1 = (ILayerNative *)this;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::UnsharpMaskLayer,API::IUnsharpMaskLayer>
// Address: 1003dad0   Size: 84 bytes
// Mangled: ??$CreateLayerInstance@VUnsharpMaskLayer@ImagingEngine@@UIUnsharpMaskLayer@API@@@ImagingEngine@@YGXPAPAUILayerNative@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::CreateLayerInstance<class ImagingEngine::UnsharpMaskLayer,struct
   API::IUnsharpMaskLayer>(struct ImagingEngine::ILayerNative * *) */

void ImagingEngine::CreateLayerInstance<ImagingEngine::UnsharpMaskLayer,API::IUnsharpMaskLayer>
               (ILayerNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  UnsharpMaskLayer::Create((UnsharpMaskLayer **)(___security_cookie ^ (int)register0x00000010 - 4U))
  ;
  *param_1 = (ILayerNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IEffect,ImagingEngine::IEffectNative>
// Address: 1003db30   Size: 277 bytes
// Mangled: ??$ToNative@UIEffect@API@@UIEffectNative@ImagingEngine@@@ImagingEngine@@YGXPAUIEffect@API@@PAPAUIEffectNative@0@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1003dc23) */
/* void __stdcall ImagingEngine::ToNative<struct API::IEffect,struct
   ImagingEngine::IEffectNative>(struct API::IEffect *,struct ImagingEngine::IEffectNative * *) */

void ImagingEngine::ToNative<API::IEffect,ImagingEngine::IEffectNative>
               (IEffect *param_1,IEffectNative **param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  AdaptToNativeObject<ImagingEngine::EffectToNative> *this;
  int *piVar3;
  IEffect *in_ECX;
  undefined4 *in_EDX;
  undefined4 uVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd8cd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX != (IEffect *)0x0) {
    local_8 = 1;
    pCVar1 = (CNodeVariable *)**(undefined4 **)in_ECX;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)();
    if (iVar2 < 0) {
      this = BasePrivate::New(0x10,true);
      if (this == (AdaptToNativeObject<ImagingEngine::EffectToNative> *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)AdaptToNativeObject<ImagingEngine::EffectToNative>::
                        AdaptToNativeObject<ImagingEngine::EffectToNative>(this,in_ECX);
      }
      local_8._0_1_ = 2;
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
        piVar5 = piVar3;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar5);
      }
      local_8._0_1_ = 3;
      *in_EDX = piVar3;
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
        piVar5 = piVar3;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar5);
      }
      local_8 = CONCAT31(local_8._1_3_,4);
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar3);
      }
    }
    else {
      uVar4 = 2;
      pCVar1 = *(CNodeVariable **)(iRam00000000 + 0xc);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(uVar4);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::INode,ImagingEngine::Node>
// Address: 1003dc50   Size: 120 bytes
// Mangled: ??$ToNative@UINode@API@@VNode@ImagingEngine@@@ImagingEngine@@YGXPAUINode@API@@PAPAVNode@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ToNative<struct API::INode,class ImagingEngine::Node>(struct
   API::INode *,class ImagingEngine::Node * *) */

void ImagingEngine::ToNative<API::INode,ImagingEngine::Node>(INode *param_1,Node **param_2)

{
  CNodeVariable *this;
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd8fd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX != (undefined4 *)0x0) {
    local_8 = 1;
    this = *(CNodeVariable **)*in_ECX;
    D3DXShader::CNodeVariable::Print(this);
    iVar1 = (*(code *)this)();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    *in_EDX = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>
// Address: 1003dcd0   Size: 329 bytes
// Mangled: ??$ToNative@UIProgressCallback@API@@UIProgressCallbackNative@ImagingEngine@@@ImagingEngine@@YGXPAUIProgressCallback@API@@PAPAUIProgressCallbackNative@0@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1003ddf7) */
/* void __stdcall ImagingEngine::ToNative<struct API::IProgressCallback,struct
   ImagingEngine::IProgressCallbackNative>(struct API::IProgressCallback *,struct
   ImagingEngine::IProgressCallbackNative * *) */

void ImagingEngine::ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>
               (IProgressCallback *param_1,IProgressCallbackNative **param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  undefined4 *in_EDX;
  undefined4 uVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd92d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX != (int *)0x0) {
    local_8 = 1;
    pCVar1 = *(CNodeVariable **)*in_ECX;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)();
    if (iVar2 < 0) {
      piVar3 = BasePrivate::New(0x10,true);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3[1] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
        piVar3[2] = 0;
        *piVar3 = (int)&AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::
                        _vftable__for__ImagingEngine__ProgressCallbackToNative__;
        piVar3[1] = (int)&AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::
                          _vftable__for__Base__RefCountBase__;
        local_8 = CONCAT31(local_8._1_3_,2);
        piVar3[3] = (int)in_ECX;
        pCVar1 = *(CNodeVariable **)(*in_ECX + 4);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)();
      }
      local_8._0_1_ = 3;
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
        piVar5 = piVar3;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar5);
      }
      local_8._0_1_ = 4;
      *in_EDX = piVar3;
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
        piVar5 = piVar3;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar5);
      }
      local_8 = CONCAT31(local_8._1_3_,5);
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar3);
      }
    }
    else {
      pCVar1 = *(CNodeVariable **)(iRam00000000 + 0xc);
      uVar4 = 7;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(uVar4,in_EDX);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::MapInterface
// Address: 1003ed10   Size: 85 bytes
// Mangled: ?MapInterface@ImagingEngine@@YGPAXPAXPBUMapEntry@1@ABU_GUID@@@Z
// ==========================================================================
/* void * __stdcall ImagingEngine::MapInterface(void *,struct ImagingEngine::MapEntry const *,struct
   _GUID const &) */

void * ImagingEngine::MapInterface(void *param_1,MapEntry *param_2,_GUID *param_3)

{
  int *piVar1;
  int in_ECX;
  undefined4 *in_EDX;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  
  piVar1 = (int *)*in_EDX;
  do {
    if (piVar1 == (int *)0x0) {
      return (void *)0x0;
    }
    uVar3 = 0xc;
    piVar2 = param_1;
    while (*piVar1 == *piVar2) {
      piVar1 = piVar1 + 1;
      piVar2 = piVar2 + 1;
      bVar4 = uVar3 < 4;
      uVar3 = uVar3 - 4;
      if (bVar4) {
        return (void *)(in_EDX[1] + in_ECX);
      }
    }
    piVar1 = (int *)in_EDX[2];
    in_EDX = in_EDX + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>
// Address: 10046cc0   Size: 30 bytes
// Mangled: ??$ToCom@VImageBuffer@ImagingEngine@@UIImageBuffer@API@@@ImagingEngine@@YGXABV?$PtrRef@VImageBuffer@ImagingEngine@@@Base@@PAPAUIImageBuffer@API@@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ToCom<class ImagingEngine::ImageBuffer,struct
   API::IImageBuffer>(class Base::PtrRef<class ImagingEngine::ImageBuffer> const &,struct
   API::IImageBuffer * *) */

void ImagingEngine::ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>
               (PtrRef<ImagingEngine::ImageBuffer> *param_1,IImageBuffer **param_2)

{
  CNodeVariable *this;
  int *in_ECX;
  undefined4 *puVar1;
  undefined *puVar2;
  
  puVar1 = (undefined4 *)*in_ECX;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = &__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
    this = *(CNodeVariable **)*puVar1;
    D3DXShader::CNodeVariable::Print(this);
    (*(code *)this)(puVar1,puVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IEffect,ImagingEngine::IEffectNative>
// Address: 10058410   Size: 277 bytes
// Mangled: ??$ToNative@UIEffect@API@@UIEffectNative@ImagingEngine@@@ImagingEngine@@YGXPBUIEffect@API@@PAPBUIEffectNative@0@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10058503) */
/* void __stdcall ImagingEngine::ToNative<struct API::IEffect,struct
   ImagingEngine::IEffectNative>(struct API::IEffect const *,struct ImagingEngine::IEffectNative
   const * *) */

void ImagingEngine::ToNative<API::IEffect,ImagingEngine::IEffectNative>
               (IEffect *param_1,IEffectNative **param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  AdaptToNativeObject<ImagingEngine::EffectToNative> *this;
  int *piVar3;
  IEffect *in_ECX;
  undefined4 *in_EDX;
  undefined4 uVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd8cd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX != (IEffect *)0x0) {
    local_8 = 1;
    pCVar1 = (CNodeVariable *)**(undefined4 **)in_ECX;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)();
    if (iVar2 < 0) {
      this = BasePrivate::New(0x10,true);
      if (this == (AdaptToNativeObject<ImagingEngine::EffectToNative> *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)AdaptToNativeObject<ImagingEngine::EffectToNative>::
                        AdaptToNativeObject<ImagingEngine::EffectToNative>(this,in_ECX);
      }
      local_8._0_1_ = 2;
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
        piVar5 = piVar3;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar5);
      }
      local_8._0_1_ = 3;
      *in_EDX = piVar3;
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
        piVar5 = piVar3;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar5);
      }
      local_8 = CONCAT31(local_8._1_3_,4);
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar3);
      }
    }
    else {
      uVar4 = 2;
      pCVar1 = *(CNodeVariable **)(iRam00000000 + 0xc);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(uVar4);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IBufferSource,ImagingEngine::BufferSource>
// Address: 10058530   Size: 120 bytes
// Mangled: ??$ToNative@UIBufferSource@API@@VBufferSource@ImagingEngine@@@ImagingEngine@@YGXPBUIBufferSource@API@@PAPBVBufferSource@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ToNative<struct API::IBufferSource,class
   ImagingEngine::BufferSource>(struct API::IBufferSource const *,class ImagingEngine::BufferSource
   const * *) */

void ImagingEngine::ToNative<API::IBufferSource,ImagingEngine::BufferSource>
               (IBufferSource *param_1,BufferSource **param_2)

{
  CNodeVariable *this;
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd8fd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX != (undefined4 *)0x0) {
    local_8 = 1;
    this = *(CNodeVariable **)*in_ECX;
    D3DXShader::CNodeVariable::Print(this);
    iVar1 = (*(code *)this)();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    *in_EDX = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>
// Address: 10058f40   Size: 120 bytes
// Mangled: ??$ToNative@UIImageBuffer@API@@VImageBuffer@ImagingEngine@@@ImagingEngine@@YGXPAUIImageBuffer@API@@PAPAVImageBuffer@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ToNative<struct API::IImageBuffer,class
   ImagingEngine::ImageBuffer>(struct API::IImageBuffer *,class ImagingEngine::ImageBuffer * *) */

void ImagingEngine::ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>
               (IImageBuffer *param_1,ImageBuffer **param_2)

{
  CNodeVariable *this;
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd8fd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX != (undefined4 *)0x0) {
    local_8 = 1;
    this = *(CNodeVariable **)*in_ECX;
    D3DXShader::CNodeVariable::Print(this);
    iVar1 = (*(code *)this)();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    *in_EDX = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::IsLessPointF
// Address: 1009b8f0   Size: 25 bytes
// Mangled: ?IsLessPointF@ImagingEngine@@YG_NABUPointF@API@@0@Z
// ==========================================================================
/* bool __stdcall ImagingEngine::IsLessPointF(struct API::PointF const &,struct API::PointF const &)
    */

bool ImagingEngine::IsLessPointF(PointF *param_1,PointF *param_2)

{
  return *(float *)param_1 <= *(float *)param_2 && *(float *)param_2 != *(float *)param_1;
}

// ==========================================================================
// ImagingEngine::ComparePointF
// Address: 1009b9f0   Size: 50 bytes
// Mangled: ?ComparePointF@ImagingEngine@@YAHABUPointF@API@@0@Z
// ==========================================================================
/* int __cdecl ImagingEngine::ComparePointF(struct API::PointF const &,struct API::PointF const &)
    */

int __cdecl ImagingEngine::ComparePointF(PointF *param_1,PointF *param_2)

{
  if (*(float *)param_1 < *(float *)param_2) {
    return -1;
  }
  return (uint)(*(float *)param_1 != *(float *)param_2);
}

// ==========================================================================
// ImagingEngine::BSearch<API::PointF,bool_(__stdcall*)(API::PointF_const&,API::PointF_const&)_noexcept>
// Address: 1009e630   Size: 109 bytes
// Mangled: ??$BSearch@UPointF@API@@P6G_NABU12@0@_E@ImagingEngine@@YGPAUPointF@API@@PAU12@IPBU12@P6G_NABU12@2@_E@Z
// ==========================================================================
/* struct API::PointF * __stdcall ImagingEngine::BSearch<struct API::PointF,bool (__stdcall*)(struct
   API::PointF const &,struct API::PointF const &) noexcept>(struct API::PointF *,unsigned
   int,struct API::PointF const *,bool (__stdcall*)(struct API::PointF const &,struct API::PointF
   const &) noexcept) */

PointF * ImagingEngine::
         BSearch<API::PointF,bool_(__stdcall*)(API::PointF_const&,API::PointF_const&)_noexcept>
                   (PointF *param_1,uint param_2,PointF *param_3,
                   _func_bool_PointF_ptr_PointF_ptr *param_4)

{
  bool bVar1;
  PointF *pPVar2;
  PointF *in_ECX;
  uint in_EDX;
  _func_bool_PointF_ptr_PointF_ptr *unaff_EBX;
  PointF *unaff_EDI;
  
  if (1 < in_EDX) {
    IsLessPointF(param_1,in_ECX + (in_EDX >> 1) * 8);
    pPVar2 = BSearch<API::PointF,bool_(__stdcall*)(API::PointF_const&,API::PointF_const&)_noexcept>
                       (param_1,0x1009b8f0,unaff_EDI,unaff_EBX);
    return pPVar2;
  }
  if ((in_EDX == 0) || (bVar1 = IsLessPointF(param_1,in_ECX), bVar1)) {
    in_ECX = (PointF *)0x0;
  }
  return in_ECX;
}

// ==========================================================================
// ImagingEngine::IsStrictlySorted<ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>,bool_(__stdcall*)(API::PointF_const&,API::PointF_const&)_noexcept>
// Address: 1009e6b0   Size: 158 bytes
// Mangled: ??$IsStrictlySorted@V?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@P6G_NABUPointF@API@@0@_E@ImagingEngine@@YG_NABV?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@P6G_NABUPointF@API@@1@_E@Z
// ==========================================================================
/* bool __stdcall ImagingEngine::IsStrictlySorted<class ATL::CAtlArray<struct API::PointF,class
   ATL::CElementTraits<struct API::PointF> >,bool (__stdcall*)(struct API::PointF const &,struct
   API::PointF const &) noexcept>(class ATL::CAtlArray<struct API::PointF,class
   ATL::CElementTraits<struct API::PointF> > const &,bool (__stdcall*)(struct API::PointF const
   &,struct API::PointF const &) noexcept) */

bool ImagingEngine::
     IsStrictlySorted<ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>,bool_(__stdcall*)(API::PointF_const&,API::PointF_const&)_noexcept>
               (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *param_1,
               _func_bool_PointF_ptr_PointF_ptr *param_2)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bf2b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = in_ECX[1];
  uVar5 = 1;
  if (1 < uVar1) {
    iVar6 = 0;
    do {
      if (((uint)in_ECX[1] <= uVar5) || ((uint)in_ECX[1] <= uVar5 - 1)) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return (bool)uVar4;
      }
      bVar3 = IsLessPointF((PointF *)(iVar6 + *in_ECX),(PointF *)(*in_ECX + uVar5 * 8));
      if (!bVar3) {
        ExceptionList = local_10;
        return false;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 8;
    } while (uVar5 < uVar1);
  }
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// ImagingEngine::InvertCurve
// Address: 100a0580   Size: 382 bytes
// Mangled: ?InvertCurve@ImagingEngine@@YGXPBMKPAMK@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InvertCurve(float const *,unsigned long,float *,unsigned long) */

void ImagingEngine::InvertCurve(float *param_1,ulong param_2,float *param_3,ulong param_4)

{
  float fVar1;
  float *in_ECX;
  int iVar2;
  uint in_EDX;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((in_EDX < 2) || (param_2 < 2)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  fVar7 = *in_ECX;
  fVar6 = 0.0;
  uVar3 = 0;
  do {
    if (fVar7 < fVar6) break;
    param_1[uVar3] = 0.0;
    uVar3 = uVar3 + 1;
    fVar6 = (float)((double)(int)uVar3 +
                   (double)(&__xmm_41f00000000000000000000000000000)[-((int)uVar3 >> 0x1f)]) /
            (float)((double)(int)(param_2 - 1) +
                   (double)(&__xmm_41f00000000000000000000000000000)[-((int)(param_2 - 1) >> 0x1f)])
    ;
  } while (uVar3 < param_2);
  uVar4 = 1;
  do {
    fVar1 = in_ECX[uVar4];
    while ((uVar3 < param_2 && (fVar6 <= fVar1))) {
      fVar8 = (float)((double)(int)uVar4 +
                     (double)(&__xmm_41f00000000000000000000000000000)[-((int)uVar4 >> 0x1f)]);
      if (fVar1 != fVar7) {
        fVar8 = ((fVar6 - fVar7) / (fVar1 - fVar7) + fVar8) - 1.0;
      }
      param_1[uVar3] =
           fVar8 / (float)((double)(int)(in_EDX - 1) +
                          (double)(&__xmm_41f00000000000000000000000000000)
                                  [-((int)(in_EDX - 1) >> 0x1f)]);
      uVar3 = uVar3 + 1;
      fVar6 = (float)((double)(int)uVar3 +
                     (double)(&__xmm_41f00000000000000000000000000000)[-((int)uVar3 >> 0x1f)]) /
              (float)((double)(int)(param_2 - 1) +
                     (double)(&__xmm_41f00000000000000000000000000000)
                             [-((int)(param_2 - 1) >> 0x1f)]);
    }
    uVar4 = uVar4 + 1;
    fVar7 = fVar1;
  } while (uVar4 < in_EDX);
  if (uVar3 < param_2) {
    pfVar5 = param_1 + uVar3;
    for (iVar2 = param_2 - uVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar5 = 1.0;
      pfVar5 = pfVar5 + 1;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::InterpolateRow4_32F_SSE
// Address: 100b0c20   Size: 112 bytes
// Mangled: ?InterpolateRow4_32F_SSE@ImagingEngine@@YGXHHJJPBT__m128@@IPIAT2@I@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InterpolateRow4_32F_SSE(int,int,long,long,union __m128 const
   *,unsigned int,union __m128 * __restrict,unsigned int) */

void ImagingEngine::InterpolateRow4_32F_SSE
               (int param_1,int param_2,long param_3,long param_4,__m128 *param_5,uint param_6,
               __m128 *param_7,uint param_8)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int in_ECX;
  int in_EDX;
  __m128 *p_Var15;
  
  if (in_ECX < in_ECX + param_1) {
    p_Var15 = param_5 + (in_EDX * param_2 + in_ECX) * 0x10;
    do {
      if (p_Var15 <= param_5 + param_6 * 0x10) {
        pfVar2 = (float *)(param_3 + (param_2 * 4 + 4) * 4);
        fVar3 = pfVar2[1];
        fVar4 = pfVar2[2];
        fVar5 = pfVar2[3];
        fVar6 = *(float *)(param_3 + 0x14);
        fVar7 = *(float *)(param_3 + 0x18);
        fVar8 = *(float *)(param_3 + 0x1c);
        pfVar1 = (float *)(param_3 + param_2 * 4 * 4);
        fVar9 = pfVar1[1];
        fVar10 = pfVar1[2];
        fVar11 = pfVar1[3];
        fVar12 = *(float *)(param_3 + 4);
        fVar13 = *(float *)(param_3 + 8);
        fVar14 = *(float *)(param_3 + 0xc);
        *(float *)p_Var15 =
             (*pfVar2 + *pfVar1 + *(float *)(param_3 + 0x10) + *(float *)param_3) * 0.25;
        *(float *)(p_Var15 + 4) = (fVar3 + fVar9 + fVar6 + fVar12) * 0.25;
        *(float *)(p_Var15 + 8) = (fVar4 + fVar10 + fVar7 + fVar13) * 0.25;
        *(float *)(p_Var15 + 0xc) = (fVar5 + fVar11 + fVar8 + fVar14) * 0.25;
      }
      param_3 = param_3 + 0x20;
      p_Var15 = p_Var15 + 0x10;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::InterpolateRow4_16U_SSE2
// Address: 100b0ca0   Size: 573 bytes
// Mangled: ?InterpolateRow4_16U_SSE2@ImagingEngine@@YGXHHJJPBT__m128i@@IPIAT2@I@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void __stdcall ImagingEngine::InterpolateRow4_16U_SSE2(int,int,long,long,union __m128i const
   *,unsigned int,union __m128i * __restrict,unsigned int) */

void ImagingEngine::InterpolateRow4_16U_SSE2
               (int param_1,int param_2,long param_3,long param_4,__m128i *param_5,uint param_6,
               __m128i *param_7,uint param_8)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [16];
  short sVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  undefined1 auVar26 [16];
  int in_ECX;
  int in_EDX;
  __m128i *p_Var27;
  int iVar28;
  undefined1 *puVar29;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar2 = param_2 >> 1;
  param_1 = param_1 >> 1;
  iVar28 = in_ECX >> 1;
  if (iVar28 < param_1 + iVar28) {
    iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
    p_Var27 = param_5 + (in_EDX * iVar2 + iVar28) * 0x10;
    do {
      if ((*(int *)(iVar3 + 4) <
           `void___stdcall_ImagingEngine::InterpolatePixel4_16U_SSE2(long,long,long,__m128i_const*,unsigned_int,__m128i*___restrict,unsigned_int)'
           ::__l2::_thread_safe_static_guard_0__) &&
         (__Init_thread_header
                    (&`void___stdcall_ImagingEngine::InterpolatePixel4_16U_SSE2(long,long,long,__m128i_const*,unsigned_int,__m128i*___restrict,unsigned_int)'
                      ::__l2::_thread_safe_static_guard_0__),
         `void___stdcall_ImagingEngine::InterpolatePixel4_16U_SSE2(long,long,long,__m128i_const*,unsigned_int,__m128i*___restrict,unsigned_int)'
         ::__l2::_thread_safe_static_guard_0__ == -1)) {
        _ku4Alpha255 = (ushort *)0x0;
        uRam101d8284 = 0xffff0000;
        uRam101d8288 = 0;
        uRam101d828c = 0xffff0000;
        __Init_thread_footer
                  (&`void___stdcall_ImagingEngine::InterpolatePixel4_16U_SSE2(long,long,long,__m128i_const*,unsigned_int,__m128i*___restrict,unsigned_int)'
                    ::__l2::_thread_safe_static_guard_0__);
      }
      uVar10 = *(ushort *)param_3;
      uVar11 = *(ushort *)(param_3 + 2);
      uVar12 = *(ushort *)(param_3 + 4);
      uVar13 = *(ushort *)(param_3 + 6);
      uVar14 = *(ushort *)(param_3 + 8);
      uVar15 = *(ushort *)(param_3 + 10);
      uVar16 = *(ushort *)(param_3 + 0xc);
      uVar17 = *(ushort *)(param_3 + 0xe);
      puVar1 = (ushort *)(param_3 + iVar2 * 8 * 2);
      uVar18 = *puVar1;
      uVar19 = puVar1[1];
      uVar20 = puVar1[2];
      uVar21 = puVar1[3];
      uVar22 = puVar1[4];
      uVar23 = puVar1[5];
      uVar24 = puVar1[6];
      uVar25 = puVar1[7];
      if ((*(int *)(iVar3 + 4) <
           `union___m128i___stdcall_ImagingEngine::Normalize4_32U_SSE2(__m128i)'::__l2::
           _thread_safe_static_guard_0__) &&
         (__Init_thread_header
                    (&`union___m128i___stdcall_ImagingEngine::Normalize4_32U_SSE2(__m128i)'::__l2::
                      _thread_safe_static_guard_0__),
         `union___m128i___stdcall_ImagingEngine::Normalize4_32U_SSE2(__m128i)'::__l2::
         _thread_safe_static_guard_0__ == -1)) {
        _ku4Point5 = &DAT_00000002;
        iRam101d8244 = 2;
        iRam101d8248 = 2;
        iRam101d824c = 2;
        __Init_thread_footer
                  (&`union___m128i___stdcall_ImagingEngine::Normalize4_32U_SSE2(__m128i)'::__l2::
                    _thread_safe_static_guard_0__);
      }
      puVar29 = _ku4Point5 + (uint)uVar14 + (uint)uVar10 + (uint)uVar22 + (uint)uVar18;
      uVar32 = (uint)uVar15 + (uint)uVar11 + (uint)uVar23 + (uint)uVar19 + iRam101d8244;
      uVar33 = (uint)uVar16 + (uint)uVar12 + (uint)uVar24 + (uint)uVar20 + iRam101d8248;
      uVar34 = (uint)uVar17 + (uint)uVar13 + (uint)uVar25 + (uint)uVar21 + iRam101d824c;
      puVar1 = (ushort *)(param_3 + (iVar2 * 8 + 8) * 2);
      iVar28 = (uint)*(ushort *)(param_3 + 0x18) + (uint)*(ushort *)(param_3 + 0x10) +
               (uint)puVar1[4] + (uint)*puVar1;
      iStack_1c = (uint)*(ushort *)(param_3 + 0x1a) + (uint)*(ushort *)(param_3 + 0x12) +
                  (uint)puVar1[5] + (uint)puVar1[1];
      iStack_18 = (uint)*(ushort *)(param_3 + 0x1c) + (uint)*(ushort *)(param_3 + 0x14) +
                  (uint)puVar1[6] + (uint)puVar1[2];
      iStack_14 = (uint)*(ushort *)(param_3 + 0x1e) + (uint)*(ushort *)(param_3 + 0x16) +
                  (uint)puVar1[7] + (uint)puVar1[3];
      uVar4 = CONCAT26((short)((uint)iStack_1c >> 0x10),CONCAT24((short)iStack_1c,iVar28));
      auVar5._8_2_ = (short)iStack_18;
      auVar5._0_8_ = uVar4;
      auVar5._10_2_ = (short)((uint)iStack_18 >> 0x10);
      auVar31._12_2_ = (short)iStack_14;
      auVar31._0_12_ = auVar5;
      auVar31._14_2_ = (short)((uint)iStack_14 >> 0x10);
      if (*(int *)(iVar3 + 4) <
          `union___m128i___stdcall_ImagingEngine::Normalize4_32U_SSE2(__m128i)'::__l2::
          _thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&`union___m128i___stdcall_ImagingEngine::Normalize4_32U_SSE2(__m128i)'::__l2::
                    _thread_safe_static_guard_0__);
        if (`union___m128i___stdcall_ImagingEngine::Normalize4_32U_SSE2(__m128i)'::__l2::
            _thread_safe_static_guard_0__ == -1) {
          _ku4Point5 = &DAT_00000002;
          iRam101d8244 = 2;
          iRam101d8248 = 2;
          iRam101d824c = 2;
          __Init_thread_footer
                    (&`union___m128i___stdcall_ImagingEngine::Normalize4_32U_SSE2(__m128i)'::__l2::
                      _thread_safe_static_guard_0__);
        }
        iStack_1c = (int)((ulonglong)uVar4 >> 0x20);
        iStack_18 = auVar5._8_4_;
        iStack_14 = auVar31._12_4_;
      }
      if (p_Var27 <= param_5 + param_6 * 0x10) {
        sVar7 = (short)((uint)(iStack_1c + iRam101d8244) >> 2);
        sVar8 = (short)((uint)(iStack_18 + iRam101d8248) >> 2);
        sVar9 = (short)((uint)(iStack_14 + iRam101d824c) >> 2);
        auVar30._0_4_ = (int)(short)((uint)puVar29 >> 2);
        auVar30._4_4_ = (int)(short)(uVar32 >> 2);
        auVar30._8_4_ = (int)(short)(uVar33 >> 2);
        auVar30._12_4_ = (int)(short)(uVar34 >> 2);
        auVar6._4_2_ = sVar7;
        auVar6._0_4_ = (int)(short)((uint)(_ku4Point5 + iVar28) >> 2);
        auVar6._6_2_ = sVar7 >> 0xf;
        auVar6._8_2_ = sVar8;
        auVar6._10_2_ = sVar8 >> 0xf;
        auVar6._12_2_ = sVar9;
        auVar6._14_2_ = sVar9 >> 0xf;
        auVar31 = packssdw(auVar30,auVar6);
        auVar26._4_4_ = uRam101d8284;
        auVar26._0_4_ = _ku4Alpha255;
        auVar26._8_4_ = uRam101d8288;
        auVar26._12_4_ = uRam101d828c;
        *(undefined1 (*) [16])p_Var27 = auVar31 | auVar26;
      }
      param_3 = param_3 + 0x20;
      p_Var27 = p_Var27 + 0x10;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::InterpolateRow4_8U_SSE2
// Address: 100b0ef0   Size: 561 bytes
// Mangled: ?InterpolateRow4_8U_SSE2@ImagingEngine@@YGXHHJJPBT__m128i@@IPIAT2@I@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void __stdcall ImagingEngine::InterpolateRow4_8U_SSE2(int,int,long,long,union __m128i const
   *,unsigned int,union __m128i * __restrict,unsigned int) */

void ImagingEngine::InterpolateRow4_8U_SSE2
               (int param_1,int param_2,long param_3,long param_4,__m128i *param_5,uint param_6,
               __m128i *param_7,uint param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  ushort uVar20;
  ushort uVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  undefined1 auVar25 [16];
  undefined6 uVar26;
  undefined8 uVar27;
  unkbyte10 Var28;
  undefined1 auVar29 [12];
  undefined1 auVar30 [14];
  undefined1 auVar31 [16];
  ushort uVar32;
  undefined1 auVar33 [12];
  undefined1 auVar34 [14];
  short sVar35;
  ushort uVar36;
  int in_ECX;
  int in_EDX;
  __m128i *p_Var37;
  int iVar38;
  ushort uVar39;
  __m128i _Var40;
  __m128i _Var41;
  ushort uVar42;
  __m128i _Var43;
  __m128i _Var44;
  ushort uVar45;
  __m128i _Var46;
  __m128i _Var47;
  ushort uVar48;
  __m128i _Var49;
  __m128i _Var50;
  ushort uVar51;
  __m128i _Var52;
  __m128i _Var53;
  ushort uVar54;
  __m128i _Var55;
  __m128i _Var56;
  ushort uVar57;
  __m128i _Var58;
  __m128i _Var59;
  ushort uVar60;
  __m128i _Var61;
  char cVar62;
  char cVar63;
  char cVar64;
  char cVar65;
  char cVar66;
  char cVar67;
  char cVar68;
  char cVar69;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  iVar18 = param_2 >> 2;
  param_1 = param_1 >> 2;
  iVar38 = in_ECX >> 2;
  if (iVar38 < param_1 + iVar38) {
    iVar19 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
    p_Var37 = param_5 + (in_EDX * iVar18 + iVar38) * 0x10;
    do {
      if ((*(int *)(iVar19 + 4) <
           `void___stdcall_ImagingEngine::InterpolatePixel4_8U_SSE2(long,long,long,__m128i_const*,unsigned_int,__m128i*___restrict,unsigned_int)'
           ::__l2::_thread_safe_static_guard_0__) &&
         (__Init_thread_header
                    (&`void___stdcall_ImagingEngine::InterpolatePixel4_8U_SSE2(long,long,long,__m128i_const*,unsigned_int,__m128i*___restrict,unsigned_int)'
                      ::__l2::_thread_safe_static_guard_0__),
         `void___stdcall_ImagingEngine::InterpolatePixel4_8U_SSE2(long,long,long,__m128i_const*,unsigned_int,__m128i*___restrict,unsigned_int)'
         ::__l2::_thread_safe_static_guard_0__ == -1)) {
        _ku4Alpha255 = &DAT_ff000000;
        _uRam101d82a4 = 0xff000000;
        _uRam101d82a8 = 0xff000000;
        _uRam101d82ac = 0xff000000;
        __Init_thread_footer
                  (&`void___stdcall_ImagingEngine::InterpolatePixel4_8U_SSE2(long,long,long,__m128i_const*,unsigned_int,__m128i*___restrict,unsigned_int)'
                    ::__l2::_thread_safe_static_guard_0__);
      }
      uVar2 = *(undefined4 *)param_3;
      uVar6 = *(undefined4 *)(param_3 + 4);
      uVar10 = *(undefined4 *)(param_3 + 8);
      uVar14 = *(undefined4 *)(param_3 + 0xc);
      puVar1 = (undefined4 *)(param_3 + iVar18 * 4 * 4);
      uVar3 = *puVar1;
      uVar7 = puVar1[1];
      uVar11 = puVar1[2];
      uVar15 = puVar1[3];
      if ((*(int *)(iVar19 + 4) <
           `union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'::__l2::
           _thread_safe_static_guard_0__) &&
         (__Init_thread_header
                    (&`union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'::__l2::
                      _thread_safe_static_guard_0__),
         `union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'::__l2::
         _thread_safe_static_guard_0__ == -1)) {
        _ku4Point5 = &DAT_00020002;
        puRam101d8264 = &DAT_00020002;
        puRam101d8268 = &DAT_00020002;
        puRam101d826c = &DAT_00020002;
        __Init_thread_footer
                  (&`union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'::__l2::
                    _thread_safe_static_guard_0__);
      }
      uVar4 = *(undefined4 *)(param_3 + 0x10);
      uVar8 = *(undefined4 *)(param_3 + 0x14);
      uVar12 = *(undefined4 *)(param_3 + 0x18);
      uVar16 = *(undefined4 *)(param_3 + 0x1c);
      puVar1 = (undefined4 *)(param_3 + (iVar18 * 4 + 4) * 4);
      uVar5 = *puVar1;
      uVar9 = puVar1[1];
      uVar13 = puVar1[2];
      uVar17 = puVar1[3];
      uVar39 = (ushort)((ushort)(byte)uVar6 + (ushort)(byte)uVar2 +
                        (ushort)(byte)uVar7 + (ushort)(byte)uVar3 + _ku4Point5) >> 2;
      uVar42 = (ushort)((ushort)(byte)((uint)uVar6 >> 8) + (ushort)(byte)((uint)uVar2 >> 8) +
                        (ushort)(byte)((uint)uVar7 >> 8) + (ushort)(byte)((uint)uVar3 >> 8) +
                       `union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'::__l2::
                       ku4Point5_2) >> 2;
      uVar45 = (ushort)((ushort)(byte)((uint)uVar6 >> 0x10) + ((ushort)((uint)uVar2 >> 0x10) & 0xff)
                        + (ushort)(byte)((uint)uVar7 >> 0x10) + (ushort)(byte)((uint)uVar3 >> 0x10)
                       + (short)puRam101d8264) >> 2;
      uVar48 = (ushort)((ushort)(byte)((uint)uVar6 >> 0x18) + (ushort)(byte)((uint)uVar2 >> 0x18) +
                        (ushort)(byte)((uint)uVar7 >> 0x18) + (ushort)(byte)((uint)uVar3 >> 0x18) +
                       puRam101d8264._2_2_) >> 2;
      uVar51 = (ushort)((ushort)(byte)uVar14 + ((ushort)uVar10 & 0xff) +
                        (ushort)(byte)uVar15 + (ushort)(byte)uVar11 + (short)puRam101d8268) >> 2;
      uVar54 = (ushort)((ushort)(byte)((uint)uVar14 >> 8) + (ushort)(byte)((uint)uVar10 >> 8) +
                        (ushort)(byte)((uint)uVar15 >> 8) + (ushort)(byte)((uint)uVar11 >> 8) +
                       puRam101d8268._2_2_) >> 2;
      uVar57 = (ushort)((ushort)(byte)((uint)uVar14 >> 0x10) +
                        ((ushort)((uint)uVar10 >> 0x10) & 0xff) +
                        (ushort)(byte)((uint)uVar15 >> 0x10) + (ushort)(byte)((uint)uVar11 >> 0x10)
                       + (short)puRam101d826c) >> 2;
      uVar60 = (ushort)((ushort)(byte)((uint)uVar14 >> 0x18) + (ushort)(byte)((uint)uVar10 >> 0x18)
                        + (ushort)(byte)((uint)uVar15 >> 0x18) +
                          (ushort)(byte)((uint)uVar11 >> 0x18) + puRam101d826c._2_2_) >> 2;
      sVar35 = (ushort)(byte)uVar8 + (ushort)(byte)uVar4 + (ushort)(byte)uVar9 + (ushort)(byte)uVar5
      ;
      sStack_1e = (ushort)(byte)((uint)uVar8 >> 8) + (ushort)(byte)((uint)uVar4 >> 8) +
                  (ushort)(byte)((uint)uVar9 >> 8) + (ushort)(byte)((uint)uVar5 >> 8);
      sStack_1c = (ushort)(byte)((uint)uVar8 >> 0x10) + ((ushort)((uint)uVar4 >> 0x10) & 0xff) +
                  (ushort)(byte)((uint)uVar9 >> 0x10) + (ushort)(byte)((uint)uVar5 >> 0x10);
      sStack_1a = (ushort)(byte)((uint)uVar8 >> 0x18) + (ushort)(byte)((uint)uVar4 >> 0x18) +
                  (ushort)(byte)((uint)uVar9 >> 0x18) + (ushort)(byte)((uint)uVar5 >> 0x18);
      sStack_18 = (ushort)(byte)uVar16 + ((ushort)uVar12 & 0xff) +
                  (ushort)(byte)uVar17 + (ushort)(byte)uVar13;
      sStack_16 = (ushort)(byte)((uint)uVar16 >> 8) + (ushort)(byte)((uint)uVar12 >> 8) +
                  (ushort)(byte)((uint)uVar17 >> 8) + (ushort)(byte)((uint)uVar13 >> 8);
      sStack_14 = (ushort)(byte)((uint)uVar16 >> 0x10) + ((ushort)((uint)uVar12 >> 0x10) & 0xff) +
                  (ushort)(byte)((uint)uVar17 >> 0x10) + (ushort)(byte)((uint)uVar13 >> 0x10);
      sStack_12 = (ushort)(byte)((uint)uVar16 >> 0x18) + (ushort)(byte)((uint)uVar12 >> 0x18) +
                  (ushort)(byte)((uint)uVar17 >> 0x18) + (ushort)(byte)((uint)uVar13 >> 0x18);
      uVar2 = CONCAT13((char)((ushort)sStack_1e >> 8),CONCAT12((char)sStack_1e,sVar35));
      uVar26 = CONCAT15((char)((ushort)sStack_1c >> 8),CONCAT14((char)sStack_1c,uVar2));
      uVar27 = CONCAT17((char)((ushort)sStack_1a >> 8),CONCAT16((char)sStack_1a,uVar26));
      Var28 = CONCAT19((char)((ushort)sStack_18 >> 8),CONCAT18((char)sStack_18,uVar27));
      auVar29[10] = (char)sStack_16;
      auVar29._0_10_ = Var28;
      auVar29[0xb] = (char)((ushort)sStack_16 >> 8);
      auVar30[0xc] = (char)sStack_14;
      auVar30._0_12_ = auVar29;
      auVar30[0xd] = (char)((ushort)sStack_14 >> 8);
      auVar25[0xe] = (char)sStack_12;
      auVar25._0_14_ = auVar30;
      auVar25[0xf] = (char)((ushort)sStack_12 >> 8);
      if (*(int *)(iVar19 + 4) <
          `union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'::__l2::
          _thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&`union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'::__l2::
                    _thread_safe_static_guard_0__);
        if (`union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'::__l2::
            _thread_safe_static_guard_0__ == -1) {
          _ku4Point5 = &DAT_00020002;
          puRam101d8264 = &DAT_00020002;
          puRam101d8268 = &DAT_00020002;
          puRam101d826c = &DAT_00020002;
          __Init_thread_footer
                    (&`union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'::__l2::
                      _thread_safe_static_guard_0__);
        }
        sStack_1e = (short)((uint)uVar2 >> 0x10);
        sStack_1c = (short)((uint6)uVar26 >> 0x20);
        sStack_1a = (short)((ulonglong)uVar27 >> 0x30);
        sStack_18 = (short)((unkuint10)Var28 >> 0x40);
        sStack_16 = auVar29._10_2_;
        sStack_14 = auVar30._12_2_;
        sStack_12 = auVar25._14_2_;
      }
      if (p_Var37 <= param_5 + param_6 * 0x10) {
        uVar36 = sVar35 + _ku4Point5;
        cVar62 = (char)(uVar36 >> 2);
        cVar63 = (char)((ushort)(sStack_1e +
                                `union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'
                                ::__l2::ku4Point5_2) >> 2);
        cVar64 = (char)((ushort)(sStack_1c + (short)puRam101d8264) >> 2);
        cVar65 = (char)((ushort)(sStack_1a + puRam101d8264._2_2_) >> 2);
        cVar66 = (char)((ushort)(sStack_18 + (short)puRam101d8268) >> 2);
        cVar67 = (char)((ushort)(sStack_16 + puRam101d8268._2_2_) >> 2);
        cVar68 = (char)((ushort)(sStack_14 + (short)puRam101d826c) >> 2);
        cVar69 = (char)((ushort)(sStack_12 + puRam101d826c._2_2_) >> 2);
        uVar32 = CONCAT11((byte)(uVar36 >> 10),cVar62);
        uVar2 = CONCAT13((byte)((ushort)(sStack_1e +
                                        `union___m128i___stdcall_ImagingEngine::Normalize4_16U_SSE2(__m128i)'
                                        ::__l2::ku4Point5_2) >> 10),CONCAT12(cVar63,uVar32));
        uVar26 = CONCAT15((byte)((ushort)(sStack_1c + (short)puRam101d8264) >> 10),
                          CONCAT14(cVar64,uVar2));
        uVar27 = CONCAT17((byte)((ushort)(sStack_1a + puRam101d8264._2_2_) >> 10),
                          CONCAT16(cVar65,uVar26));
        Var28 = CONCAT19((byte)((ushort)(sStack_18 + (short)puRam101d8268) >> 10),
                         CONCAT18(cVar66,uVar27));
        auVar33[10] = cVar67;
        auVar33._0_10_ = Var28;
        auVar33[0xb] = (byte)((ushort)(sStack_16 + puRam101d8268._2_2_) >> 10);
        auVar34[0xc] = cVar68;
        auVar34._0_12_ = auVar33;
        auVar34[0xd] = (byte)((ushort)(sStack_14 + (short)puRam101d826c) >> 10);
        auVar31[0xe] = cVar69;
        auVar31._0_14_ = auVar34;
        auVar31[0xf] = (byte)((ushort)(sStack_12 + puRam101d826c._2_2_) >> 10);
        uVar36 = (ushort)((uint)uVar2 >> 0x10);
        uVar20 = (ushort)((uint6)uVar26 >> 0x20);
        uVar21 = (ushort)((ulonglong)uVar27 >> 0x30);
        sVar35 = (short)((unkuint10)Var28 >> 0x40);
        sVar22 = auVar33._10_2_;
        sVar23 = auVar34._12_2_;
        sVar24 = auVar31._14_2_;
        _Var40 = (__m128i)((uVar42 != 0) * (uVar42 < 0x100) * (char)uVar42 - (0xff < uVar42) |
                          `void___stdcall_ImagingEngine::InterpolatePixel4_8U_SSE2(long,long,long,__m128i_const*,unsigned_int,__m128i*___restrict,unsigned_int)'
                          ::__l2::ku4Alpha255_1);
        _Var41 = (__m128i)((uVar45 != 0) * (uVar45 < 0x100) * (char)uVar45 - (0xff < uVar45) |
                          bRam101d82a2);
        _Var43 = (__m128i)((uVar48 != 0) * (uVar48 < 0x100) * (char)uVar48 - (0xff < uVar48) |
                          bRam101d82a3);
        _Var44 = (__m128i)((uVar51 != 0) * (uVar51 < 0x100) * (char)uVar51 - (0xff < uVar51) |
                          (byte)uRam101d82a4);
        _Var46 = (__m128i)((uVar54 != 0) * (uVar54 < 0x100) * (char)uVar54 - (0xff < uVar54) |
                          uRam101d82a4._1_1_);
        _Var47 = (__m128i)((uVar57 != 0) * (uVar57 < 0x100) * (char)uVar57 - (0xff < uVar57) |
                          bRam101d82a6);
        _Var49 = (__m128i)((uVar60 != 0) * (uVar60 < 0x100) * (char)uVar60 - (0xff < uVar60) |
                          bRam101d82a7);
        _Var50 = (__m128i)((uVar32 != 0) * (uVar32 < 0x100) * cVar62 - (0xff < uVar32) |
                          (byte)uRam101d82a8);
        _Var52 = (__m128i)((uVar36 != 0) * (uVar36 < 0x100) * cVar63 - (0xff < uVar36) |
                          uRam101d82a8._1_1_);
        _Var53 = (__m128i)((uVar20 != 0) * (uVar20 < 0x100) * cVar64 - (0xff < uVar20) |
                          bRam101d82aa);
        _Var55 = (__m128i)((uVar21 != 0) * (uVar21 < 0x100) * cVar65 - (0xff < uVar21) |
                          bRam101d82ab);
        _Var56 = (__m128i)((0 < sVar35) * (sVar35 < 0x100) * cVar66 - (0xff < sVar35) |
                          (byte)uRam101d82ac);
        _Var58 = (__m128i)((0 < sVar22) * (sVar22 < 0x100) * cVar67 - (0xff < sVar22) |
                          uRam101d82ac._1_1_);
        _Var59 = (__m128i)((0 < sVar23) * (sVar23 < 0x100) * cVar68 - (0xff < sVar23) | bRam101d82ae
                          );
        _Var61 = (__m128i)((0 < sVar24) * (sVar24 < 0x100) * cVar69 - (0xff < sVar24) | bRam101d82af
                          );
        *p_Var37 = (__m128i)((uVar39 != 0) * (uVar39 < 0x100) * (char)uVar39 - (0xff < uVar39) |
                            (byte)`void___stdcall_ImagingEngine::InterpolatePixel4_8U_SSE2(long,long,long,__m128i_const*,unsigned_int,__m128i*___restrict,unsigned_int)'
                                  ::__l2::ku4Alpha255);
        p_Var37[1] = _Var40;
        p_Var37[2] = _Var41;
        p_Var37[3] = _Var43;
        p_Var37[4] = _Var44;
        p_Var37[5] = _Var46;
        p_Var37[6] = _Var47;
        p_Var37[7] = _Var49;
        p_Var37[8] = _Var50;
        p_Var37[9] = _Var52;
        p_Var37[10] = _Var53;
        p_Var37[0xb] = _Var55;
        p_Var37[0xc] = _Var56;
        p_Var37[0xd] = _Var58;
        p_Var37[0xe] = _Var59;
        p_Var37[0xf] = _Var61;
      }
      param_3 = param_3 + 0x20;
      p_Var37 = p_Var37 + 0x10;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::InterpolateRectFromChild<unsigned_char,int>
// Address: 100b20c0   Size: 619 bytes
// Mangled: ??$InterpolateRectFromChild@EH@ImagingEngine@@YGXPIAEIPBEIABU?$RectT@UIntegerTypes@ImagingEngine@@@0@ABVTileRef@0@ABVImageLevelInfo@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InterpolateRectFromChild<unsigned char,int>(unsigned char *
   __restrict,unsigned int,unsigned char const *,unsigned int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,class ImagingEngine::TileRef const &,class
   ImagingEngine::ImageLevelInfo const &) */

void ImagingEngine::InterpolateRectFromChild<unsigned_char,int>
               (uchar *param_1,uint param_2,uchar *param_3,uint param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,TileRef *param_6,ImageLevelInfo *param_7)

{
  byte *pbVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte bVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  uint local_14;
  int local_c;
  uint local_8;
  
  local_14 = *(uint *)param_3;
  uVar11 = *(uint *)(param_3 + 8);
  uVar9 = uVar11 - local_14;
  uVar11 = (((int)uVar11 >> 0x1f) - ((int)local_14 >> 0x1f)) - (uint)(uVar11 < local_14);
  if ((-2 < (int)uVar11) &&
     ((((uVar11 < 0x80000000 || (0x7fffffff < uVar9)) && ((int)uVar11 < 1)) &&
      (((int)uVar11 < 0 || (uVar9 < 0x80000000)))))) {
    local_2c = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar9 = local_2c / uVar9;
    uVar11 = *(uint *)(param_3 + 0xc);
    uVar12 = *(uint *)(param_3 + 4);
    uVar5 = uVar11 - uVar12;
    uVar11 = (((int)uVar11 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar11 < uVar12);
    if ((-2 < (int)uVar11) &&
       (((uVar11 < 0x80000000 || (0x7fffffff < uVar5)) &&
        (((int)uVar11 < 1 && (((int)uVar11 < 0 || (uVar5 < 0x80000000)))))))) {
      local_8 = *(uint *)param_5[1].pad_0x0;
      uVar5 = local_8 / uVar5;
      bVar4 = (byte)*(undefined4 *)(param_4 + 8);
      iVar6 = 1 << (bVar4 & 0x1f);
      uVar12 = (uint)(*(int *)param_5->pad_0x0 + -1 + iVar6) >> (bVar4 & 0x1f);
      uVar11 = ((local_2c - 1) + uVar12) / local_2c;
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      if (uVar11 <= *(int *)param_4 + 1U) {
        if (uVar12 == 0) {
          uVar12 = 1;
        }
        local_2c = (uVar12 - 1) % local_2c + 1;
      }
      uVar12 = (uint)(iVar6 + -1 + *(int *)(param_5->pad_0x0 + 4)) >> (bVar4 & 0x1f);
      uVar11 = ((local_8 - 1) + uVar12) / local_8;
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      if (uVar11 <= *(int *)(param_4 + 4) + 1U) {
        if (uVar12 == 0) {
          uVar12 = 1;
        }
        local_8 = (uVar12 - 1) % local_8 + 1;
      }
      local_c = 0;
      if (0 < (int)local_2c) {
        do {
          local_24 = 0;
          local_28 = *(int *)(param_3 + 4);
          if (0 < (int)local_8) {
            do {
              iVar6 = 0;
              iVar13 = 0;
              iVar10 = 0;
              local_18 = 0;
              local_1c = 0;
              local_30 = 0;
              if (0 < (int)uVar5) {
                iVar8 = local_24;
                do {
                  if ((int)local_8 <= iVar8) break;
                  pbVar3 = param_1 + (*(int *)((int)&param_5->field_0x8 + 4) * iVar8 + local_c) * 4;
                  iVar7 = 0;
                  if (0 < (int)uVar9) {
                    do {
                      if ((int)local_2c <= local_c + iVar7) break;
                      iVar7 = iVar7 + 1;
                      iVar13 = iVar13 + (uint)*pbVar3;
                      iVar10 = iVar10 + 1;
                      iVar6 = iVar6 + (uint)pbVar3[1];
                      local_18 = local_18 + (uint)pbVar3[2];
                      pbVar1 = pbVar3 + 3;
                      pbVar3 = pbVar3 + 4;
                      local_1c = local_1c + (uint)*pbVar1;
                    } while (iVar7 < (int)uVar9);
                  }
                  local_30 = local_30 + 1;
                  iVar8 = iVar8 + 1;
                } while (local_30 < (int)uVar5);
              }
              iVar8 = *(int *)((int)&param_5->field_0x8 + 4) * local_28;
              local_28 = local_28 + 1;
              puVar2 = (undefined1 *)(in_ECX + (iVar8 + local_14) * 4);
              *puVar2 = (char)(iVar13 / iVar10);
              puVar2[1] = (char)(iVar6 / iVar10);
              puVar2[2] = (char)(local_18 / iVar10);
              puVar2[3] = (char)(local_1c / iVar10);
              local_24 = local_24 + uVar5;
            } while (local_24 < (int)local_8);
          }
          local_c = local_c + uVar9;
          local_14 = local_14 + 1;
        } while (local_c < (int)local_2c);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::InterpolateRectFromChild<unsigned_short,int>
// Address: 100b2340   Size: 623 bytes
// Mangled: ??$InterpolateRectFromChild@GH@ImagingEngine@@YGXPIAGIPBGIABU?$RectT@UIntegerTypes@ImagingEngine@@@0@ABVTileRef@0@ABVImageLevelInfo@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InterpolateRectFromChild<unsigned short,int>(unsigned short *
   __restrict,unsigned int,unsigned short const *,unsigned int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,class ImagingEngine::TileRef const &,class
   ImagingEngine::ImageLevelInfo const &) */

void ImagingEngine::InterpolateRectFromChild<unsigned_short,int>
               (ushort *param_1,uint param_2,ushort *param_3,uint param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,TileRef *param_6,ImageLevelInfo *param_7)

{
  ushort *puVar1;
  undefined2 *puVar2;
  ushort *puVar3;
  byte bVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  uint local_14;
  int local_c;
  uint local_8;
  
  local_14 = *(uint *)param_3;
  uVar11 = *(uint *)(param_3 + 4);
  uVar9 = uVar11 - local_14;
  uVar11 = (((int)uVar11 >> 0x1f) - ((int)local_14 >> 0x1f)) - (uint)(uVar11 < local_14);
  if ((-2 < (int)uVar11) &&
     ((((uVar11 < 0x80000000 || (0x7fffffff < uVar9)) && ((int)uVar11 < 1)) &&
      (((int)uVar11 < 0 || (uVar9 < 0x80000000)))))) {
    local_2c = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar9 = local_2c / uVar9;
    uVar11 = *(uint *)(param_3 + 6);
    uVar12 = *(uint *)(param_3 + 2);
    uVar5 = uVar11 - uVar12;
    uVar11 = (((int)uVar11 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar11 < uVar12);
    if ((-2 < (int)uVar11) &&
       (((uVar11 < 0x80000000 || (0x7fffffff < uVar5)) &&
        (((int)uVar11 < 1 && (((int)uVar11 < 0 || (uVar5 < 0x80000000)))))))) {
      local_8 = *(uint *)param_5[1].pad_0x0;
      uVar5 = local_8 / uVar5;
      bVar4 = (byte)*(undefined4 *)(param_4 + 8);
      iVar6 = 1 << (bVar4 & 0x1f);
      uVar12 = (uint)(*(int *)param_5->pad_0x0 + -1 + iVar6) >> (bVar4 & 0x1f);
      uVar11 = ((local_2c - 1) + uVar12) / local_2c;
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      if (uVar11 <= *(int *)param_4 + 1U) {
        if (uVar12 == 0) {
          uVar12 = 1;
        }
        local_2c = (uVar12 - 1) % local_2c + 1;
      }
      uVar12 = (uint)(iVar6 + -1 + *(int *)(param_5->pad_0x0 + 4)) >> (bVar4 & 0x1f);
      uVar11 = ((local_8 - 1) + uVar12) / local_8;
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      if (uVar11 <= *(int *)(param_4 + 4) + 1U) {
        if (uVar12 == 0) {
          uVar12 = 1;
        }
        local_8 = (uVar12 - 1) % local_8 + 1;
      }
      local_c = 0;
      if (0 < (int)local_2c) {
        do {
          local_24 = 0;
          local_28 = *(int *)(param_3 + 2);
          if (0 < (int)local_8) {
            do {
              iVar6 = 0;
              iVar13 = 0;
              iVar10 = 0;
              local_18 = 0;
              local_1c = 0;
              local_30 = 0;
              if (0 < (int)uVar5) {
                iVar8 = local_24;
                do {
                  if ((int)local_8 <= iVar8) break;
                  puVar3 = param_1 + (*(int *)((int)&param_5->field_0x8 + 4) * iVar8 + local_c) * 4;
                  iVar7 = 0;
                  if (0 < (int)uVar9) {
                    do {
                      if ((int)local_2c <= local_c + iVar7) break;
                      iVar7 = iVar7 + 1;
                      iVar13 = iVar13 + (uint)*puVar3;
                      iVar10 = iVar10 + 1;
                      iVar6 = iVar6 + (uint)puVar3[1];
                      local_18 = local_18 + (uint)puVar3[2];
                      puVar1 = puVar3 + 3;
                      puVar3 = puVar3 + 4;
                      local_1c = local_1c + (uint)*puVar1;
                    } while (iVar7 < (int)uVar9);
                  }
                  local_30 = local_30 + 1;
                  iVar8 = iVar8 + 1;
                } while (local_30 < (int)uVar5);
              }
              iVar8 = *(int *)((int)&param_5->field_0x8 + 4) * local_28;
              local_28 = local_28 + 1;
              puVar2 = (undefined2 *)(in_ECX + (iVar8 + local_14) * 8);
              *puVar2 = (short)(iVar13 / iVar10);
              puVar2[1] = (short)(iVar6 / iVar10);
              puVar2[2] = (short)(local_18 / iVar10);
              puVar2[3] = (short)(local_1c / iVar10);
              local_24 = local_24 + uVar5;
            } while (local_24 < (int)local_8);
          }
          local_c = local_c + uVar9;
          local_14 = local_14 + 1;
        } while (local_c < (int)local_2c);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::InterpolateRectFromChild<float,float>
// Address: 100b25c0   Size: 615 bytes
// Mangled: ??$InterpolateRectFromChild@MM@ImagingEngine@@YGXPIAMIPBMIABU?$RectT@UIntegerTypes@ImagingEngine@@@0@ABVTileRef@0@ABVImageLevelInfo@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InterpolateRectFromChild<float,float>(float * __restrict,unsigned
   int,float const *,unsigned int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,class ImagingEngine::TileRef const &,class ImagingEngine::ImageLevelInfo const &) */

void ImagingEngine::InterpolateRectFromChild<float,float>
               (float *param_1,uint param_2,float *param_3,uint param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,TileRef *param_6,ImageLevelInfo *param_7)

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  byte bVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_20;
  float local_1c;
  float local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_1c = *param_3;
  fVar13 = param_3[2];
  uVar8 = (int)fVar13 - (int)local_1c;
  uVar10 = (((int)fVar13 >> 0x1f) - ((int)local_1c >> 0x1f)) - (uint)((uint)fVar13 < (uint)local_1c)
  ;
  if ((-2 < (int)uVar10) &&
     ((((uVar10 < 0x80000000 || (0x7fffffff < uVar8)) && ((int)uVar10 < 1)) &&
      (((int)uVar10 < 0 || (uVar8 < 0x80000000)))))) {
    uVar10 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar8 = uVar10 / uVar8;
    fVar13 = param_3[3];
    fVar14 = param_3[1];
    uVar5 = (int)fVar13 - (int)fVar14;
    uVar9 = (((int)fVar13 >> 0x1f) - ((int)fVar14 >> 0x1f)) - (uint)((uint)fVar13 < (uint)fVar14);
    if ((-2 < (int)uVar9) &&
       (((uVar9 < 0x80000000 || (0x7fffffff < uVar5)) &&
        (((int)uVar9 < 1 && (((int)uVar9 < 0 || (uVar5 < 0x80000000)))))))) {
      local_8 = *(uint *)param_5[1].pad_0x0;
      uVar5 = local_8 / uVar5;
      bVar4 = (byte)*(undefined4 *)(param_4 + 8);
      iVar6 = 1 << (bVar4 & 0x1f);
      uVar2 = (uint)(*(int *)param_5->pad_0x0 + -1 + iVar6) >> (bVar4 & 0x1f);
      uVar9 = ((uVar2 - 1) + uVar10) / uVar10;
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      if (uVar9 <= *(int *)param_4 + 1U) {
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        uVar10 = (uVar2 - 1) % uVar10 + 1;
      }
      uVar2 = (uint)(*(int *)(param_5->pad_0x0 + 4) + iVar6 + -1) >> (bVar4 & 0x1f);
      uVar9 = ((uVar2 - 1) + local_8) / local_8;
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      if (uVar9 <= *(int *)(param_4 + 4) + 1U) {
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        local_8 = (uVar2 - 1) % local_8 + 1;
      }
      iVar6 = 0;
      if (0 < (int)uVar10) {
        do {
          local_10 = 0;
          local_14 = param_3[1];
          if (0 < (int)local_8) {
            do {
              local_c = 0;
              fVar13 = 0.0;
              local_20 = 0;
              fVar14 = 0.0;
              fVar15 = 0.0;
              fVar16 = 0.0;
              iVar11 = 0;
              if (0 < (int)uVar5) {
                iVar11 = local_10;
                do {
                  if ((int)local_8 <= iVar11) break;
                  iVar7 = 0;
                  pfVar3 = param_1 + (*(int *)((int)&param_5->field_0x8 + 4) * iVar11 + iVar6) * 4;
                  if (0 < (int)uVar8) {
                    do {
                      if ((int)uVar10 <= iVar7 + iVar6) break;
                      pfVar1 = pfVar3 + 3;
                      iVar7 = iVar7 + 1;
                      fVar13 = fVar13 + *pfVar3;
                      fVar14 = fVar14 + pfVar3[1];
                      fVar15 = fVar15 + pfVar3[2];
                      pfVar3 = pfVar3 + 4;
                      fVar16 = fVar16 + *pfVar1;
                      local_c = local_c + 1;
                    } while (iVar7 < (int)uVar8);
                  }
                  local_20 = local_20 + 1;
                  iVar11 = iVar11 + 1;
                } while (local_20 < (int)uVar5);
                iVar11 = local_c;
              }
              fVar12 = (float)iVar11;
              iVar11 = *(int *)((int)&param_5->field_0x8 + 4) * (int)local_14;
              local_14 = (float)((int)local_14 + 1);
              pfVar3 = (float *)((iVar11 + (int)local_1c) * 0x10 + in_ECX);
              *pfVar3 = fVar13 / fVar12;
              pfVar3[1] = fVar14 / fVar12;
              pfVar3[2] = fVar15 / fVar12;
              pfVar3[3] = fVar16 / fVar12;
              local_10 = local_10 + uVar5;
            } while (local_10 < (int)local_8);
          }
          local_1c = (float)((int)local_1c + 1);
          iVar6 = iVar6 + uVar8;
        } while (iVar6 < (int)uVar10);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<unsigned_char,unsigned_long,1>
// Address: 100b2830   Size: 1681 bytes
// Mangled: ??$InterpolateTileTemplate@EK$00@ImagingEngine@@YGXPIAEIPBE111IABVTileRef@0@ABVImageLevelInfo@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InterpolateTileTemplate<unsigned char,unsigned long,1>(unsigned
   char * __restrict,unsigned int,unsigned char const *,unsigned char const *,unsigned char const
   *,unsigned char const *,unsigned int,class ImagingEngine::TileRef const &,class
   ImagingEngine::ImageLevelInfo const &) */

void ImagingEngine::InterpolateTileTemplate<unsigned_char,unsigned_long,1>
               (uchar *param_1,uint param_2,uchar *param_3,uchar *param_4,uchar *param_5,
               uchar *param_6,uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte bVar19;
  int in_ECX;
  undefined1 *puVar20;
  uchar *in_EDX;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  int local_5c;
  undefined1 *local_58;
  int local_44;
  char local_40;
  uint local_2c;
  byte *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  byte *local_14;
  byte *local_10;
  
  if (in_EDX == param_5) {
    if (in_EDX == (uchar *)(*(int *)(param_7 + 0x18) * *(uint *)(param_7 + 0xc) *
                           *(uint *)(param_7 + 0x10))) {
      uVar10 = *(uint *)(param_7 + 0xc) >> 1;
      uVar11 = *(uint *)(param_7 + 0x10) >> 1;
      bVar2 = (byte)*(undefined4 *)(param_6 + 8);
      bVar19 = bVar2 - 1;
      iVar12 = 1 << (bVar19 & 0x1f);
      uVar25 = (uint)(*(int *)param_7 + -1 + iVar12) >> (bVar19 & 0x1f);
      if (uVar25 == 0) {
        uVar25 = 1;
      }
      uVar13 = (uint)(iVar12 + -1 + *(int *)(param_7 + 4)) >> (bVar19 & 0x1f);
      if (uVar13 == 0) {
        uVar13 = 1;
      }
      iVar26 = 1 << (bVar2 & 0x1f);
      iVar12 = *(int *)param_6;
      uVar14 = ((((uint)(*(int *)param_7 + -1 + iVar26) >> (bVar2 & 0x1f)) - 1) +
               *(uint *)(param_7 + 0xc)) / *(uint *)(param_7 + 0xc);
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      iVar4 = *(int *)(param_6 + 4);
      uVar18 = *(uint *)(param_7 + 0x10);
      uVar15 = ((((uint)(*(int *)(param_7 + 4) + -1 + iVar26) >> (bVar2 & 0x1f)) - 1) + uVar18) /
               uVar18;
      if (uVar15 == 0) {
        uVar15 = 1;
      }
      local_20 = 0;
      uVar17 = *(uint *)(param_7 + 0xc);
      if (uVar17 != 0) {
        do {
          bVar5 = uVar14 <= iVar12 + 1U;
          if (local_20 == 0) {
            if (uVar14 <= iVar12 + 1U) {
              uVar16 = (uint)(*(int *)param_7 +
                             (1 << ((byte)*(undefined4 *)(param_6 + 8) & 0x1f)) + -1) >>
                       ((byte)*(undefined4 *)(param_6 + 8) & 0x1f);
              if (uVar16 == 0) {
                uVar16 = 1;
              }
              if (uVar16 % uVar17 <= uVar10) {
                bVar5 = true;
                goto LAB_100b2976;
              }
            }
            bVar5 = false;
          }
LAB_100b2976:
          local_1c = 0;
          local_2c = uVar11;
          local_24 = uVar10;
          if (uVar18 != 0) {
            do {
              bVar6 = uVar15 <= iVar4 + 1U;
              if (local_1c == 0) {
                if (uVar15 <= iVar4 + 1U) {
                  uVar17 = (uint)(*(int *)(param_7 + 4) +
                                 (1 << ((byte)*(undefined4 *)(param_6 + 8) & 0x1f)) + -1) >>
                           ((byte)*(undefined4 *)(param_6 + 8) & 0x1f);
                  if (uVar17 == 0) {
                    uVar17 = 1;
                  }
                  if (uVar17 % uVar18 <= uVar11) {
                    bVar6 = true;
                    goto LAB_100b29c7;
                  }
                }
                bVar6 = false;
              }
LAB_100b29c7:
              if (local_20 == 0) {
                local_14 = param_1;
                if (local_1c != 0) {
                  local_14 = param_3;
                }
              }
              else {
                local_14 = param_4;
                if (local_1c == 0) {
                  local_14 = (byte *)param_2;
                }
              }
              if (bVar5) {
                uVar18 = (uint)(*(int *)param_7 + -1 +
                               (1 << ((byte)*(undefined4 *)(param_6 + 8) & 0x1f))) >>
                         ((byte)*(undefined4 *)(param_6 + 8) & 0x1f);
                if (uVar18 == 0) {
                  uVar18 = 1;
                }
                uVar18 = (uVar18 - 1) % uVar10;
                local_24 = uVar18 + 1;
                if ((uVar25 & 1) != 0) {
                  local_24 = uVar18;
                }
              }
              if (bVar6) {
                uVar18 = (uint)(*(int *)(param_7 + 4) +
                               (1 << ((byte)*(undefined4 *)(param_6 + 8) & 0x1f)) + -1) >>
                         ((byte)*(undefined4 *)(param_6 + 8) & 0x1f);
                if (uVar18 == 0) {
                  uVar18 = 1;
                }
                uVar18 = (uVar18 - 1) % uVar11;
                local_2c = uVar18 + 1;
                if ((uVar13 & 1) != 0) {
                  local_2c = uVar18;
                }
              }
              if (local_14 != (byte *)0x0) {
                if (local_2c != 0) {
                  uVar18 = local_1c;
                  uVar17 = local_2c;
                  do {
                    iVar26 = *(int *)(param_7 + 0xc);
                    if ((int)local_20 < (int)(local_24 + local_20)) {
                      local_28 = local_14 + 3;
                      puVar20 = (undefined1 *)(in_ECX + (uVar18 * iVar26 + local_20) * 4 + 1);
                      local_10 = local_14 + *(int *)(param_7 + 0xc) * 4 + 3;
                      local_5c = (local_24 + local_20) - local_20;
                      do {
                        uVar27 = (uint)*local_28;
                        uVar21 = (uint)local_28[4];
                        uVar22 = (uint)*local_10;
                        uVar23 = (uint)local_10[4];
                        uVar28 = uVar27 + uVar21 + uVar22 + uVar23;
                        uVar24 = local_28[-3] * uVar27 + local_28[1] * uVar21 +
                                 local_10[-3] * uVar22 + local_10[1] * uVar23 + 2;
                        uVar16 = local_28[-2] * uVar27 + local_28[2] * uVar21 +
                                 local_10[-2] * uVar22 + local_10[2] * uVar23 + 2;
                        local_40 = (char)(uVar28 + 2 >> 2);
                        uVar21 = local_28[-1] * uVar27 + local_28[3] * uVar21 +
                                 local_10[-1] * uVar22 + local_10[3] * uVar23 + 2;
                        if (local_40 == '\0') {
                          uVar7 = (undefined1)(uVar21 >> 2);
                          uVar9 = (undefined1)(uVar16 >> 2);
                          local_40 = '\0';
                          uVar8 = (undefined1)(uVar24 >> 2);
                        }
                        else {
                          uVar7 = (undefined1)(uVar21 / uVar28);
                          uVar8 = (undefined1)(uVar24 / uVar28);
                          uVar9 = (undefined1)(uVar16 / uVar28);
                        }
                        local_10 = local_10 + 8;
                        puVar20[-1] = uVar8;
                        *puVar20 = uVar9;
                        local_28 = local_28 + 8;
                        puVar20[1] = uVar7;
                        puVar20[2] = local_40;
                        puVar20 = puVar20 + 4;
                        local_5c = local_5c + -1;
                      } while (local_5c != 0);
                      iVar26 = *(int *)(param_7 + 0xc);
                    }
                    local_14 = local_14 + local_24 * 8;
                    if (((uVar25 & 1) != 0) && (bVar5)) {
                      uVar22 = (uint)local_14[3];
                      bVar2 = local_14[3];
                      pbVar1 = local_14 + iVar26 * 4;
                      uVar23 = (uint)pbVar1[3];
                      uVar21 = uVar22 + uVar23;
                      uVar24 = *local_14 * uVar22 + *pbVar1 * uVar23 + 1;
                      uVar16 = local_14[1] * uVar22 + pbVar1[1] * uVar23 + 1;
                      bVar19 = pbVar1[3];
                      uVar22 = local_14[2] * uVar22 + pbVar1[2] * uVar23 + 1;
                      puVar20 = (undefined1 *)
                                (in_ECX + (uVar18 * *(int *)(param_7 + 0xc) + local_24 + local_20) *
                                          4);
                      if ((char)(uVar21 + 1 >> 1) == '\0') {
                        *puVar20 = (char)(uVar24 >> 1);
                        puVar20[1] = (char)(uVar16 >> 1);
                        puVar20[2] = (char)(uVar22 >> 1);
                        puVar20[3] = 0;
                      }
                      else {
                        *puVar20 = (char)(uVar24 / uVar21);
                        puVar20[1] = (char)(uVar16 / uVar21);
                        puVar20[2] = (char)(uVar22 / uVar21);
                        puVar20[3] = (char)((uint)bVar2 + (uint)bVar19 + 1 >> 1);
                      }
                    }
                    local_14 = local_14 + (*(int *)(param_7 + 0xc) + (uVar10 - local_24) * 2) * 4;
                    uVar18 = uVar18 + 1;
                    uVar17 = uVar17 - 1;
                  } while (uVar17 != 0);
                }
                if (((uVar13 & 1) != 0) && (bVar6)) {
                  if ((int)local_20 < (int)(local_24 + local_20)) {
                    local_28 = local_14 + 3;
                    local_58 = (undefined1 *)
                               (((local_1c + local_2c) * *(int *)(param_7 + 0xc) + local_20) * 4 + 1
                               + in_ECX);
                    local_44 = (local_24 + local_20) - local_20;
                    do {
                      uVar22 = (uint)*local_28;
                      uVar16 = (uint)local_28[4];
                      uVar21 = uVar22 + uVar16;
                      uVar18 = local_28[-3] * uVar22 + local_28[1] * uVar16 + 1;
                      uVar17 = local_28[-2] * uVar22 + local_28[2] * uVar16 + 1;
                      uVar16 = local_28[-1] * uVar22 + local_28[3] * uVar16 + 1;
                      local_5c._0_1_ = (char)(uVar21 + 1 >> 1);
                      if ((char)local_5c == '\0') {
                        uVar9 = (undefined1)(uVar16 >> 1);
                        uVar7 = (undefined1)(uVar17 >> 1);
                        local_5c._0_1_ = '\0';
                        uVar8 = (undefined1)(uVar18 >> 1);
                      }
                      else {
                        uVar9 = (undefined1)(uVar16 / uVar21);
                        uVar7 = (undefined1)(uVar17 / uVar21);
                        uVar8 = (undefined1)(uVar18 / uVar21);
                      }
                      local_58[-1] = uVar8;
                      *local_58 = uVar7;
                      local_58[1] = uVar9;
                      local_58[2] = (char)local_5c;
                      local_58 = local_58 + 4;
                      local_28 = local_28 + 8;
                      local_44 = local_44 + -1;
                    } while (local_44 != 0);
                  }
                  local_14 = local_14 + local_24 * 8;
                }
                if ((((uVar13 & uVar25 & 1) != 0) && (bVar5)) && (bVar6)) {
                  bVar2 = local_14[2];
                  bVar19 = local_14[1];
                  bVar3 = local_14[3];
                  uVar18 = CONCAT11(bVar3,local_14[3]) & 0xff;
                  puVar20 = (undefined1 *)
                            (in_ECX + ((local_1c + local_2c) * *(int *)(param_7 + 0xc) + local_24 +
                                      local_20) * 4);
                  if (local_14[3] == 0) {
                    *puVar20 = (char)(*local_14 * uVar18);
                    puVar20[1] = (char)(bVar19 * uVar18);
                    puVar20[2] = (char)(bVar2 * uVar18);
                    puVar20[3] = 0;
                  }
                  else {
                    *puVar20 = (char)((*local_14 * uVar18) / uVar18);
                    puVar20[1] = (char)((bVar19 * uVar18) / uVar18);
                    puVar20[2] = (char)((bVar2 * uVar18) / uVar18);
                    puVar20[3] = bVar3;
                  }
                }
              }
              local_1c = local_1c + uVar11;
              uVar18 = *(uint *)(param_7 + 0x10);
            } while (local_1c < uVar18);
          }
          local_20 = local_20 + uVar10;
          uVar17 = *(uint *)(param_7 + 0xc);
        } while (local_20 < uVar17);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<unsigned_char,unsigned_long,0>
// Address: 100b2ed0   Size: 1759 bytes
// Mangled: ??$InterpolateTileTemplate@EK$0A@@ImagingEngine@@YGXPIAEIPBE111IABVTileRef@0@ABVImageLevelInfo@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InterpolateTileTemplate<unsigned char,unsigned long,0>(unsigned
   char * __restrict,unsigned int,unsigned char const *,unsigned char const *,unsigned char const
   *,unsigned char const *,unsigned int,class ImagingEngine::TileRef const &,class
   ImagingEngine::ImageLevelInfo const &) */

void ImagingEngine::InterpolateTileTemplate<unsigned_char,unsigned_long,0>
               (uchar *param_1,uint param_2,uchar *param_3,uchar *param_4,uchar *param_5,
               uchar *param_6,uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  __m128i *p_Var1;
  __m128i *p_Var2;
  int *piVar3;
  __m128i _Var4;
  __m128i _Var5;
  __m128i _Var6;
  __m128i _Var7;
  __m128i _Var8;
  __m128i _Var9;
  __m128i _Var10;
  __m128i _Var11;
  int iVar12;
  int iVar13;
  byte bVar14;
  bool bVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  InstructionSet IVar26;
  byte bVar27;
  __m128i *in_ECX;
  uchar *in_EDX;
  __m128i *p_Var28;
  uint unaff_ESI;
  int iVar29;
  __m128i *unaff_EDI;
  uint uVar30;
  __m128i *p_Var31;
  bool bVar32;
  uint local_58;
  int local_50;
  __m128i *local_3c;
  uint local_34;
  __m128i *local_30;
  __m128i *local_28;
  uint local_24;
  __m128i *local_1c;
  uint local_18;
  uint local_14;
  uint local_c;
  
  if (in_EDX == param_5) {
    if (in_EDX == (uchar *)(*(int *)(param_7 + 0x18) * *(uint *)(param_7 + 0xc) *
                           *(uint *)(param_7 + 0x10))) {
      uVar17 = *(uint *)(param_7 + 0xc) >> 1;
      uVar18 = *(uint *)(param_7 + 0x10) >> 1;
      local_14 = 1;
      bVar14 = (byte)*(undefined4 *)(param_6 + 8);
      bVar27 = bVar14 - 1;
      iVar19 = 1 << (bVar27 & 0x1f);
      uVar30 = (uint)(*(int *)param_7 + -1 + iVar19) >> (bVar27 & 0x1f);
      if (uVar30 == 0) {
        uVar30 = 1;
      }
      uVar20 = (uint)(iVar19 + -1 + *(int *)(param_7 + 4)) >> (bVar27 & 0x1f);
      if (uVar20 == 0) {
        uVar20 = 1;
      }
      iVar29 = 1 << (bVar14 & 0x1f);
      iVar19 = *(int *)param_6;
      uVar21 = ((((uint)(*(int *)param_7 + -1 + iVar29) >> (bVar14 & 0x1f)) - 1) +
               *(uint *)(param_7 + 0xc)) / *(uint *)(param_7 + 0xc);
      if (uVar21 == 0) {
        uVar21 = 1;
      }
      iVar12 = *(int *)(param_6 + 4);
      uVar25 = *(uint *)(param_7 + 0x10);
      uVar22 = ((((uint)(*(int *)(param_7 + 4) + -1 + iVar29) >> (bVar14 & 0x1f)) - 1) + uVar25) /
               uVar25;
      if (uVar22 == 0) {
        uVar22 = 1;
      }
      uVar24 = *(uint *)(param_7 + 0xc);
      local_c = 0;
      if (uVar24 != 0) {
        piVar3 = (int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
        do {
          bVar15 = uVar21 <= iVar19 + 1U;
          if (local_c == 0) {
            if (uVar21 <= iVar19 + 1U) {
              uVar23 = (uint)((1 << ((byte)*(undefined4 *)(param_6 + 8) & 0x1f)) + -1 +
                             *(int *)param_7) >> ((byte)*(undefined4 *)(param_6 + 8) & 0x1f);
              if (uVar23 == 0) {
                uVar23 = local_14;
              }
              if (uVar23 % uVar24 <= uVar17) {
                bVar15 = true;
                goto LAB_100b3027;
              }
            }
            bVar15 = false;
          }
LAB_100b3027:
          local_24 = 0;
          local_34 = uVar18;
          local_18 = uVar17;
          if (uVar25 != 0) {
            do {
              bVar16 = uVar22 <= iVar12 + 1U;
              if (local_24 == 0) {
                if (uVar22 <= iVar12 + 1U) {
                  uVar24 = (uint)((1 << ((byte)*(undefined4 *)(param_6 + 8) & 0x1f)) + -1 +
                                 *(int *)(param_7 + 4)) >>
                           ((byte)*(undefined4 *)(param_6 + 8) & 0x1f);
                  if (uVar24 == 0) {
                    uVar24 = local_14;
                  }
                  if (uVar24 % uVar25 <= uVar18) {
                    bVar16 = true;
                    goto LAB_100b3076;
                  }
                }
                bVar16 = false;
              }
LAB_100b3076:
              if (local_c == 0) {
                local_1c = (__m128i *)param_1;
                if (local_24 != 0) {
                  local_1c = (__m128i *)param_3;
                }
              }
              else {
                local_1c = (__m128i *)param_4;
                if (local_24 == 0) {
                  local_1c = (__m128i *)param_2;
                }
              }
              if (bVar15) {
                uVar25 = (uint)((1 << ((byte)*(undefined4 *)(param_6 + 8) & 0x1f)) +
                               *(int *)param_7 + -1) >> ((byte)*(undefined4 *)(param_6 + 8) & 0x1f);
                if (uVar25 == 0) {
                  uVar25 = local_14;
                }
                uVar25 = (uVar25 - 1) % uVar17;
                local_18 = uVar25 + 1;
                if ((uVar30 & 1) != 0) {
                  local_18 = uVar25;
                }
              }
              if (bVar16) {
                uVar25 = (uint)((1 << ((byte)*(undefined4 *)(param_6 + 8) & 0x1f)) +
                               *(int *)(param_7 + 4) + -1) >>
                         ((byte)*(undefined4 *)(param_6 + 8) & 0x1f);
                if (uVar25 == 0) {
                  uVar25 = local_14;
                }
                uVar25 = (uVar25 - 1) % uVar18;
                local_34 = uVar25 + 1;
                if ((uVar20 & 1) != 0) {
                  local_34 = uVar25;
                }
              }
              if (local_1c != (__m128i *)0x0) {
                if (local_34 != 0) {
                  uVar25 = local_24;
                  local_58 = local_34;
                  do {
                    iVar29 = *(int *)(param_7 + 0xc);
                    if ((((uint)local_1c | (uint)in_ECX) & 0xf) == 0) {
                      IVar26 = GetBestInstructionSet();
                      if (2 < (int)IVar26) {
                        uVar24 = local_18 & 0x80000003;
                        bVar32 = uVar24 == 0;
                        if ((int)uVar24 < 0) {
                          bVar32 = (uVar24 - 1 | 0xfffffffc) == 0xffffffff;
                        }
                        if (bVar32) {
                          InterpolateRow4_8U_SSE2
                                    (local_18,iVar29,(long)local_1c,(long)param_5,in_ECX,
                                     (uint)in_EDX,unaff_EDI,unaff_ESI);
                          goto LAB_100b3392;
                        }
                      }
                      p_Var28 = in_ECX + (uVar25 * iVar29 + local_c) * 4;
                      if ((int)local_c < (int)(local_18 + local_c)) {
                        p_Var31 = local_1c + 1;
                        local_30 = local_1c + 4 + iVar29 * 4 + -3;
                        local_50 = (local_18 + local_c) - local_c;
                        local_3c = local_1c + 4;
                        local_28 = local_1c + iVar29 * 4 + 4;
                        do {
                          if ((*(int *)(*piVar3 + 4) <
                               `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                               ::__l2::_thread_safe_static_guard_0__) &&
                             (__Init_thread_header
                                        (&`void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                                          ::__l2::_thread_safe_static_guard_0__),
                             `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                             ::__l2::_thread_safe_static_guard_0__ == -1)) {
                            `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                            ::__l2::kMaxValueForChannel = 0xff;
                            __Init_thread_footer
                                      (&`void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                                        ::__l2::_thread_safe_static_guard_0__);
                          }
                          _Var6 = local_30[1];
                          _Var7 = p_Var31[5];
                          _Var8 = p_Var31[4];
                          _Var9 = p_Var31[1];
                          _Var10 = local_28[2];
                          _Var11 = local_28[1];
                          _Var4 = *local_30;
                          p_Var1 = local_30 + -1;
                          _Var5 = *p_Var31;
                          p_Var2 = p_Var31 + -1;
                          p_Var31 = p_Var31 + 8;
                          local_30 = local_30 + 8;
                          *p_Var28 = SUB41((byte)*local_3c + 2 +
                                           (uint)(byte)*p_Var1 + (uint)(byte)*p_Var2 +
                                           (uint)(byte)*local_28 >> 2,0);
                          p_Var28[1] = SUB41((uint)(byte)_Var8 + (uint)(byte)_Var11 +
                                             (uint)(byte)_Var4 + (uint)(byte)_Var5 + 2 >> 2,0);
                          p_Var28[2] = SUB41((uint)(byte)_Var6 + (uint)(byte)_Var7 +
                                             (uint)(byte)_Var9 + (uint)(byte)_Var10 + 2 >> 2,0);
                          p_Var28[3] = (__m128i)`void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                                                ::__l2::kMaxValueForChannel;
                          p_Var28 = p_Var28 + 4;
                          local_50 = local_50 + -1;
                          local_3c = local_3c + 8;
                          local_28 = local_28 + 8;
                        } while (local_50 != 0);
                      }
                    }
                    else {
                      p_Var28 = in_ECX + (uVar25 * iVar29 + local_c) * 4;
                      if ((int)local_c < (int)(local_18 + local_c)) {
                        p_Var31 = local_1c + 1;
                        iVar13 = *piVar3;
                        local_30 = local_1c + 4 + iVar29 * 4 + -3;
                        local_50 = (local_18 + local_c) - local_c;
                        local_3c = local_1c + 4;
                        local_28 = local_1c + iVar29 * 4 + 4;
                        do {
                          if ((*(int *)(iVar13 + 4) <
                               `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                               ::__l2::_thread_safe_static_guard_0__) &&
                             (__Init_thread_header
                                        (&`void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                                          ::__l2::_thread_safe_static_guard_0__),
                             `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                             ::__l2::_thread_safe_static_guard_0__ == -1)) {
                            `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                            ::__l2::kMaxValueForChannel = 0xff;
                            __Init_thread_footer
                                      (&`void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                                        ::__l2::_thread_safe_static_guard_0__);
                          }
                          _Var6 = local_30[1];
                          _Var7 = p_Var31[5];
                          _Var8 = p_Var31[4];
                          _Var9 = p_Var31[1];
                          _Var10 = local_28[2];
                          _Var11 = local_28[1];
                          _Var4 = *p_Var31;
                          _Var5 = *local_30;
                          p_Var1 = local_30 + -1;
                          p_Var2 = p_Var31 + -1;
                          p_Var31 = p_Var31 + 8;
                          local_30 = local_30 + 8;
                          *p_Var28 = SUB41((byte)*local_3c + 2 +
                                           (uint)(byte)*p_Var1 + (uint)(byte)*p_Var2 +
                                           (uint)(byte)*local_28 >> 2,0);
                          p_Var28[1] = SUB41((uint)(byte)_Var8 + (uint)(byte)_Var11 +
                                             (uint)(byte)_Var4 + (uint)(byte)_Var5 + 2 >> 2,0);
                          p_Var28[2] = SUB41((uint)(byte)_Var6 + (uint)(byte)_Var7 +
                                             (uint)(byte)_Var9 + (uint)(byte)_Var10 + 2 >> 2,0);
                          p_Var28[3] = (__m128i)`void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_char_const*,unsigned_int,unsigned_char*___restrict)'
                                                ::__l2::kMaxValueForChannel;
                          p_Var28 = p_Var28 + 4;
                          local_50 = local_50 + -1;
                          local_3c = local_3c + 8;
                          local_28 = local_28 + 8;
                        } while (local_50 != 0);
                      }
                    }
LAB_100b3392:
                    local_1c = local_1c + local_18 * 8;
                    if (((uVar30 & 1) != 0) && (bVar15)) {
                      _Var6 = local_1c[1];
                      _Var7 = local_1c[2];
                      p_Var28 = local_1c + *(int *)(param_7 + 0xc) * 4;
                      _Var8 = p_Var28[1];
                      _Var9 = p_Var28[2];
                      iVar29 = *(int *)(param_7 + 0xc) * uVar25 + local_18 + local_c;
                      in_ECX[iVar29 * 4] =
                           SUB41((uint)(byte)*local_1c + (uint)(byte)*p_Var28 + 1 >> 1,0);
                      in_ECX[iVar29 * 4 + 1] =
                           SUB41((uint)(byte)_Var6 + (uint)(byte)_Var8 + 1 >> 1,0);
                      in_ECX[iVar29 * 4 + 2] =
                           SUB41((uint)(byte)_Var7 + (uint)(byte)_Var9 + 1 >> 1,0);
                      in_ECX[iVar29 * 4 + 3] = (__m128i)0xff;
                    }
                    uVar25 = uVar25 + 1;
                    local_58 = local_58 - 1;
                    local_1c = local_1c + (*(int *)(param_7 + 0xc) + (uVar17 - local_18) * 2) * 4;
                  } while (local_58 != 0);
                }
                if (((uVar20 & 1) != 0) && (bVar16)) {
                  if ((int)local_c < (int)(local_c + local_18)) {
                    local_58 = (local_c + local_18) - local_c;
                    p_Var28 = local_1c + 2;
                    p_Var31 = in_ECX + ((local_24 + local_34) * *(int *)(param_7 + 0xc) + local_c) *
                                       4 + 1;
                    do {
                      _Var6 = p_Var28[2];
                      _Var7 = p_Var28[-2];
                      _Var8 = p_Var28[-1];
                      _Var9 = p_Var28[3];
                      _Var10 = *p_Var28;
                      _Var11 = p_Var28[4];
                      p_Var31[2] = (__m128i)0xff;
                      p_Var31[-1] = SUB41((uint)(byte)_Var7 + (uint)(byte)_Var6 + 1 >> 1,0);
                      *p_Var31 = SUB41((uint)(byte)_Var8 + (uint)(byte)_Var9 + 1 >> 1,0);
                      local_58 = local_58 + -1;
                      p_Var31[1] = SUB41((uint)(byte)_Var10 + (uint)(byte)_Var11 + 1 >> 1,0);
                      p_Var28 = p_Var28 + 8;
                      p_Var31 = p_Var31 + 4;
                    } while (local_58 != 0);
                  }
                  local_1c = local_1c + local_18 * 8;
                }
                if ((((uVar20 & uVar30 & 1) != 0) && (bVar15)) && (bVar16)) {
                  _Var6 = local_1c[1];
                  _Var7 = local_1c[2];
                  p_Var28 = in_ECX + ((local_24 + local_34) * *(int *)(param_7 + 0xc) + local_18 +
                                     local_c) * 4;
                  *p_Var28 = *local_1c;
                  p_Var28[1] = _Var6;
                  p_Var28[2] = _Var7;
                  p_Var28[3] = (__m128i)0xff;
                }
              }
              local_24 = local_24 + uVar18;
              uVar25 = *(uint *)(param_7 + 0x10);
            } while (local_24 < uVar25);
          }
          local_c = local_c + uVar17;
          uVar24 = *(uint *)(param_7 + 0xc);
        } while (local_c < uVar24);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<unsigned_short,unsigned_long,1>
// Address: 100b35c0   Size: 1772 bytes
// Mangled: ??$InterpolateTileTemplate@GK$00@ImagingEngine@@YGXPIAGIPBG111IABVTileRef@0@ABVImageLevelInfo@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InterpolateTileTemplate<unsigned short,unsigned long,1>(unsigned
   short * __restrict,unsigned int,unsigned short const *,unsigned short const *,unsigned short
   const *,unsigned short const *,unsigned int,class ImagingEngine::TileRef const &,class
   ImagingEngine::ImageLevelInfo const &) */

void ImagingEngine::InterpolateTileTemplate<unsigned_short,unsigned_long,1>
               (ushort *param_1,uint param_2,ushort *param_3,ushort *param_4,ushort *param_5,
               ushort *param_6,uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  int in_ECX;
  undefined2 *puVar22;
  uint uVar23;
  ushort *in_EDX;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int local_60;
  undefined2 *local_5c;
  int local_40;
  uint local_38;
  ushort *local_34;
  uint local_30;
  uint local_2c;
  uint local_24;
  ushort *local_18;
  ushort *local_14;
  
  if (in_EDX == param_5) {
    if (in_EDX == (ushort *)
                  (*(int *)(param_7 + 0x18) * *(uint *)(param_7 + 0xc) * *(uint *)(param_7 + 0x10)))
    {
      uVar13 = *(uint *)(param_7 + 0xc) >> 1;
      uVar14 = *(uint *)(param_7 + 0x10) >> 1;
      bVar5 = (byte)*(undefined4 *)(param_6 + 4);
      bVar21 = bVar5 - 1;
      iVar15 = 1 << (bVar21 & 0x1f);
      uVar26 = (uint)(*(int *)param_7 + -1 + iVar15) >> (bVar21 & 0x1f);
      if (uVar26 == 0) {
        uVar26 = 1;
      }
      uVar16 = (uint)(iVar15 + -1 + *(int *)(param_7 + 4)) >> (bVar21 & 0x1f);
      if (uVar16 == 0) {
        uVar16 = 1;
      }
      iVar27 = 1 << (bVar5 & 0x1f);
      iVar15 = *(int *)param_6;
      uVar17 = ((((uint)(*(int *)param_7 + -1 + iVar27) >> (bVar5 & 0x1f)) - 1) +
               *(uint *)(param_7 + 0xc)) / *(uint *)(param_7 + 0xc);
      if (uVar17 == 0) {
        uVar17 = 1;
      }
      iVar4 = *(int *)(param_6 + 2);
      uVar23 = *(uint *)(param_7 + 0x10);
      uVar18 = ((((uint)(*(int *)(param_7 + 4) + -1 + iVar27) >> (bVar5 & 0x1f)) - 1) + uVar23) /
               uVar23;
      uVar20 = *(uint *)(param_7 + 0xc);
      if (uVar18 == 0) {
        uVar18 = 1;
      }
      local_2c = 0;
      if (uVar20 != 0) {
        do {
          bVar6 = uVar17 <= iVar15 + 1U;
          if (local_2c == 0) {
            if (uVar17 <= iVar15 + 1U) {
              uVar19 = (uint)(*(int *)param_7 +
                             (1 << ((byte)*(undefined4 *)(param_6 + 4) & 0x1f)) + -1) >>
                       ((byte)*(undefined4 *)(param_6 + 4) & 0x1f);
              if (uVar19 == 0) {
                uVar19 = 1;
              }
              if (uVar19 % uVar20 <= uVar13) {
                bVar6 = true;
                goto LAB_100b3709;
              }
            }
            bVar6 = false;
          }
LAB_100b3709:
          local_24 = 0;
          local_38 = uVar14;
          local_30 = uVar13;
          if (uVar23 != 0) {
            do {
              bVar7 = uVar18 <= iVar4 + 1U;
              if (local_24 == 0) {
                if (uVar18 <= iVar4 + 1U) {
                  uVar20 = (uint)(*(int *)(param_7 + 4) +
                                 (1 << ((byte)*(undefined4 *)(param_6 + 4) & 0x1f)) + -1) >>
                           ((byte)*(undefined4 *)(param_6 + 4) & 0x1f);
                  if (uVar20 == 0) {
                    uVar20 = 1;
                  }
                  if (uVar20 % uVar23 <= uVar14) {
                    bVar7 = true;
                    goto LAB_100b3761;
                  }
                }
                bVar7 = false;
              }
LAB_100b3761:
              if (local_2c == 0) {
                local_18 = param_1;
                if (local_24 != 0) {
                  local_18 = param_3;
                }
              }
              else {
                local_18 = param_4;
                if (local_24 == 0) {
                  local_18 = (ushort *)param_2;
                }
              }
              if (bVar6) {
                uVar20 = (uint)(*(int *)param_7 +
                               (1 << ((byte)*(undefined4 *)(param_6 + 4) & 0x1f)) + -1) >>
                         ((byte)*(undefined4 *)(param_6 + 4) & 0x1f);
                if (uVar20 == 0) {
                  uVar20 = 1;
                }
                uVar20 = (uVar20 - 1) % uVar13;
                local_30 = uVar20 + 1;
                if ((uVar26 & 1) != 0) {
                  local_30 = uVar20;
                }
              }
              if (bVar7) {
                uVar20 = (uint)(*(int *)(param_7 + 4) +
                               (1 << ((byte)*(undefined4 *)(param_6 + 4) & 0x1f)) + -1) >>
                         ((byte)*(undefined4 *)(param_6 + 4) & 0x1f);
                if (uVar20 == 0) {
                  uVar20 = 1;
                }
                uVar20 = (uVar20 - 1) % uVar14;
                local_38 = uVar20 + 1;
                if ((uVar16 & 1) != 0) {
                  local_38 = uVar20;
                }
              }
              if (local_18 != (ushort *)0x0) {
                if (local_38 != 0) {
                  uVar20 = local_24;
                  uVar23 = local_38;
                  do {
                    iVar27 = *(int *)(param_7 + 0xc);
                    if ((int)local_2c < (int)(local_30 + local_2c)) {
                      local_34 = local_18 + 3;
                      puVar22 = (undefined2 *)(in_ECX + (uVar20 * iVar27 + local_2c) * 8 + 2);
                      local_14 = local_18 + iVar27 * 4 + 3;
                      local_60 = (local_30 + local_2c) - local_2c;
                      do {
                        uVar19 = (uint)(*local_34 >> 2);
                        uVar28 = (uint)(local_34[4] >> 2);
                        uVar29 = (uint)(*local_14 >> 2);
                        uVar30 = (uint)(local_14[4] >> 2);
                        uVar24 = uVar19 + uVar28 + uVar29 + uVar30;
                        uVar25 = local_34[-2] * uVar19 + local_34[2] * uVar28 +
                                 local_14[-2] * uVar29 + local_14[2] * uVar30 + 2;
                        uVar31 = local_34[-3] * uVar19 + local_34[1] * uVar28 +
                                 local_14[-3] * uVar29 + local_14[1] * uVar30 + 2;
                        uVar19 = local_34[-1] * uVar19 + local_34[3] * uVar28 +
                                 local_14[-1] * uVar29 + local_14[3] * uVar30 + 2;
                        if ((short)(uVar24 + 2 >> 2) == 0) {
                          uVar11 = 0;
                          uVar8 = (undefined2)(uVar19 >> 2);
                          uVar9 = (undefined2)(uVar25 >> 2);
                          uVar10 = (undefined2)(uVar31 >> 2);
                        }
                        else {
                          uVar8 = (undefined2)(uVar19 / uVar24);
                          uVar9 = (undefined2)(uVar25 / uVar24);
                          uVar10 = (undefined2)(uVar31 / uVar24);
                          uVar11 = (undefined2)
                                   ((uint)*local_34 + (uint)local_34[4] + (uint)*local_14 +
                                    (uint)local_14[4] + 2 >> 2);
                        }
                        local_14 = local_14 + 8;
                        puVar22[-1] = uVar10;
                        *puVar22 = uVar9;
                        local_34 = local_34 + 8;
                        puVar22[1] = uVar8;
                        puVar22[2] = uVar11;
                        puVar22 = puVar22 + 4;
                        local_60 = local_60 + -1;
                      } while (local_60 != 0);
                      iVar27 = *(int *)(param_7 + 0xc);
                    }
                    local_18 = local_18 + local_30 * 8;
                    if (((uVar26 & 1) != 0) && (bVar6)) {
                      uVar2 = local_18[3];
                      uVar19 = (uint)(local_18[3] >> 2);
                      puVar1 = local_18 + iVar27 * 4;
                      uVar24 = (uint)(puVar1[3] >> 2);
                      uVar25 = *local_18 * uVar19 + *puVar1 * uVar24 + 1;
                      uVar29 = local_18[1] * uVar19 + puVar1[1] * uVar24 + 1;
                      uVar3 = puVar1[3];
                      uVar28 = local_18[2] * uVar19 + puVar1[2] * uVar24 + 1;
                      uVar19 = uVar19 + uVar24;
                      puVar22 = (undefined2 *)
                                (in_ECX + (uVar20 * *(int *)(param_7 + 0xc) + local_30 + local_2c) *
                                          8);
                      if ((short)(uVar19 + 1 >> 1) == 0) {
                        *puVar22 = (short)(uVar25 >> 1);
                        puVar22[1] = (short)(uVar29 >> 1);
                        puVar22[2] = (short)(uVar28 >> 1);
                        puVar22[3] = 0;
                      }
                      else {
                        *puVar22 = (short)(uVar25 / uVar19);
                        puVar22[1] = (short)(uVar29 / uVar19);
                        puVar22[2] = (short)(uVar28 / uVar19);
                        puVar22[3] = (short)((uint)uVar2 + (uint)uVar3 + 1 >> 1);
                      }
                    }
                    local_18 = local_18 + (*(int *)(param_7 + 0xc) + (uVar13 - local_30) * 2) * 4;
                    uVar20 = uVar20 + 1;
                    uVar23 = uVar23 - 1;
                  } while (uVar23 != 0);
                }
                if (((uVar16 & 1) != 0) && (bVar7)) {
                  if ((int)local_2c < (int)(local_30 + local_2c)) {
                    local_34 = local_18 + 3;
                    local_5c = (undefined2 *)
                               (((local_24 + local_38) * *(int *)(param_7 + 0xc) + local_2c) * 8 + 2
                               + in_ECX);
                    local_40 = (local_30 + local_2c) - local_2c;
                    do {
                      uVar20 = (uint)(*local_34 >> 2);
                      uVar19 = (uint)(local_34[4] >> 2);
                      uVar23 = uVar20 + uVar19;
                      uVar24 = local_34[-3] * uVar20 + local_34[1] * uVar19 + 1;
                      uVar25 = local_34[-2] * uVar20 + local_34[2] * uVar19 + 1;
                      uVar20 = local_34[-1] * uVar20 + local_34[3] * uVar19 + 1;
                      if ((short)(uVar23 + 1 >> 1) == 0) {
                        uVar11 = (undefined2)(uVar20 >> 1);
                        uVar8 = (undefined2)(uVar25 >> 1);
                        local_60._0_2_ = 0;
                        uVar9 = (undefined2)(uVar24 >> 1);
                      }
                      else {
                        local_60._0_2_ = (undefined2)((uint)*local_34 + (uint)local_34[4] + 1 >> 1);
                        uVar11 = (undefined2)(uVar20 / uVar23);
                        uVar8 = (undefined2)(uVar25 / uVar23);
                        uVar9 = (undefined2)(uVar24 / uVar23);
                      }
                      local_5c[-1] = uVar9;
                      *local_5c = uVar8;
                      local_5c[1] = uVar11;
                      local_5c[2] = (undefined2)local_60;
                      local_5c = local_5c + 4;
                      local_34 = local_34 + 8;
                      local_40 = local_40 + -1;
                    } while (local_40 != 0);
                  }
                  local_18 = local_18 + local_30 * 8;
                }
                if ((((uVar16 & uVar26 & 1) != 0) && (bVar6)) && (bVar7)) {
                  uVar2 = local_18[2];
                  uVar3 = local_18[1];
                  uVar12 = local_18[3];
                  uVar20 = (uint)(local_18[3] >> 2);
                  puVar22 = (undefined2 *)
                            (in_ECX + ((local_24 + local_38) * *(int *)(param_7 + 0xc) + local_30 +
                                      local_2c) * 8);
                  if (local_18[3] >> 2 == 0) {
                    *puVar22 = (short)(*local_18 * uVar20);
                    uVar12 = 0;
                    puVar22[1] = (short)(uVar3 * uVar20);
                    puVar22[2] = (short)(uVar2 * uVar20);
                  }
                  else {
                    *puVar22 = (short)((*local_18 * uVar20) / uVar20);
                    puVar22[1] = (short)((uVar3 * uVar20) / uVar20);
                    puVar22[2] = (short)((uVar2 * uVar20) / uVar20);
                  }
                  puVar22[3] = uVar12;
                }
              }
              local_24 = local_24 + uVar14;
              uVar23 = *(uint *)(param_7 + 0x10);
            } while (local_24 < uVar23);
          }
          uVar20 = *(uint *)(param_7 + 0xc);
          local_2c = local_2c + uVar13;
        } while (local_2c < uVar20);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<unsigned_short,unsigned_long,0>
// Address: 100b3cc0   Size: 1760 bytes
// Mangled: ??$InterpolateTileTemplate@GK$0A@@ImagingEngine@@YGXPIAGIPBG111IABVTileRef@0@ABVImageLevelInfo@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InterpolateTileTemplate<unsigned short,unsigned long,0>(unsigned
   short * __restrict,unsigned int,unsigned short const *,unsigned short const *,unsigned short
   const *,unsigned short const *,unsigned int,class ImagingEngine::TileRef const &,class
   ImagingEngine::ImageLevelInfo const &) */

void ImagingEngine::InterpolateTileTemplate<unsigned_short,unsigned_long,0>
               (ushort *param_1,uint param_2,ushort *param_3,ushort *param_4,ushort *param_5,
               ushort *param_6,uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  ushort *puVar1;
  ushort *puVar2;
  int *piVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  int iVar12;
  byte bVar13;
  bool bVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  InstructionSet IVar25;
  byte bVar26;
  __m128i *in_ECX;
  ushort *in_EDX;
  __m128i *p_Var27;
  uint unaff_ESI;
  int iVar28;
  ushort *puVar29;
  __m128i *unaff_EDI;
  uint uVar30;
  uint local_58;
  int local_50;
  ushort *local_3c;
  ushort *local_38;
  uint local_2c;
  uint local_28;
  ushort *local_24;
  uint local_1c;
  uint local_18;
  ushort *local_14;
  uint local_c;
  
  if (in_EDX == param_5) {
    if (in_EDX == (ushort *)
                  (*(int *)(param_7 + 0x18) * *(uint *)(param_7 + 0xc) * *(uint *)(param_7 + 0x10)))
    {
      uVar16 = *(uint *)(param_7 + 0xc) >> 1;
      uVar17 = *(uint *)(param_7 + 0x10) >> 1;
      local_c = 1;
      bVar13 = (byte)*(undefined4 *)(param_6 + 4);
      bVar26 = bVar13 - 1;
      iVar18 = 1 << (bVar26 & 0x1f);
      uVar30 = (uint)(*(int *)param_7 + -1 + iVar18) >> (bVar26 & 0x1f);
      if (uVar30 == 0) {
        uVar30 = 1;
      }
      uVar19 = (uint)(iVar18 + -1 + *(int *)(param_7 + 4)) >> (bVar26 & 0x1f);
      if (uVar19 == 0) {
        uVar19 = 1;
      }
      iVar28 = 1 << (bVar13 & 0x1f);
      iVar18 = *(int *)param_6;
      uVar20 = ((((uint)(*(int *)param_7 + -1 + iVar28) >> (bVar13 & 0x1f)) - 1) +
               *(uint *)(param_7 + 0xc)) / *(uint *)(param_7 + 0xc);
      if (uVar20 == 0) {
        uVar20 = 1;
      }
      iVar12 = *(int *)(param_6 + 2);
      uVar24 = *(uint *)(param_7 + 0x10);
      uVar21 = ((((uint)(*(int *)(param_7 + 4) + -1 + iVar28) >> (bVar13 & 0x1f)) - 1) + uVar24) /
               uVar24;
      if (uVar21 == 0) {
        uVar21 = 1;
      }
      uVar23 = *(uint *)(param_7 + 0xc);
      local_1c = 0;
      if (uVar23 != 0) {
        piVar3 = (int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
        do {
          bVar14 = uVar20 <= iVar18 + 1U;
          if (local_1c == 0) {
            if (uVar20 <= iVar18 + 1U) {
              uVar22 = (uint)((1 << ((byte)*(undefined4 *)(param_6 + 4) & 0x1f)) + -1 +
                             *(int *)param_7) >> ((byte)*(undefined4 *)(param_6 + 4) & 0x1f);
              if (uVar22 == 0) {
                uVar22 = local_c;
              }
              if (uVar22 % uVar23 <= uVar16) {
                bVar14 = true;
                goto LAB_100b3e16;
              }
            }
            bVar14 = false;
          }
LAB_100b3e16:
          local_2c = 0;
          local_28 = uVar17;
          local_18 = uVar16;
          if (uVar24 != 0) {
            do {
              bVar15 = uVar21 <= iVar12 + 1U;
              if (local_2c == 0) {
                if (uVar21 <= iVar12 + 1U) {
                  uVar23 = (uint)((1 << ((byte)*(undefined4 *)(param_6 + 4) & 0x1f)) + -1 +
                                 *(int *)(param_7 + 4)) >>
                           ((byte)*(undefined4 *)(param_6 + 4) & 0x1f);
                  if (uVar23 == 0) {
                    uVar23 = local_c;
                  }
                  if (uVar23 % uVar24 <= uVar17) {
                    bVar15 = true;
                    goto LAB_100b3e65;
                  }
                }
                bVar15 = false;
              }
LAB_100b3e65:
              if (local_1c == 0) {
                local_14 = param_1;
                if (local_2c != 0) {
                  local_14 = param_3;
                }
              }
              else {
                local_14 = param_4;
                if (local_2c == 0) {
                  local_14 = (ushort *)param_2;
                }
              }
              if (bVar14) {
                uVar24 = (uint)((1 << ((byte)*(undefined4 *)(param_6 + 4) & 0x1f)) +
                               *(int *)param_7 + -1) >> ((byte)*(undefined4 *)(param_6 + 4) & 0x1f);
                if (uVar24 == 0) {
                  uVar24 = local_c;
                }
                uVar24 = (uVar24 - 1) % uVar16;
                local_18 = uVar24 + 1;
                if ((uVar30 & 1) != 0) {
                  local_18 = uVar24;
                }
              }
              if (bVar15) {
                uVar24 = (uint)((1 << ((byte)*(undefined4 *)(param_6 + 4) & 0x1f)) +
                               *(int *)(param_7 + 4) + -1) >>
                         ((byte)*(undefined4 *)(param_6 + 4) & 0x1f);
                if (uVar24 == 0) {
                  uVar24 = local_c;
                }
                uVar24 = (uVar24 - 1) % uVar17;
                local_28 = uVar24 + 1;
                if ((uVar19 & 1) != 0) {
                  local_28 = uVar24;
                }
              }
              if (local_14 != (ushort *)0x0) {
                if (local_28 != 0) {
                  local_58 = local_28;
                  uVar24 = local_2c;
                  do {
                    iVar28 = *(int *)(param_7 + 0xc);
                    if ((((uint)local_14 | (uint)in_ECX) & 0xf) == 0) {
                      IVar25 = GetBestInstructionSet();
                      if (((int)IVar25 < 3) || ((local_18 & 1) != 0)) {
                        p_Var27 = in_ECX + (uVar24 * iVar28 + local_1c) * 8;
                        if ((int)local_1c < (int)(local_18 + local_1c)) {
                          puVar29 = local_14 + 1;
                          local_38 = local_14 + 4 + iVar28 * 4 + -3;
                          local_50 = (local_18 + local_1c) - local_1c;
                          local_3c = local_14 + 4;
                          local_24 = local_14 + iVar28 * 4 + 4;
                          do {
                            if ((*(int *)(*piVar3 + 4) <
                                 `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                                 ::__l2::_thread_safe_static_guard_0__) &&
                               (__Init_thread_header
                                          (&`void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                                            ::__l2::_thread_safe_static_guard_0__),
                               `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                               ::__l2::_thread_safe_static_guard_0__ == -1)) {
                              `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                              ::__l2::kMaxValueForChannel = 0xffff;
                              __Init_thread_footer
                                        (&`void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                                          ::__l2::_thread_safe_static_guard_0__);
                            }
                            uVar8 = local_38[1];
                            uVar9 = puVar29[5];
                            uVar10 = puVar29[4];
                            uVar11 = puVar29[1];
                            uVar4 = local_24[2];
                            uVar5 = local_24[1];
                            uVar6 = *puVar29;
                            uVar7 = *local_38;
                            puVar1 = local_38 + -1;
                            puVar2 = puVar29 + -1;
                            puVar29 = puVar29 + 8;
                            local_38 = local_38 + 8;
                            *(short *)p_Var27 =
                                 (short)(*local_3c + 2 +
                                         (uint)*puVar1 + (uint)*puVar2 + (uint)*local_24 >> 2);
                            *(short *)(p_Var27 + 2) =
                                 (short)((uint)uVar10 + (uint)uVar5 + (uint)uVar6 + (uint)uVar7 + 2
                                        >> 2);
                            *(short *)(p_Var27 + 4) =
                                 (short)((uint)uVar8 + (uint)uVar9 + (uint)uVar11 + (uint)uVar4 + 2
                                        >> 2);
                            *(ushort *)(p_Var27 + 6) =
                                 `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                                 ::__l2::kMaxValueForChannel;
                            p_Var27 = p_Var27 + 8;
                            local_50 = local_50 + -1;
                            local_3c = local_3c + 8;
                            local_24 = local_24 + 8;
                          } while (local_50 != 0);
                        }
                      }
                      else {
                        InterpolateRow4_16U_SSE2
                                  (local_18,iVar28,(long)local_14,(long)param_5,in_ECX,(uint)in_EDX,
                                   unaff_EDI,unaff_ESI);
                      }
                    }
                    else {
                      p_Var27 = in_ECX + (uVar24 * iVar28 + local_1c) * 8;
                      if ((int)local_1c < (int)(local_18 + local_1c)) {
                        puVar29 = local_14 + 1;
                        local_38 = local_14 + 4 + iVar28 * 4 + -3;
                        local_50 = (local_18 + local_1c) - local_1c;
                        local_3c = local_14 + 4;
                        local_24 = local_14 + iVar28 * 4 + 4;
                        do {
                          if ((*(int *)(*piVar3 + 4) <
                               `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                               ::__l2::_thread_safe_static_guard_0__) &&
                             (__Init_thread_header
                                        (&`void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                                          ::__l2::_thread_safe_static_guard_0__),
                             `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                             ::__l2::_thread_safe_static_guard_0__ == -1)) {
                            `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                            ::__l2::kMaxValueForChannel = 0xffff;
                            __Init_thread_footer
                                      (&`void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                                        ::__l2::_thread_safe_static_guard_0__);
                          }
                          uVar8 = local_38[1];
                          uVar9 = local_24[2];
                          uVar10 = puVar29[5];
                          uVar11 = puVar29[1];
                          uVar4 = local_24[1];
                          uVar5 = puVar29[4];
                          uVar6 = *local_38;
                          puVar1 = local_38 + -1;
                          uVar7 = *puVar29;
                          puVar2 = puVar29 + -1;
                          puVar29 = puVar29 + 8;
                          local_38 = local_38 + 8;
                          *(short *)p_Var27 =
                               (short)(*local_3c + 2 +
                                       (uint)*puVar1 + (uint)*puVar2 + (uint)*local_24 >> 2);
                          *(short *)(p_Var27 + 2) =
                               (short)((uint)uVar4 + (uint)uVar5 + (uint)uVar6 + (uint)uVar7 + 2 >>
                                      2);
                          *(short *)(p_Var27 + 4) =
                               (short)((uint)uVar9 + (uint)uVar8 + (uint)uVar10 + (uint)uVar11 + 2
                                      >> 2);
                          *(ushort *)(p_Var27 + 6) =
                               `void___stdcall_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_short_const*,unsigned_int,unsigned_short*___restrict)'
                               ::__l2::kMaxValueForChannel;
                          p_Var27 = p_Var27 + 8;
                          local_50 = local_50 + -1;
                          local_3c = local_3c + 8;
                          local_24 = local_24 + 8;
                        } while (local_50 != 0);
                      }
                    }
                    local_14 = local_14 + local_18 * 8;
                    if (((uVar30 & 1) != 0) && (bVar14)) {
                      uVar8 = local_14[1];
                      uVar9 = local_14[2];
                      puVar29 = local_14 + *(int *)(param_7 + 0xc) * 4;
                      uVar10 = puVar29[1];
                      uVar11 = puVar29[2];
                      iVar28 = *(int *)(param_7 + 0xc) * uVar24 + local_18 + local_1c;
                      *(short *)(in_ECX + iVar28 * 8) =
                           (short)((uint)*local_14 + (uint)*puVar29 + 1 >> 1);
                      *(short *)(in_ECX + iVar28 * 8 + 2) =
                           (short)((uint)uVar8 + (uint)uVar10 + 1 >> 1);
                      *(short *)(in_ECX + iVar28 * 8 + 4) =
                           (short)((uint)uVar9 + (uint)uVar11 + 1 >> 1);
                      *(undefined2 *)(in_ECX + iVar28 * 8 + 6) = 0xffff;
                    }
                    uVar24 = uVar24 + 1;
                    local_58 = local_58 - 1;
                    local_14 = local_14 + (*(int *)(param_7 + 0xc) + (uVar16 - local_18) * 2) * 4;
                  } while (local_58 != 0);
                }
                if (((uVar19 & 1) != 0) && (bVar15)) {
                  if ((int)local_1c < (int)(local_18 + local_1c)) {
                    local_58 = (local_18 + local_1c) - local_1c;
                    p_Var27 = in_ECX + ((local_2c + local_28) * *(int *)(param_7 + 0xc) + local_1c)
                                       * 8 + 2;
                    puVar29 = local_14 + 2;
                    do {
                      uVar8 = puVar29[-1];
                      uVar9 = puVar29[3];
                      uVar10 = *puVar29;
                      uVar11 = puVar29[4];
                      *(short *)(p_Var27 + -2) =
                           (short)((uint)puVar29[-2] + (uint)puVar29[2] + 1 >> 1);
                      *(short *)p_Var27 = (short)((uint)uVar8 + (uint)uVar9 + 1 >> 1);
                      local_58 = local_58 + -1;
                      *(short *)(p_Var27 + 2) = (short)((uint)uVar10 + (uint)uVar11 + 1 >> 1);
                      *(undefined2 *)(p_Var27 + 4) = 0xffff;
                      p_Var27 = p_Var27 + 8;
                      puVar29 = puVar29 + 8;
                    } while (local_58 != 0);
                  }
                  local_14 = local_14 + local_18 * 8;
                }
                if ((((uVar19 & uVar30 & 1) != 0) && (bVar14)) && (bVar15)) {
                  uVar8 = local_14[1];
                  uVar9 = local_14[2];
                  p_Var27 = in_ECX + ((local_2c + local_28) * *(int *)(param_7 + 0xc) + local_18 +
                                     local_1c) * 8;
                  *(ushort *)p_Var27 = *local_14;
                  *(ushort *)(p_Var27 + 2) = uVar8;
                  *(ushort *)(p_Var27 + 4) = uVar9;
                  *(ushort *)(p_Var27 + 6) = 0xffff;
                }
              }
              local_2c = local_2c + uVar17;
              uVar24 = *(uint *)(param_7 + 0x10);
            } while (local_2c < uVar24);
          }
          local_1c = local_1c + uVar16;
          uVar23 = *(uint *)(param_7 + 0xc);
        } while (local_1c < uVar23);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<float,float,1>
// Address: 100b43b0   Size: 1813 bytes
// Mangled: ??$InterpolateTileTemplate@MM$00@ImagingEngine@@YGXPIAMIPBM111IABVTileRef@0@ABVImageLevelInfo@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InterpolateTileTemplate<float,float,1>(float * __restrict,unsigned
   int,float const *,float const *,float const *,float const *,unsigned int,class
   ImagingEngine::TileRef const &,class ImagingEngine::ImageLevelInfo const &) */

void ImagingEngine::InterpolateTileTemplate<float,float,1>
               (float *param_1,uint param_2,float *param_3,float *param_4,float *param_5,
               float *param_6,uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  int in_ECX;
  float *pfVar14;
  float *pfVar15;
  float *in_EDX;
  uint uVar16;
  float *pfVar17;
  uint uVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint local_44;
  uint local_38;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  
  if (in_EDX == param_5) {
    uVar12 = *(uint *)(param_7 + 0xc);
    uVar16 = *(uint *)(param_7 + 0x10);
    if (in_EDX == (float *)(*(int *)(param_7 + 0x18) * uVar12 * uVar16)) {
      uVar6 = uVar12 >> 1;
      uVar7 = uVar16 >> 1;
      bVar3 = SUB41(param_6[2],0);
      bVar13 = bVar3 - 1;
      iVar8 = 1 << (bVar13 & 0x1f);
      uVar18 = (uint)(*(int *)param_7 + -1 + iVar8) >> (bVar13 & 0x1f);
      if (uVar18 == 0) {
        uVar18 = 1;
      }
      uVar9 = (uint)(iVar8 + -1 + *(int *)(param_7 + 4)) >> (bVar13 & 0x1f);
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      iVar8 = 1 << (bVar3 & 0x1f);
      fVar1 = *param_6;
      uVar10 = ((((uint)(*(int *)param_7 + -1 + iVar8) >> (bVar3 & 0x1f)) - 1) + uVar12) / uVar12;
      if (uVar10 == 0) {
        uVar10 = 1;
      }
      fVar2 = param_6[1];
      uVar11 = ((((uint)(*(int *)(param_7 + 4) + -1 + iVar8) >> (bVar3 & 0x1f)) - 1) + uVar16) /
               uVar16;
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      local_38 = 0;
      if (uVar12 != 0) {
        do {
          bVar4 = uVar10 <= (int)fVar1 + 1U;
          if (local_38 == 0) {
            if (uVar10 <= (int)fVar1 + 1U) {
              uVar12 = (uint)(*(int *)param_7 + (1 << (SUB41(param_6[2],0) & 0x1f)) + -1) >>
                       (SUB41(param_6[2],0) & 0x1f);
              if (uVar12 == 0) {
                uVar12 = 1;
              }
              if (uVar12 % *(uint *)(param_7 + 0xc) <= uVar6) {
                bVar4 = true;
                goto LAB_100b44f7;
              }
            }
            bVar4 = false;
          }
LAB_100b44f7:
          local_14 = 0;
          local_1c = uVar7;
          local_10 = uVar6;
          if (uVar16 != 0) {
            do {
              bVar5 = uVar11 <= (int)fVar2 + 1U;
              if (local_14 == 0) {
                if (uVar11 <= (int)fVar2 + 1U) {
                  uVar12 = (uint)(*(int *)(param_7 + 4) + (1 << (SUB41(param_6[2],0) & 0x1f)) + -1)
                           >> (SUB41(param_6[2],0) & 0x1f);
                  if (uVar12 == 0) {
                    uVar12 = 1;
                  }
                  if (uVar12 % uVar16 <= uVar7) {
                    bVar5 = true;
                    goto LAB_100b4545;
                  }
                }
                bVar5 = false;
              }
LAB_100b4545:
              if (local_38 == 0) {
                pfVar17 = param_1;
                if (local_14 != 0) {
                  pfVar17 = param_3;
                }
              }
              else {
                pfVar17 = param_4;
                if (local_14 == 0) {
                  pfVar17 = (float *)param_2;
                }
              }
              if (bVar4) {
                uVar12 = (uint)(*(int *)param_7 + (1 << (SUB41(param_6[2],0) & 0x1f)) + -1) >>
                         (SUB41(param_6[2],0) & 0x1f);
                if (uVar12 == 0) {
                  uVar12 = 1;
                }
                uVar12 = (uVar12 - 1) % uVar6;
                local_10 = uVar12 + 1;
                if ((uVar18 & 1) != 0) {
                  local_10 = uVar12;
                }
              }
              if (bVar5) {
                uVar12 = (uint)(*(int *)(param_7 + 4) + (1 << (SUB41(param_6[2],0) & 0x1f)) + -1) >>
                         (SUB41(param_6[2],0) & 0x1f);
                if (uVar12 == 0) {
                  uVar12 = 1;
                }
                uVar12 = (uVar12 - 1) % uVar7;
                local_1c = uVar12 + 1;
                if ((uVar9 & 1) != 0) {
                  local_1c = uVar12;
                }
              }
              if (pfVar17 != (float *)0x0) {
                if (local_1c != 0) {
                  local_18 = local_14;
                  local_44 = local_1c;
                  do {
                    iVar8 = *(int *)(param_7 + 0xc);
                    if ((int)local_38 < (int)(local_10 + local_38)) {
                      pfVar15 = pfVar17 + 3;
                      pfVar19 = pfVar17 + iVar8 * 4 + 3;
                      pfVar14 = (float *)(in_ECX + 4 + (local_18 * iVar8 + local_38) * 0x10);
                      uVar12 = local_10;
                      do {
                        fVar22 = *pfVar15;
                        fVar24 = pfVar15[4];
                        fVar25 = *pfVar19;
                        fVar20 = pfVar19[4];
                        fVar26 = fVar20 * pfVar19[2] +
                                 fVar25 * pfVar19[-2] +
                                 fVar24 * pfVar15[2] + fVar22 * pfVar15[-2] + 0.0;
                        fVar23 = fVar20 * pfVar19[1] +
                                 fVar25 * pfVar19[-3] +
                                 fVar24 * pfVar15[1] + fVar22 * pfVar15[-3] + 0.0;
                        fVar21 = fVar20 + fVar25 + fVar24 + fVar22 + 0.0;
                        fVar22 = fVar20 * pfVar19[3] +
                                 fVar25 * pfVar19[-1] +
                                 fVar24 * pfVar15[3] + fVar22 * pfVar15[-1] + 0.0;
                        fVar24 = fVar21 * 0.25;
                        if (fVar24 == 0.0) {
                          fVar22 = fVar22 * 0.25;
                          fVar24 = 0.0;
                          fVar26 = fVar26 * 0.25;
                          fVar21 = fVar23 * 0.25;
                        }
                        else {
                          fVar21 = 1.0 / fVar21;
                          fVar22 = fVar21 * fVar22;
                          fVar26 = fVar21 * fVar26;
                          fVar21 = fVar21 * fVar23;
                        }
                        pfVar14[-1] = fVar21;
                        pfVar15 = pfVar15 + 8;
                        *pfVar14 = fVar26;
                        pfVar19 = pfVar19 + 8;
                        pfVar14[1] = fVar22;
                        pfVar14[2] = fVar24;
                        pfVar14 = pfVar14 + 4;
                        uVar12 = uVar12 - 1;
                      } while (uVar12 != 0);
                      iVar8 = *(int *)(param_7 + 0xc);
                    }
                    pfVar17 = pfVar17 + local_10 * 8;
                    if (((uVar18 & 1) != 0) && (bVar4)) {
                      fVar22 = pfVar17[3];
                      pfVar15 = pfVar17 + iVar8 * 4;
                      fVar24 = pfVar15[3];
                      pfVar14 = (float *)((local_18 * iVar8 + local_10 + local_38) * 0x10 + in_ECX);
                      fVar21 = fVar24 * *pfVar15 + fVar22 * *pfVar17 + 0.0;
                      fVar26 = fVar24 * pfVar15[2] + fVar22 * pfVar17[2] + 0.0;
                      fVar25 = pfVar15[3];
                      fVar20 = fVar24 + fVar22 + 0.0;
                      fVar24 = fVar24 * pfVar15[1] + fVar22 * pfVar17[1] + 0.0;
                      if (fVar20 * 0.5 == 0.0) {
                        pfVar14[3] = 0.0;
                        *pfVar14 = fVar21 * 0.5;
                        pfVar14[1] = fVar24 * 0.5;
                        pfVar14[2] = fVar26 * 0.5;
                      }
                      else {
                        fVar20 = 1.0 / fVar20;
                        *pfVar14 = fVar20 * fVar21;
                        pfVar14[1] = fVar20 * fVar24;
                        pfVar14[2] = fVar20 * fVar26;
                        pfVar14[3] = (fVar22 + 0.0 + fVar25) * 0.5;
                      }
                    }
                    local_18 = local_18 + 1;
                    pfVar17 = pfVar17 + (*(int *)(param_7 + 0xc) + (uVar6 - local_10) * 2) * 4;
                    local_44 = local_44 - 1;
                  } while (local_44 != 0);
                }
                if (((uVar9 & 1) != 0) && (bVar5)) {
                  if ((int)local_38 < (int)(local_10 + local_38)) {
                    pfVar15 = pfVar17 + 3;
                    pfVar14 = (float *)(in_ECX + 4 +
                                       ((local_14 + local_1c) * *(int *)(param_7 + 0xc) + local_38)
                                       * 0x10);
                    iVar8 = (local_10 + local_38) - local_38;
                    do {
                      fVar22 = *pfVar15;
                      fVar24 = pfVar15[4];
                      fVar21 = fVar22 * pfVar15[-3] + 0.0 + fVar24 * pfVar15[1];
                      fVar25 = fVar24 + fVar22 + 0.0;
                      fVar20 = fVar24 * pfVar15[3] + fVar22 * pfVar15[-1] + 0.0;
                      fVar24 = fVar22 * pfVar15[-2] + 0.0 + fVar24 * pfVar15[2];
                      fVar22 = fVar25 * 0.5;
                      if (fVar22 == 0.0) {
                        fVar20 = fVar20 * 0.5;
                        fVar22 = 0.0;
                        fVar24 = fVar24 * 0.5;
                        fVar25 = fVar21 * 0.5;
                      }
                      else {
                        fVar25 = 1.0 / fVar25;
                        fVar20 = fVar25 * fVar20;
                        fVar24 = fVar25 * fVar24;
                        fVar25 = fVar25 * fVar21;
                      }
                      pfVar14[-1] = fVar25;
                      pfVar15 = pfVar15 + 8;
                      *pfVar14 = fVar24;
                      pfVar14[1] = fVar20;
                      pfVar14[2] = fVar22;
                      pfVar14 = pfVar14 + 4;
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                  }
                  pfVar17 = pfVar17 + local_10 * 8;
                }
                if ((((uVar9 & uVar18 & 1) != 0) && (bVar4)) && (bVar5)) {
                  fVar22 = pfVar17[3];
                  fVar24 = fVar22 * *pfVar17 + 0.0;
                  pfVar15 = (float *)(((local_1c + local_14) * *(int *)(param_7 + 0xc) + local_10 +
                                      local_38) * 0x10 + in_ECX);
                  fVar25 = fVar22 * pfVar17[1] + 0.0;
                  fVar20 = fVar22 * pfVar17[2] + 0.0;
                  if (fVar22 + 0.0 == 0.0) {
                    *pfVar15 = fVar24;
                    pfVar15[1] = fVar25;
                    pfVar15[2] = fVar20;
                    pfVar15[3] = 0.0;
                  }
                  else {
                    fVar21 = 1.0 / (fVar22 + 0.0);
                    *pfVar15 = fVar21 * fVar24;
                    pfVar15[1] = fVar21 * fVar25;
                    pfVar15[2] = fVar21 * fVar20;
                    pfVar15[3] = fVar22 + 0.0;
                  }
                }
              }
              local_14 = local_14 + uVar7;
              uVar16 = *(uint *)(param_7 + 0x10);
            } while (local_14 < uVar16);
          }
          local_38 = local_38 + uVar6;
        } while (local_38 < *(uint *)(param_7 + 0xc));
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<float,float,0>
// Address: 100b4ad0   Size: 1844 bytes
// Mangled: ??$InterpolateTileTemplate@MM$0A@@ImagingEngine@@YGXPIAMIPBM111IABVTileRef@0@ABVImageLevelInfo@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::InterpolateTileTemplate<float,float,0>(float * __restrict,unsigned
   int,float const *,float const *,float const *,float const *,unsigned int,class
   ImagingEngine::TileRef const &,class ImagingEngine::ImageLevelInfo const &) */

void ImagingEngine::InterpolateTileTemplate<float,float,0>
               (float *param_1,uint param_2,float *param_3,float *param_4,float *param_5,
               float *param_6,uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  byte bVar16;
  bool bVar17;
  bool bVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  InstructionSet IVar28;
  __m128 *p_Var29;
  byte bVar30;
  __m128 *in_ECX;
  float *pfVar31;
  float *in_EDX;
  float *pfVar32;
  uint unaff_ESI;
  __m128 *unaff_EDI;
  uint uVar33;
  uint local_54;
  float *local_50;
  float *local_4c;
  float *local_38;
  float *local_34;
  uint local_2c;
  float *local_28;
  uint local_20;
  uint local_18;
  uint local_10;
  uint local_c;
  
  if (in_EDX == param_5) {
    if (in_EDX == (float *)(*(int *)(param_7 + 0x18) * *(uint *)(param_7 + 0xc) *
                           *(uint *)(param_7 + 0x10))) {
      local_c = 1;
      uVar19 = *(uint *)(param_7 + 0xc) >> 1;
      uVar20 = *(uint *)(param_7 + 0x10) >> 1;
      bVar16 = SUB41(param_6[2],0);
      bVar30 = bVar16 - 1;
      iVar21 = 1 << (bVar30 & 0x1f);
      uVar33 = (uint)(*(int *)param_7 + -1 + iVar21) >> (bVar30 & 0x1f);
      if (uVar33 == 0) {
        uVar33 = 1;
      }
      uVar22 = (uint)(iVar21 + -1 + *(int *)(param_7 + 4)) >> (bVar30 & 0x1f);
      if (uVar22 == 0) {
        uVar22 = 1;
      }
      iVar21 = 1 << (bVar16 & 0x1f);
      fVar13 = *param_6;
      uVar23 = ((((uint)(*(int *)param_7 + -1 + iVar21) >> (bVar16 & 0x1f)) - 1) +
               *(uint *)(param_7 + 0xc)) / *(uint *)(param_7 + 0xc);
      if (uVar23 == 0) {
        uVar23 = 1;
      }
      fVar14 = param_6[1];
      uVar27 = *(uint *)(param_7 + 0x10);
      uVar24 = ((((uint)(*(int *)(param_7 + 4) + -1 + iVar21) >> (bVar16 & 0x1f)) - 1) + uVar27) /
               uVar27;
      if (uVar24 == 0) {
        uVar24 = 1;
      }
      local_18 = 0;
      uVar26 = *(uint *)(param_7 + 0xc);
      if (uVar26 != 0) {
        do {
          bVar17 = uVar23 <= (int)fVar13 + 1U;
          if (local_18 == 0) {
            if (uVar23 <= (int)fVar13 + 1U) {
              uVar25 = (uint)((1 << (SUB41(param_6[2],0) & 0x1f)) + -1 + *(int *)param_7) >>
                       (SUB41(param_6[2],0) & 0x1f);
              if (uVar25 == 0) {
                uVar25 = local_c;
              }
              if (uVar25 % uVar26 <= uVar19) {
                bVar17 = true;
                goto LAB_100b4c29;
              }
            }
            bVar17 = false;
          }
LAB_100b4c29:
          local_20 = 0;
          local_2c = uVar20;
          local_10 = uVar19;
          if (uVar27 != 0) {
            do {
              bVar18 = uVar24 <= (int)fVar14 + 1U;
              if (local_20 == 0) {
                if (uVar24 <= (int)fVar14 + 1U) {
                  uVar26 = (uint)((1 << (SUB41(param_6[2],0) & 0x1f)) + -1 + *(int *)(param_7 + 4))
                           >> (SUB41(param_6[2],0) & 0x1f);
                  if (uVar26 == 0) {
                    uVar26 = local_c;
                  }
                  if (uVar26 % uVar27 <= uVar20) {
                    bVar18 = true;
                    goto LAB_100b4c81;
                  }
                }
                bVar18 = false;
              }
LAB_100b4c81:
              if (local_18 == 0) {
                local_28 = param_1;
                if (local_20 != 0) {
                  local_28 = param_3;
                }
              }
              else {
                local_28 = param_4;
                if (local_20 == 0) {
                  local_28 = (float *)param_2;
                }
              }
              if (bVar17) {
                uVar27 = (uint)((1 << (SUB41(param_6[2],0) & 0x1f)) + *(int *)param_7 + -1) >>
                         (SUB41(param_6[2],0) & 0x1f);
                if (uVar27 == 0) {
                  uVar27 = local_c;
                }
                uVar27 = (uVar27 - 1) % uVar19;
                local_10 = uVar27 + 1;
                if ((uVar33 & 1) != 0) {
                  local_10 = uVar27;
                }
              }
              if (bVar18) {
                uVar27 = (uint)((1 << (SUB41(param_6[2],0) & 0x1f)) + *(int *)(param_7 + 4) + -1) >>
                         (SUB41(param_6[2],0) & 0x1f);
                if (uVar27 == 0) {
                  uVar27 = local_c;
                }
                uVar27 = (uVar27 - 1) % uVar20;
                local_2c = uVar27 + 1;
                if ((uVar22 & 1) != 0) {
                  local_2c = uVar27;
                }
              }
              if (local_28 != (float *)0x0) {
                if (local_2c != 0) {
                  uVar27 = local_20;
                  local_54 = local_2c;
                  do {
                    iVar21 = *(int *)(param_7 + 0xc);
                    if ((((uint)local_28 | (uint)in_ECX) & 0xf) == 0) {
                      IVar28 = GetBestInstructionSet();
                      if ((int)IVar28 < 2) {
                        local_38 = local_28 + 4;
                        p_Var29 = in_ECX + (uVar27 * iVar21 + local_18) * 0x10;
                        local_4c = local_28 + iVar21 * 4 + 4;
                        if ((int)local_18 < (int)(local_10 + local_18)) {
                          iVar15 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
                          pfVar31 = local_28 + 2;
                          pfVar32 = local_38 + iVar21 * 4 + -2;
                          local_50 = (float *)((local_10 + local_18) - local_18);
                          do {
                            if ((*(int *)(iVar15 + 4) <
                                 `void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                                 ::__l2::_thread_safe_static_guard_0__) &&
                               (__Init_thread_header
                                          (&`void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                                            ::__l2::_thread_safe_static_guard_0__),
                               `void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                               ::__l2::_thread_safe_static_guard_0__ == -1)) {
                              `void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                              ::__l2::kMaxValueForChannel = 1.0;
                              __Init_thread_footer
                                        (&`void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                                          ::__l2::_thread_safe_static_guard_0__);
                            }
                            pfVar1 = pfVar31 + -2;
                            fVar7 = *local_38;
                            fVar8 = pfVar31[3];
                            local_38 = local_38 + 8;
                            fVar9 = pfVar31[-1];
                            fVar10 = pfVar31[4];
                            fVar11 = *pfVar31;
                            pfVar2 = pfVar32 + -2;
                            pfVar31 = pfVar31 + 8;
                            fVar12 = pfVar32[-1];
                            fVar3 = *pfVar32;
                            fVar4 = *local_4c;
                            pfVar32 = pfVar32 + 8;
                            fVar5 = local_4c[1];
                            fVar6 = local_4c[2];
                            local_4c = local_4c + 8;
                            *(float *)p_Var29 = (*pfVar1 + fVar7 + *pfVar2 + fVar4) * 0.25;
                            fVar7 = `void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                                    ::__l2::kMaxValueForChannel;
                            *(float *)(p_Var29 + 4) = (fVar8 + fVar9 + fVar12 + fVar5) * 0.25;
                            *(float *)(p_Var29 + 8) = (fVar10 + fVar11 + fVar3 + fVar6) * 0.25;
                            *(float *)(p_Var29 + 0xc) = fVar7;
                            p_Var29 = p_Var29 + 0x10;
                            local_50 = (float *)((int)local_50 + -1);
                          } while (local_50 != (float *)0x0);
                        }
                      }
                      else {
                        InterpolateRow4_32F_SSE
                                  (local_10,iVar21,(long)local_28,(long)param_5,in_ECX,(uint)in_EDX,
                                   unaff_EDI,unaff_ESI);
                      }
                    }
                    else {
                      local_34 = local_28 + 4;
                      p_Var29 = in_ECX + (uVar27 * iVar21 + local_18) * 0x10;
                      local_50 = local_28 + iVar21 * 4 + 4;
                      if ((int)local_18 < (int)(local_10 + local_18)) {
                        iVar15 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
                        pfVar31 = local_28 + 2;
                        pfVar32 = local_34 + iVar21 * 4 + -2;
                        local_4c = (float *)((local_10 + local_18) - local_18);
                        do {
                          if ((*(int *)(iVar15 + 4) <
                               `void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                               ::__l2::_thread_safe_static_guard_0__) &&
                             (__Init_thread_header
                                        (&`void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                                          ::__l2::_thread_safe_static_guard_0__),
                             `void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                             ::__l2::_thread_safe_static_guard_0__ == -1)) {
                            `void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                            ::__l2::kMaxValueForChannel = 1.0;
                            __Init_thread_footer
                                      (&`void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                                        ::__l2::_thread_safe_static_guard_0__);
                          }
                          pfVar1 = pfVar31 + -2;
                          fVar7 = *local_34;
                          fVar8 = pfVar31[3];
                          local_34 = local_34 + 8;
                          fVar9 = pfVar31[-1];
                          fVar10 = pfVar31[4];
                          fVar11 = *pfVar31;
                          pfVar2 = pfVar32 + -2;
                          pfVar31 = pfVar31 + 8;
                          fVar12 = pfVar32[-1];
                          fVar3 = *pfVar32;
                          fVar4 = *local_50;
                          pfVar32 = pfVar32 + 8;
                          fVar5 = local_50[1];
                          fVar6 = local_50[2];
                          local_50 = local_50 + 8;
                          *(float *)p_Var29 = (*pfVar1 + fVar7 + *pfVar2 + fVar4) * 0.25;
                          fVar7 = `void___stdcall_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*,float_const*,float_const*,float_const*,unsigned_int,float*___restrict)'
                                  ::__l2::kMaxValueForChannel;
                          *(float *)(p_Var29 + 4) = (fVar8 + fVar9 + fVar12 + fVar5) * 0.25;
                          *(float *)(p_Var29 + 8) = (fVar10 + fVar11 + fVar3 + fVar6) * 0.25;
                          *(float *)(p_Var29 + 0xc) = fVar7;
                          p_Var29 = p_Var29 + 0x10;
                          local_4c = (float *)((int)local_4c + -1);
                        } while (local_4c != (float *)0x0);
                      }
                    }
                    local_28 = local_28 + local_10 * 8;
                    if (((uVar33 & 1) != 0) && (bVar17)) {
                      fVar7 = local_28[1];
                      fVar8 = local_28[2];
                      iVar21 = *(int *)(param_7 + 0xc);
                      fVar9 = local_28[iVar21 * 4 + 1];
                      fVar10 = local_28[iVar21 * 4 + 2];
                      p_Var29 = in_ECX + (uVar27 * iVar21 + local_10 + local_18) * 0x10;
                      *(float *)p_Var29 = (local_28[iVar21 * 4] + *local_28 + 0.0) * 0.5;
                      *(float *)(p_Var29 + 4) = (fVar7 + 0.0 + fVar9) * 0.5;
                      *(float *)(p_Var29 + 8) = (fVar8 + 0.0 + fVar10) * 0.5;
                      *(undefined4 *)(p_Var29 + 0xc) = 0x3f800000;
                    }
                    uVar27 = uVar27 + 1;
                    local_28 = local_28 + (*(int *)(param_7 + 0xc) + (uVar19 - local_10) * 2) * 4;
                    local_54 = local_54 - 1;
                  } while (local_54 != 0);
                }
                if (((uVar22 & 1) != 0) && (bVar18)) {
                  if ((int)local_18 < (int)(local_10 + local_18)) {
                    pfVar31 = local_28 + 2;
                    p_Var29 = in_ECX + ((local_20 + local_2c) * *(int *)(param_7 + 0xc) + local_18)
                                       * 0x10 + 4;
                    iVar21 = (local_10 + local_18) - local_18;
                    do {
                      fVar7 = pfVar31[-2];
                      fVar8 = pfVar31[-1];
                      fVar9 = *pfVar31;
                      fVar10 = pfVar31[2];
                      fVar11 = pfVar31[3];
                      fVar12 = pfVar31[4];
                      *(undefined4 *)(p_Var29 + 8) = 0x3f800000;
                      pfVar31 = pfVar31 + 8;
                      *(float *)(p_Var29 + -4) = (fVar7 + 0.0 + fVar10) * 0.5;
                      *(float *)p_Var29 = (fVar8 + 0.0 + fVar11) * 0.5;
                      *(float *)(p_Var29 + 4) = (fVar9 + 0.0 + fVar12) * 0.5;
                      p_Var29 = p_Var29 + 0x10;
                      iVar21 = iVar21 + -1;
                    } while (iVar21 != 0);
                  }
                  local_28 = local_28 + local_10 * 8;
                }
                if ((((uVar22 & uVar33 & 1) != 0) && (bVar17)) && (bVar18)) {
                  fVar7 = local_28[1];
                  fVar8 = local_28[2];
                  p_Var29 = in_ECX + ((local_20 + local_2c) * *(int *)(param_7 + 0xc) + local_10 +
                                     local_18) * 0x10;
                  *(float *)p_Var29 = *local_28 + 0.0;
                  *(float *)(p_Var29 + 4) = fVar7 + 0.0;
                  *(float *)(p_Var29 + 8) = fVar8 + 0.0;
                  *(undefined4 *)(p_Var29 + 0xc) = 0x3f800000;
                }
              }
              local_20 = local_20 + uVar20;
              uVar27 = *(uint *)(param_7 + 0x10);
            } while (local_20 < uVar27);
          }
          local_18 = local_18 + uVar19;
          uVar26 = *(uint *)(param_7 + 0xc);
        } while (local_18 < uVar26);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::FillDestRangeWithBlank<ImagingEngine::PixelARGB8>
// Address: 100b9c80   Size: 61 bytes
// Mangled: ??$FillDestRangeWithBlank@UPixelARGB8@ImagingEngine@@@ImagingEngine@@YGXPAPAUPixelARGB8@0@PAU10@PAHI@Z
// ==========================================================================
/* void __stdcall ImagingEngine::FillDestRangeWithBlank<struct ImagingEngine::PixelARGB8>(struct
   ImagingEngine::PixelARGB8 * *,struct ImagingEngine::PixelARGB8 *,int *,unsigned int) */

void ImagingEngine::FillDestRangeWithBlank<ImagingEngine::PixelARGB8>
               (PixelARGB8 **param_1,PixelARGB8 *param_2,int *param_3,uint param_4)

{
  undefined1 *puVar1;
  undefined4 *in_ECX;
  undefined1 *in_EDX;
  
  puVar1 = (undefined1 *)*in_ECX;
  if (puVar1 < in_EDX) {
    do {
      *param_1 = *param_1 + 1;
      *(undefined2 *)(puVar1 + 1) = 0;
      *puVar1 = 0;
      puVar1[3] = 0;
      puVar1 = puVar1 + (int)param_2 * 4;
      *in_ECX = puVar1;
    } while (puVar1 < in_EDX);
  }
  return;
}

// ==========================================================================
// ImagingEngine::FillDestRangeWithBlank<ImagingEngine::PixelABGR32F>
// Address: 100ba260   Size: 75 bytes
// Mangled: ??$FillDestRangeWithBlank@UPixelABGR32F@ImagingEngine@@@ImagingEngine@@YGXPAPAUPixelABGR32F@0@PAU10@PAHI@Z
// ==========================================================================
/* void __stdcall ImagingEngine::FillDestRangeWithBlank<struct ImagingEngine::PixelABGR32F>(struct
   ImagingEngine::PixelABGR32F * *,struct ImagingEngine::PixelABGR32F *,int *,unsigned int) */

void ImagingEngine::FillDestRangeWithBlank<ImagingEngine::PixelABGR32F>
               (PixelABGR32F **param_1,PixelABGR32F *param_2,int *param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  puVar1 = (undefined4 *)*in_ECX;
  while (puVar1 < in_EDX) {
    *param_1 = *param_1 + 1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + (int)param_2 * 4;
    *in_ECX = puVar1;
  }
  return;
}

// ==========================================================================
// ImagingEngine::IsCPUID
// Address: 100bb700   Size: 91 bytes
// Mangled: ?IsCPUID@ImagingEngine@@YG_NXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100bb73e) */
/* bool __stdcall ImagingEngine::IsCPUID(void) */

bool ImagingEngine::IsCPUID(void)

{
  cpuid_basic_info(0);
  return true;
}

// ==========================================================================
// ImagingEngine::InstructionSetOSSupport
// Address: 100bb790   Size: 192 bytes
// Mangled: ?InstructionSetOSSupport@ImagingEngine@@YG_NW4InstructionSet@1@@Z
// ==========================================================================
/* bool __stdcall ImagingEngine::InstructionSetOSSupport(enum ImagingEngine::InstructionSet) */

bool ImagingEngine::InstructionSetOSSupport(InstructionSet param_1)

{
  undefined4 in_ECX;
  
  switch(in_ECX) {
  case 0:
    goto switchD_100bb7d1_caseD_0;
  case 1:
switchD_100bb7d1_caseD_0:
    return true;
  case 2:
    return true;
  case 3:
    return true;
  default:
    return false;
  }
}

// ==========================================================================
// ImagingEngine::GetBestInstructionSetInternal
// Address: 100bb880   Size: 207 bytes
// Mangled: ?GetBestInstructionSetInternal@ImagingEngine@@YG?AW4InstructionSet@1@XZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100bb8a5) */
/* enum ImagingEngine::InstructionSet __stdcall ImagingEngine::GetBestInstructionSetInternal(void)
    */

InstructionSet ImagingEngine::GetBestInstructionSetInternal(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  InstructionSet IVar5;
  uint uVar6;
  InstructionSet unaff_EDI;
  
  bVar2 = IsCPUID();
  if (!bVar2) {
    return 0;
  }
  iVar1 = cpuid_Version_info(1);
  uVar6 = *(uint *)(iVar1 + 8);
  bVar4 = false;
  bVar2 = false;
  if ((uVar6 & 0x800000) != 0) {
    bVar3 = InstructionSetOSSupport(unaff_EDI);
    bVar2 = false;
    if (bVar3) {
      bVar2 = true;
    }
  }
  if ((uVar6 & 0x2000000) != 0) {
    bVar4 = InstructionSetOSSupport(unaff_EDI);
  }
  if (((uVar6 & 0x4000000) != 0) && (bVar3 = InstructionSetOSSupport(unaff_EDI), bVar3)) {
    if (bVar4 == false) goto LAB_100bb938;
    if (bVar2) {
      return 3;
    }
  }
  if (bVar4 != false) {
    IVar5 = 0;
    if (bVar2) {
      IVar5 = 2;
    }
    return IVar5;
  }
LAB_100bb938:
  return (uint)bVar2;
}

// ==========================================================================
// ImagingEngine::GetBestInstructionSet
// Address: 100bb960   Size: 96 bytes
// Mangled: ?GetBestInstructionSet@ImagingEngine@@YG?AW4InstructionSet@1@XZ
// ==========================================================================
/* enum ImagingEngine::InstructionSet __stdcall ImagingEngine::GetBestInstructionSet(void) */

InstructionSet ImagingEngine::GetBestInstructionSet(void)

{
  if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_101d82cc) {
    __Init_thread_header(&DAT_101d82cc);
    if (DAT_101d82cc == -1) {
      if (DAT_101d82c8 == '\0') {
        DAT_101d82d0 = GetBestInstructionSetInternal();
      }
      else {
        DAT_101d82d0 = 0;
      }
      __Init_thread_footer(&DAT_101d82cc);
    }
  }
  return DAT_101d82d0;
}

// ==========================================================================
// ImagingEngine::ToNative<API::ILayer,ImagingEngine::ILayerNative>
// Address: 100be1d0   Size: 277 bytes
// Mangled: ??$ToNative@UILayer@API@@UILayerNative@ImagingEngine@@@ImagingEngine@@YGXPBUILayer@API@@PAPBUILayerNative@0@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100be2c3) */
/* void __stdcall ImagingEngine::ToNative<struct API::ILayer,struct
   ImagingEngine::ILayerNative>(struct API::ILayer const *,struct ImagingEngine::ILayerNative const
   * *) */

void ImagingEngine::ToNative<API::ILayer,ImagingEngine::ILayerNative>
               (ILayer *param_1,ILayerNative **param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  AdaptToNativeObject<ImagingEngine::LayerToNative> *this;
  int *piVar3;
  ILayer *in_ECX;
  undefined4 *in_EDX;
  undefined4 uVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd8cd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX != (ILayer *)0x0) {
    local_8 = 1;
    pCVar1 = (CNodeVariable *)**(undefined4 **)in_ECX;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)();
    if (iVar2 < 0) {
      this = BasePrivate::New(0x10,true);
      if (this == (AdaptToNativeObject<ImagingEngine::LayerToNative> *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)AdaptToNativeObject<ImagingEngine::LayerToNative>::
                        AdaptToNativeObject<ImagingEngine::LayerToNative>(this,in_ECX);
      }
      local_8._0_1_ = 2;
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
        piVar5 = piVar3;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar5);
      }
      local_8._0_1_ = 3;
      *in_EDX = piVar3;
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
        piVar5 = piVar3;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar5);
      }
      local_8 = CONCAT31(local_8._1_3_,4);
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar3);
      }
    }
    else {
      uVar4 = 4;
      pCVar1 = *(CNodeVariable **)(iRam00000000 + 0xc);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(uVar4);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::ITransformEffect,ImagingEngine::TransformEffect>
// Address: 100c9500   Size: 122 bytes
// Mangled: ??$ToNative@UITransformEffect@API@@VTransformEffect@ImagingEngine@@@ImagingEngine@@YGXABV?$CComPtr@UITransformEffect@API@@@ATL@@PAPAVTransformEffect@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ToNative<struct API::ITransformEffect,class
   ImagingEngine::TransformEffect>(class ATL::CComPtr<struct API::ITransformEffect> const &,class
   ImagingEngine::TransformEffect * *) */

void ImagingEngine::ToNative<API::ITransformEffect,ImagingEngine::TransformEffect>
               (CComPtr<API::ITransformEffect> *param_1,TransformEffect **param_2)

{
  CNodeVariable *this;
  uint uVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd8fd;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar3 = (undefined4 *)*in_ECX;
  if (puVar3 != (undefined4 *)0x0) {
    local_14 = 0;
    local_8 = 1;
    this = *(CNodeVariable **)*puVar3;
    puVar5 = &local_14;
    puVar4 = &LAB_1001d360;
    D3DXShader::CNodeVariable::Print(this);
    iVar2 = (*(code *)this)(puVar3,puVar4,puVar5,uVar1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    *in_EDX = local_14;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CreateDIBitmapWith16bppConversion
// Address: 100e8850   Size: 508 bytes
// Mangled: ?CreateDIBitmapWith16bppConversion@ImagingEngine@@YGPAUHBITMAP__@@ABVCClientDC@WTL@@PAUtagBITMAPINFO@@HHPBE_N@Z
// ==========================================================================
/* struct HBITMAP__ * __stdcall ImagingEngine::CreateDIBitmapWith16bppConversion(class
   WTL::CClientDC const &,struct tagBITMAPINFO *,int,int,unsigned char const *,bool) */

HBITMAP__ *
ImagingEngine::CreateDIBitmapWith16bppConversion
          (CClientDC *param_1,tagBITMAPINFO *param_2,int param_3,int param_4,uchar *param_5,
          bool param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  short *psVar4;
  short *pjBits;
  HBITMAP pHVar5;
  undefined4 *in_ECX;
  BITMAPINFOHEADER *in_EDX;
  int iVar6;
  uint *unaff_EDI;
  short *psVar7;
  uint local_20;
  uint local_1c;
  short *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c3c8d;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  in_EDX->biWidth = (LONG)param_1;
  in_EDX->biHeight = -(int)param_2;
  local_8 = 0;
  pjBits = (short *)param_3;
  psVar4 = (short *)0x0;
  if ((char)param_4 != '\0') {
    uVar2 = (uint)param_1 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    lVar3 = UIntMult((uint)&local_14,uVar1,unaff_EDI);
    if (((lVar3 < 0) || (lVar3 = UIntMult((uint)&local_14,uVar1,unaff_EDI), lVar3 < 0)) ||
       ((short *)0x7fffffff < local_14)) {
      ExceptionList = local_10;
      return (HBITMAP__ *)0x0;
    }
    psVar4 = BasePrivate::New((uint)local_14,true);
    pjBits = (short *)0x0;
    if (psVar4 != (short *)0x0) {
      pjBits = psVar4;
    }
    local_20 = 0;
    psVar4 = pjBits;
    if (0 < (int)param_2) {
      psVar4 = local_14;
      local_14 = pjBits;
      do {
        local_1c = 0;
        psVar7 = psVar4;
        if (0 < (int)param_1) {
          do {
            psVar4 = (short *)((int)psVar7 + -1);
            if ((int)psVar7 < 1) break;
            iVar6 = (local_1c & 3) + (local_20 & 3) * 4;
            uVar1 = *(uint *)param_3;
            param_3 = param_3 + 4;
            *local_14 = (*(short *)(&`void___stdcall_ImagingEngine::Convert32To16(unsigned_char_const*,unsigned_char*,int,int,int)'
                                     ::__l2::Saturate5Bit +
                                   ((int)(&`void___stdcall_ImagingEngine::Convert32To16(unsigned_char_const*,unsigned_char*,int,int,int)'
                                           ::__l2::Dither5BitR)[iVar6] + (uVar1 & 0xff0000) >> 0x13)
                                   ) * 0x40 +
                        *(short *)(&`void___stdcall_ImagingEngine::Convert32To16(unsigned_char_const*,unsigned_char*,int,int,int)'
                                    ::__l2::Saturate6Bit +
                                  ((int)(&`void___stdcall_ImagingEngine::Convert32To16(unsigned_char_const*,unsigned_char*,int,int,int)'
                                          ::__l2::Dither6BitG)[iVar6] + (uVar1 & 0xff00) >> 10))) *
                        0x20 + *(short *)(&`void___stdcall_ImagingEngine::Convert32To16(unsigned_char_const*,unsigned_char*,int,int,int)'
                                           ::__l2::Saturate5Bit +
                                         ((int)(&`void___stdcall_ImagingEngine::Convert32To16(unsigned_char_const*,unsigned_char*,int,int,int)'
                                                 ::__l2::Dither5BitB)[iVar6] + (uVar1 & 0xff) >> 3))
            ;
            local_14 = local_14 + 1;
            local_1c = local_1c + 1;
            psVar7 = psVar4;
          } while ((int)local_1c < (int)param_1);
        }
        local_14 = local_14 + uVar2;
        local_20 = local_20 + 1;
      } while ((int)local_20 < (int)param_2);
      psVar4 = local_14;
    }
    local_14 = psVar4;
    psVar4 = pjBits;
  }
  pHVar5 = CreateDIBitmap((HDC)*in_ECX,in_EDX,4,pjBits,(BITMAPINFO *)in_EDX,0);
  if (psVar4 != (short *)0x0) {
    BasePrivate::Delete(psVar4);
  }
  ExceptionList = local_10;
  return pHVar5;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun_32F_TO_8_SSE2
// Address: 100ec950   Size: 199 bytes
// Mangled: ?ConvertPixelRun_32F_TO_8_SSE2@ImagingEngine@@YGXPBXPAXI@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void __stdcall ImagingEngine::ConvertPixelRun_32F_TO_8_SSE2(void const *,void *,unsigned int) */

void ImagingEngine::ConvertPixelRun_32F_TO_8_SSE2(void *param_1,void *param_2,uint param_3)

{
  undefined1 (*pauVar1) [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  undefined1 auVar22 [16];
  undefined1 (*pauVar23) [16];
  int in_ECX;
  char *in_EDX;
  uint uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  auVar22 = _kfl4Max;
  uVar24 = (uint)param_1 >> 2;
  if (uVar24 != 0) {
    fVar2 = `union___m128i___stdcall_ImagingEngine::ConvertPixel_32F_TO_BYTE32_SSE2(__m128_const&)'
            ::__l2::kfl4Max._0_4_;
    fVar3 = `union___m128i___stdcall_ImagingEngine::ConvertPixel_32F_TO_BYTE32_SSE2(__m128_const&)'
            ::__l2::kfl4Max._4_4_;
    fVar4 = `union___m128i___stdcall_ImagingEngine::ConvertPixel_32F_TO_BYTE32_SSE2(__m128_const&)'
            ::__l2::kfl4Max._8_4_;
    fVar5 = `union___m128i___stdcall_ImagingEngine::ConvertPixel_32F_TO_BYTE32_SSE2(__m128_const&)'
            ::__l2::kfl4Max._12_4_;
    pauVar23 = (undefined1 (*) [16])(in_ECX + 0x20);
    do {
      auVar25 = maxps(pauVar23[-2],ZEXT816(0));
      auVar25 = minps(auVar25,auVar22);
      auVar28._4_4_ = (int)(auVar25._4_4_ * fVar3 + 0.5);
      auVar28._0_4_ = (int)(auVar25._8_4_ * fVar4 + 0.5);
      auVar28._8_4_ = (int)(auVar25._0_4_ * fVar2 + 0.5);
      auVar28._12_4_ = (int)(auVar25._12_4_ * fVar5 + 0.5);
      auVar25 = maxps(pauVar23[-1],ZEXT816(0));
      auVar25 = minps(auVar25,auVar22);
      auVar29._4_4_ = (int)(auVar25._4_4_ * fVar3 + 0.5);
      auVar29._12_4_ = (int)(auVar25._12_4_ * fVar5 + 0.5);
      auVar29._0_4_ = (int)(auVar25._8_4_ * fVar4 + 0.5);
      auVar29._8_4_ = (int)(auVar25._0_4_ * fVar2 + 0.5);
      auVar29 = packssdw(auVar28,auVar29);
      auVar25 = maxps(*pauVar23,ZEXT816(0));
      auVar25 = minps(auVar25,auVar22);
      auVar27._4_4_ = (int)(auVar25._4_4_ * fVar3 + 0.5);
      auVar27._0_4_ = (int)(auVar25._8_4_ * fVar4 + 0.5);
      auVar27._8_4_ = (int)(auVar25._0_4_ * fVar2 + 0.5);
      auVar27._12_4_ = (int)(auVar25._12_4_ * fVar5 + 0.5);
      pauVar1 = pauVar23 + 1;
      pauVar23 = pauVar23 + 4;
      auVar25 = maxps(*pauVar1,ZEXT816(0));
      auVar25 = minps(auVar25,auVar22);
      auVar26._4_4_ = (int)(auVar25._4_4_ * fVar3 + 0.5);
      auVar26._12_4_ = (int)(auVar25._12_4_ * fVar5 + 0.5);
      auVar26._0_4_ = (int)(auVar25._8_4_ * fVar4 + 0.5);
      auVar26._8_4_ = (int)(auVar25._0_4_ * fVar2 + 0.5);
      auVar25 = packssdw(auVar27,auVar26);
      sVar6 = auVar29._0_2_;
      sVar7 = auVar29._2_2_;
      sVar8 = auVar29._4_2_;
      sVar9 = auVar29._6_2_;
      sVar10 = auVar29._8_2_;
      sVar11 = auVar29._10_2_;
      sVar12 = auVar29._12_2_;
      sVar13 = auVar29._14_2_;
      sVar14 = auVar25._0_2_;
      sVar15 = auVar25._2_2_;
      sVar16 = auVar25._4_2_;
      sVar17 = auVar25._6_2_;
      sVar18 = auVar25._8_2_;
      sVar19 = auVar25._10_2_;
      sVar20 = auVar25._12_2_;
      sVar21 = auVar25._14_2_;
      *in_EDX = (0 < sVar6) * (sVar6 < 0x100) * auVar29[0] - (0xff < sVar6);
      in_EDX[1] = (0 < sVar7) * (sVar7 < 0x100) * auVar29[2] - (0xff < sVar7);
      in_EDX[2] = (0 < sVar8) * (sVar8 < 0x100) * auVar29[4] - (0xff < sVar8);
      in_EDX[3] = (0 < sVar9) * (sVar9 < 0x100) * auVar29[6] - (0xff < sVar9);
      in_EDX[4] = (0 < sVar10) * (sVar10 < 0x100) * auVar29[8] - (0xff < sVar10);
      in_EDX[5] = (0 < sVar11) * (sVar11 < 0x100) * auVar29[10] - (0xff < sVar11);
      in_EDX[6] = (0 < sVar12) * (sVar12 < 0x100) * auVar29[0xc] - (0xff < sVar12);
      in_EDX[7] = (0 < sVar13) * (sVar13 < 0x100) * auVar29[0xe] - (0xff < sVar13);
      in_EDX[8] = (0 < sVar14) * (sVar14 < 0x100) * auVar25[0] - (0xff < sVar14);
      in_EDX[9] = (0 < sVar15) * (sVar15 < 0x100) * auVar25[2] - (0xff < sVar15);
      in_EDX[10] = (0 < sVar16) * (sVar16 < 0x100) * auVar25[4] - (0xff < sVar16);
      in_EDX[0xb] = (0 < sVar17) * (sVar17 < 0x100) * auVar25[6] - (0xff < sVar17);
      in_EDX[0xc] = (0 < sVar18) * (sVar18 < 0x100) * auVar25[8] - (0xff < sVar18);
      in_EDX[0xd] = (0 < sVar19) * (sVar19 < 0x100) * auVar25[10] - (0xff < sVar19);
      in_EDX[0xe] = (0 < sVar20) * (sVar20 < 0x100) * auVar25[0xc] - (0xff < sVar20);
      in_EDX[0xf] = (0 < sVar21) * (sVar21 < 0x100) * auVar25[0xe] - (0xff < sVar21);
      in_EDX = in_EDX + 0x10;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun_16_TO_8_SSE2
// Address: 100eca20   Size: 181 bytes
// Mangled: ?ConvertPixelRun_16_TO_8_SSE2@ImagingEngine@@YGXPBXPAXI@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ConvertPixelRun_16_TO_8_SSE2(void const *,void *,unsigned int) */

void ImagingEngine::ConvertPixelRun_16_TO_8_SSE2(void *param_1,void *param_2,uint param_3)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined1 auVar18 [16];
  int iVar19;
  int iVar20;
  int iVar21;
  ushort uVar22;
  ushort *puVar23;
  ushort *puVar24;
  ushort *puVar25;
  ushort *puVar26;
  ushort *puVar27;
  ushort *puVar28;
  ushort *puVar29;
  ushort *puVar30;
  ushort *puVar31;
  ushort *puVar32;
  ushort *puVar33;
  ushort *puVar34;
  ushort *puVar35;
  ushort *puVar36;
  uint uVar37;
  ushort *in_ECX;
  char *in_EDX;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  
  for (uVar37 = (uint)param_1 >> 2; uVar37 != 0; uVar37 = uVar37 - 1) {
    uVar22 = *in_ECX;
    puVar23 = in_ECX + 1;
    puVar24 = in_ECX + 2;
    puVar25 = in_ECX + 3;
    puVar26 = in_ECX + 4;
    puVar27 = in_ECX + 5;
    puVar28 = in_ECX + 6;
    puVar29 = in_ECX + 7;
    puVar1 = in_ECX + 8;
    puVar30 = in_ECX + 9;
    puVar31 = in_ECX + 10;
    puVar32 = in_ECX + 0xb;
    puVar33 = in_ECX + 0xc;
    puVar34 = in_ECX + 0xd;
    puVar35 = in_ECX + 0xe;
    puVar36 = in_ECX + 0xf;
    in_ECX = in_ECX + 0x10;
    auVar40._0_4_ = (int)(((float)*puVar24 + 128.0) * 0.0038910506);
    auVar40._4_4_ = (int)(((float)*puVar23 + 128.0) * 0.0038910506);
    auVar40._8_4_ = (int)(((float)uVar22 + 128.0) * 0.0038910506);
    auVar40._12_4_ = (int)(((float)*puVar25 + 128.0) * 0.0038910506);
    iVar19 = (int)(((float)*puVar27 + 128.0) * 0.0038910506);
    iVar20 = (int)(((float)*puVar26 + 128.0) * 0.0038910506);
    iVar21 = (int)(((float)*puVar29 + 128.0) * 0.0038910506);
    auVar39._4_2_ = (short)iVar19;
    auVar39._0_4_ = (int)(((float)*puVar28 + 128.0) * 0.0038910506);
    auVar39._6_2_ = (short)((uint)iVar19 >> 0x10);
    auVar39._8_2_ = (short)iVar20;
    auVar39._10_2_ = (short)((uint)iVar20 >> 0x10);
    auVar39._12_2_ = (short)iVar21;
    auVar39._14_2_ = (short)((uint)iVar21 >> 0x10);
    auVar40 = packssdw(auVar40,auVar39);
    auVar38._0_4_ = (int)(((float)*puVar31 + 128.0) * 0.0038910506);
    auVar38._4_4_ = (int)(((float)*puVar30 + 128.0) * 0.0038910506);
    auVar38._8_4_ = (int)(((float)*puVar1 + 128.0) * 0.0038910506);
    auVar38._12_4_ = (int)(((float)*puVar32 + 128.0) * 0.0038910506);
    iVar19 = (int)(((float)*puVar34 + 128.0) * 0.0038910506);
    iVar20 = (int)(((float)*puVar33 + 128.0) * 0.0038910506);
    iVar21 = (int)(((float)*puVar36 + 128.0) * 0.0038910506);
    auVar18._4_2_ = (short)iVar19;
    auVar18._0_4_ = (int)(((float)*puVar35 + 128.0) * 0.0038910506);
    auVar18._6_2_ = (short)((uint)iVar19 >> 0x10);
    auVar18._8_2_ = (short)iVar20;
    auVar18._10_2_ = (short)((uint)iVar20 >> 0x10);
    auVar18._12_2_ = (short)iVar21;
    auVar18._14_2_ = (short)((uint)iVar21 >> 0x10);
    auVar39 = packssdw(auVar38,auVar18);
    sVar2 = auVar40._0_2_;
    sVar3 = auVar40._2_2_;
    sVar4 = auVar40._4_2_;
    sVar5 = auVar40._6_2_;
    sVar6 = auVar40._8_2_;
    sVar7 = auVar40._10_2_;
    sVar8 = auVar40._12_2_;
    sVar9 = auVar40._14_2_;
    sVar10 = auVar39._0_2_;
    sVar11 = auVar39._2_2_;
    sVar12 = auVar39._4_2_;
    sVar13 = auVar39._6_2_;
    sVar14 = auVar39._8_2_;
    sVar15 = auVar39._10_2_;
    sVar16 = auVar39._12_2_;
    sVar17 = auVar39._14_2_;
    *in_EDX = (0 < sVar2) * (sVar2 < 0x100) * auVar40[0] - (0xff < sVar2);
    in_EDX[1] = (0 < sVar3) * (sVar3 < 0x100) * auVar40[2] - (0xff < sVar3);
    in_EDX[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar40[4] - (0xff < sVar4);
    in_EDX[3] = (0 < sVar5) * (sVar5 < 0x100) * auVar40[6] - (0xff < sVar5);
    in_EDX[4] = (0 < sVar6) * (sVar6 < 0x100) * auVar40[8] - (0xff < sVar6);
    in_EDX[5] = (0 < sVar7) * (sVar7 < 0x100) * auVar40[10] - (0xff < sVar7);
    in_EDX[6] = (0 < sVar8) * (sVar8 < 0x100) * auVar40[0xc] - (0xff < sVar8);
    in_EDX[7] = (0 < sVar9) * (sVar9 < 0x100) * auVar40[0xe] - (0xff < sVar9);
    in_EDX[8] = (0 < sVar10) * (sVar10 < 0x100) * auVar39[0] - (0xff < sVar10);
    in_EDX[9] = (0 < sVar11) * (sVar11 < 0x100) * auVar39[2] - (0xff < sVar11);
    in_EDX[10] = (0 < sVar12) * (sVar12 < 0x100) * auVar39[4] - (0xff < sVar12);
    in_EDX[0xb] = (0 < sVar13) * (sVar13 < 0x100) * auVar39[6] - (0xff < sVar13);
    in_EDX[0xc] = (0 < sVar14) * (sVar14 < 0x100) * auVar39[8] - (0xff < sVar14);
    in_EDX[0xd] = (0 < sVar15) * (sVar15 < 0x100) * auVar39[10] - (0xff < sVar15);
    in_EDX[0xe] = (0 < sVar16) * (sVar16 < 0x100) * auVar39[0xc] - (0xff < sVar16);
    in_EDX[0xf] = (0 < sVar17) * (sVar17 < 0x100) * auVar39[0xe] - (0xff < sVar17);
    in_EDX = in_EDX + 0x10;
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun_16_TO_32F_SSE2
// Address: 100ecae0   Size: 83 bytes
// Mangled: ?ConvertPixelRun_16_TO_32F_SSE2@ImagingEngine@@YGXPBXPAXI@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ConvertPixelRun_16_TO_32F_SSE2(void const *,void *,unsigned int) */

void ImagingEngine::ConvertPixelRun_16_TO_32F_SSE2(void *param_1,void *param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ushort uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  ushort *in_ECX;
  undefined1 (*in_EDX) [16];
  
  for (uVar11 = (uint)param_1 >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
    uVar3 = *in_ECX;
    puVar4 = in_ECX + 1;
    puVar5 = in_ECX + 2;
    puVar6 = in_ECX + 3;
    uVar7 = in_ECX[4];
    uVar8 = in_ECX[5];
    uVar9 = in_ECX[6];
    uVar10 = in_ECX[7];
    in_ECX = in_ECX + 8;
    auVar1._4_2_ = SUB42((float)*puVar4 * 1.5259022e-05,0);
    auVar1._0_4_ = (float)uVar3 * 1.5259022e-05;
    auVar1._6_2_ = (short)((uint)((float)*puVar4 * 1.5259022e-05) >> 0x10);
    auVar1._8_2_ = SUB42((float)*puVar5 * 1.5259022e-05,0);
    auVar1._10_2_ = (short)((uint)((float)*puVar5 * 1.5259022e-05) >> 0x10);
    auVar1._12_2_ = SUB42((float)*puVar6 * 1.5259022e-05,0);
    auVar1._14_2_ = (short)((uint)((float)*puVar6 * 1.5259022e-05) >> 0x10);
    *in_EDX = auVar1;
    auVar2._4_2_ = SUB42((float)uVar8 * 1.5259022e-05,0);
    auVar2._0_4_ = (float)uVar7 * 1.5259022e-05;
    auVar2._6_2_ = (short)((uint)((float)uVar8 * 1.5259022e-05) >> 0x10);
    auVar2._8_2_ = SUB42((float)uVar9 * 1.5259022e-05,0);
    auVar2._10_2_ = (short)((uint)((float)uVar9 * 1.5259022e-05) >> 0x10);
    auVar2._12_2_ = SUB42((float)uVar10 * 1.5259022e-05,0);
    auVar2._14_2_ = (short)((uint)((float)uVar10 * 1.5259022e-05) >> 0x10);
    in_EDX[1] = auVar2;
    in_EDX = in_EDX + 2;
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun_32F_TO_16_SSE2
// Address: 100ecb40   Size: 96 bytes
// Mangled: ?ConvertPixelRun_32F_TO_16_SSE2@ImagingEngine@@YGXPBXPAXI@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void __stdcall ImagingEngine::ConvertPixelRun_32F_TO_16_SSE2(void const *,void *,unsigned int) */

void ImagingEngine::ConvertPixelRun_32F_TO_16_SSE2(void *param_1,void *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  undefined1 (*in_ECX) [16];
  undefined1 (*in_EDX) [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  auVar5 = _kfl4_65535;
  uVar6 = (uint)param_1 >> 1;
  if (uVar6 != 0) {
    fVar1 = `void___stdcall_ImagingEngine::ConvertPixel_32F_TO_16_SSE2(__m128_const*,__m128i*)'::
            __l2::kfl4_65535._0_4_;
    fVar2 = `void___stdcall_ImagingEngine::ConvertPixel_32F_TO_16_SSE2(__m128_const*,__m128i*)'::
            __l2::kfl4_65535._4_4_;
    fVar3 = `void___stdcall_ImagingEngine::ConvertPixel_32F_TO_16_SSE2(__m128_const*,__m128i*)'::
            __l2::kfl4_65535._8_4_;
    fVar4 = `void___stdcall_ImagingEngine::ConvertPixel_32F_TO_16_SSE2(__m128_const*,__m128i*)'::
            __l2::kfl4_65535._12_4_;
    do {
      auVar7 = maxps(in_ECX[1],ZEXT816(0));
      auVar8 = minps(auVar7,auVar5);
      auVar7 = *in_ECX;
      in_ECX = in_ECX + 2;
      auVar7 = maxps(auVar7,ZEXT816(0));
      auVar7 = minps(auVar7,auVar5);
      auVar9._0_4_ = (int)(auVar7._0_4_ * fVar1 + 0.5);
      auVar9._4_4_ = (int)(auVar7._4_4_ * fVar2 + 0.5);
      auVar9._8_4_ = (int)(auVar7._8_4_ * fVar3 + 0.5);
      auVar9._12_4_ = (int)(auVar7._12_4_ * fVar4 + 0.5);
      auVar7._4_4_ = (int)(auVar8._4_4_ * fVar2 + 0.5);
      auVar7._0_4_ = (int)(auVar8._0_4_ * fVar1 + 0.5);
      auVar7._8_4_ = (int)(auVar8._8_4_ * fVar3 + 0.5);
      auVar7._12_4_ = (int)(auVar8._12_4_ * fVar4 + 0.5);
      auVar7 = packusdw(auVar9,auVar7);
      *in_EDX = auVar7;
      in_EDX = in_EDX + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun
// Address: 100ecbb0   Size: 952 bytes
// Mangled: ?ConvertPixelRun@ImagingEngine@@YGXW4PixelFormat@IImageBuffer@API@@0PBXIPAXI@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ConvertPixelRun(enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PixelFormat,void const *,unsigned int,void *,unsigned int) */

void ImagingEngine::ConvertPixelRun
               (PixelFormat param_1,PixelFormat param_2,void *param_3,uint param_4,void *param_5,
               uint param_6)

{
  InstructionSet IVar1;
  ushort *puVar2;
  int in_ECX;
  int in_EDX;
  float *pfVar3;
  uint uVar4;
  short *psVar5;
  uint unaff_ESI;
  void *pvVar6;
  int iVar7;
  byte *pbVar8;
  void *unaff_EDI;
  undefined4 *puVar9;
  float fVar10;
  void *local_c;
  uint local_8;
  
  if (in_EDX == in_ECX) {
    memcpy(param_3,(void *)param_1,param_4);
    return;
  }
  if (in_ECX == 0) {
    if (in_EDX == 2) {
      local_8 = param_4 >> 3;
      IVar1 = GetBestInstructionSet();
      if (2 < (int)IVar1) {
        if (local_8 == 0) {
          return;
        }
        if (((param_1 | (uint)param_3) & 0xf) != 0) {
          local_c = (void *)0x3;
          psVar5 = param_3;
          pbVar8 = (byte *)param_1;
          do {
            param_1 = (PixelFormat)(pbVar8 + 4);
            param_3 = psVar5 + 4;
            psVar5[3] = (ushort)pbVar8[3] * 0x101;
            *psVar5 = (ushort)pbVar8[2] * 0x101;
            psVar5[1] = (ushort)pbVar8[1] * 0x101;
            psVar5[2] = (ushort)*pbVar8 * 0x101;
            local_8 = local_8 - 1;
            local_c = (void *)((int)local_c + -1);
            if (local_8 == 0) {
              return;
            }
          } while (((((uint)param_3 | param_1) & 0xf) != 0) &&
                  (psVar5 = param_3, pbVar8 = (byte *)param_1, 0 < (int)local_c));
        }
      }
      for (; local_8 != 0; local_8 = local_8 - 1) {
        *(ushort *)((int)param_3 + 6) = (ushort)*(byte *)(param_1 + 3) * 0x101;
        *(ushort *)param_3 = (ushort)*(byte *)(param_1 + 2) * 0x101;
        *(ushort *)((int)param_3 + 2) = (ushort)*(byte *)(param_1 + 1) * 0x101;
        *(ushort *)((int)param_3 + 4) = (ushort)*(byte *)param_1 * 0x101;
        param_3 = (short *)((int)param_3 + 8);
        param_1 = (PixelFormat)(param_1 + 4);
      }
    }
    else if (in_EDX == 3) {
      uVar4 = param_4 >> 4;
      IVar1 = GetBestInstructionSet();
      if (2 < (int)IVar1) {
        if (uVar4 == 0) {
          return;
        }
        if (((param_1 | (uint)param_3) & 0xf) != 0) {
          local_c = (void *)0x3;
          pbVar8 = (byte *)param_1;
          puVar9 = param_3;
          do {
            param_3 = puVar9 + 4;
            param_1 = (PixelFormat)(pbVar8 + 4);
            puVar9[3] = (&DAT_10012640)[pbVar8[3]];
            *puVar9 = (&DAT_10012640)[pbVar8[2]];
            puVar9[1] = (&DAT_10012640)[pbVar8[1]];
            local_c = (void *)((int)local_c + -1);
            puVar9[2] = (&DAT_10012640)[*pbVar8];
            uVar4 = uVar4 - 1;
            if ((uVar4 == 0) || (((param_1 | (uint)param_3) & 0xf) == 0)) break;
            pbVar8 = (byte *)param_1;
            puVar9 = param_3;
          } while (0 < (int)local_c);
        }
      }
      if (uVar4 != 0) {
        do {
          *(undefined4 *)((int)param_3 + 0xc) = (&DAT_10012640)[*(byte *)(param_1 + 3)];
          *(undefined4 *)param_3 = (&DAT_10012640)[*(byte *)(param_1 + 2)];
          *(undefined4 *)((int)param_3 + 4) = (&DAT_10012640)[*(byte *)(param_1 + 1)];
          *(undefined4 *)((int)param_3 + 8) = (&DAT_10012640)[*(byte *)param_1];
          uVar4 = uVar4 - 1;
          param_1 = (PixelFormat)(param_1 + 4);
          param_3 = (undefined4 *)((int)param_3 + 0x10);
        } while (uVar4 != 0);
        return;
      }
    }
  }
  else if (in_ECX == 2) {
    if (in_EDX == 0) {
      ConvertPixelRun<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8>
                (param_3,param_4,unaff_EDI,unaff_ESI);
      return;
    }
    if (in_EDX == 3) {
      pvVar6 = (void *)(param_4 >> 4);
      local_c = (void *)0x0;
      IVar1 = GetBestInstructionSet();
      fVar10 = 1.5259022e-05;
      if (2 < (int)IVar1) {
        if ((pvVar6 != (void *)0x0) && (((param_1 | (uint)param_3) & 0xf) != 0)) {
          local_8 = 3;
          pfVar3 = param_3;
          puVar2 = (ushort *)param_1;
          do {
            param_3 = pfVar3 + 4;
            param_1 = (PixelFormat)(puVar2 + 4);
            pfVar3[3] = (float)puVar2[3] * 1.5259022e-05;
            *pfVar3 = (float)*puVar2 * 1.5259022e-05;
            pfVar3[1] = (float)puVar2[1] * 1.5259022e-05;
            local_8 = local_8 + -1;
            pfVar3[2] = (float)puVar2[2] * 1.5259022e-05;
            pvVar6 = (void *)((int)pvVar6 + -1);
            if ((pvVar6 == (void *)0x0) || (((param_1 | (uint)param_3) & 0xf) == 0)) break;
            pfVar3 = param_3;
            puVar2 = (ushort *)param_1;
          } while (0 < (int)local_8);
        }
        if (((param_1 | (uint)param_3) & 0xf) == 0) {
          local_c = (void *)((uint)pvVar6 & 0xfffffffe);
          ConvertPixelRun_16_TO_32F_SSE2(local_c,unaff_EDI,unaff_ESI);
        }
      }
      if (local_c < pvVar6) {
        iVar7 = (int)pvVar6 - (int)local_c;
        puVar2 = (ushort *)(param_1 + (int)local_c * 4 * 2);
        pfVar3 = (float *)((int)param_3 + (int)local_c * 4 * 4);
        if (iVar7 != 0) {
          do {
            pfVar3[3] = (float)puVar2[3] * fVar10;
            *pfVar3 = (float)*puVar2 * fVar10;
            pfVar3[1] = (float)puVar2[1] * fVar10;
            pfVar3[2] = (float)puVar2[2] * fVar10;
            iVar7 = iVar7 + -1;
            puVar2 = puVar2 + 4;
            pfVar3 = pfVar3 + 4;
          } while (iVar7 != 0);
          return;
        }
      }
    }
  }
  else if (in_ECX == 3) {
    if (in_EDX == 0) {
      ConvertPixelRun<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                (param_3,param_4,unaff_EDI,unaff_ESI);
      return;
    }
    if (in_EDX == 2) {
      ConvertPixelRun<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR16>
                (param_3,param_4,unaff_EDI,unaff_ESI);
      return;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8>
// Address: 100ecf70   Size: 354 bytes
// Mangled: ??$ConvertPixelRun@UPixelABGR16@ImagingEngine@@UPixelARGB8@2@@ImagingEngine@@YGXPBXIPAXI@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ConvertPixelRun<struct ImagingEngine::PixelABGR16,struct
   ImagingEngine::PixelARGB8>(void const *,unsigned int,void *,unsigned int) */

void ImagingEngine::ConvertPixelRun<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8>
               (void *param_1,uint param_2,void *param_3,uint param_4)

{
  ushort *puVar1;
  InstructionSet IVar2;
  ushort *in_ECX;
  undefined1 *puVar3;
  void *pvVar4;
  int iVar5;
  uint unaff_ESI;
  void *pvVar6;
  void *unaff_EDI;
  int local_c;
  ushort *local_8;
  
  pvVar6 = (void *)0x0;
  pvVar4 = (void *)(param_2 >> 2);
  IVar2 = GetBestInstructionSet();
  if (2 < (int)IVar2) {
    local_8 = in_ECX;
    if ((pvVar4 != (void *)0x0) && ((((uint)in_ECX | (uint)param_1) & 0xf) != 0)) {
      local_c = 3;
      puVar3 = param_1;
      do {
        local_8 = in_ECX + 4;
        param_1 = puVar3 + 4;
        puVar3[3] = (char)((in_ECX[3] + 0x80) / 0x101);
        puVar3[2] = (char)((*in_ECX + 0x80) / 0x101);
        puVar3[1] = (char)((in_ECX[1] + 0x80) / 0x101);
        local_c = local_c + -1;
        *puVar3 = (char)((in_ECX[2] + 0x80) / 0x101);
        pvVar4 = (void *)((int)pvVar4 - 1);
        if ((pvVar4 == (void *)0x0) || ((((uint)param_1 | (uint)local_8) & 0xf) == 0)) break;
        in_ECX = local_8;
        puVar3 = param_1;
      } while (0 < local_c);
    }
    pvVar6 = (void *)0x0;
    in_ECX = local_8;
    if ((((uint)param_1 | (uint)local_8) & 0xf) == 0) {
      pvVar6 = (void *)((uint)pvVar4 & 0xfffffffc);
      ConvertPixelRun_16_TO_8_SSE2(pvVar6,unaff_EDI,unaff_ESI);
    }
  }
  if (pvVar6 < pvVar4) {
    puVar1 = in_ECX + (int)pvVar6 * 4;
    puVar3 = (undefined1 *)((int)param_1 + (int)pvVar6 * 4);
    for (iVar5 = (int)pvVar4 - (int)pvVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar3[3] = (char)((puVar1[3] + 0x80) / 0x101);
      puVar3[2] = (char)((*puVar1 + 0x80) / 0x101);
      puVar3[1] = (char)((puVar1[1] + 0x80) / 0x101);
      *puVar3 = (char)((puVar1[2] + 0x80) / 0x101);
      puVar1 = puVar1 + 4;
      puVar3 = puVar3 + 4;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 100ed0e0   Size: 778 bytes
// Mangled: ??$ConvertPixelRun@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ImagingEngine@@YGXPBXIPAXI@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ConvertPixelRun<struct ImagingEngine::PixelABGR32F,struct
   ImagingEngine::PixelARGB8>(void const *,unsigned int,void *,unsigned int) */

void ImagingEngine::ConvertPixelRun<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
               (void *param_1,uint param_2,void *param_3,uint param_4)

{
  InstructionSet IVar1;
  float *in_ECX;
  uint uVar2;
  undefined1 *puVar3;
  uint unaff_ESI;
  void *pvVar4;
  int iVar5;
  void *unaff_EDI;
  float *pfVar6;
  float fVar7;
  float fVar8;
  void *local_14;
  int local_10;
  
  pvVar4 = (void *)(param_2 >> 2);
  local_14 = (void *)0x0;
  IVar1 = GetBestInstructionSet();
  fVar8 = 255.0;
  fVar7 = 0.0;
  if (2 < (int)IVar1) {
    if ((pvVar4 != (void *)0x0) && ((((uint)in_ECX | (uint)param_1) & 0xf) != 0)) {
      local_10 = 3;
      puVar3 = param_1;
      pfVar6 = in_ECX;
      do {
        param_1 = puVar3 + 4;
        in_ECX = pfVar6 + 4;
        uVar2 = (uint)ROUND(pfVar6[3] * 255.0 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((pfVar6[3] <= 0.0) - 1);
        }
        puVar3[3] = (char)uVar2;
        uVar2 = (uint)ROUND(*pfVar6 * 255.0 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((*pfVar6 <= 0.0) - 1);
        }
        puVar3[2] = (char)uVar2;
        uVar2 = (uint)ROUND(pfVar6[1] * 255.0 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((pfVar6[1] <= 0.0) - 1);
        }
        puVar3[1] = (char)uVar2;
        uVar2 = (uint)ROUND(pfVar6[2] * 255.0 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((pfVar6[2] <= 0.0) - 1);
        }
        *puVar3 = (char)uVar2;
        local_10 = local_10 + -1;
        pvVar4 = (void *)((int)pvVar4 + -1);
      } while (((pvVar4 != (void *)0x0) && ((((uint)param_1 | (uint)in_ECX) & 0xf) != 0)) &&
              (puVar3 = param_1, pfVar6 = in_ECX, 0 < local_10));
    }
    if ((((uint)param_1 | (uint)in_ECX) & 0xf) == 0) {
      local_14 = (void *)((uint)pvVar4 & 0xfffffffc);
      ConvertPixelRun_32F_TO_8_SSE2(local_14,unaff_EDI,unaff_ESI);
    }
  }
  if (local_14 < pvVar4) {
    puVar3 = (undefined1 *)((int)param_1 + (int)local_14 * 4);
    pfVar6 = in_ECX + (int)local_14 * 4;
    for (iVar5 = (int)pvVar4 - (int)local_14; iVar5 != 0; iVar5 = iVar5 + -1) {
      uVar2 = (uint)ROUND(pfVar6[3] * fVar8 + 0.5);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (uint)(byte)((pfVar6[3] <= fVar7) - 1);
      }
      puVar3[3] = (char)uVar2;
      uVar2 = (uint)ROUND(*pfVar6 * fVar8 + 0.5);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (uint)(byte)((*pfVar6 <= fVar7) - 1);
      }
      puVar3[2] = (char)uVar2;
      uVar2 = (uint)ROUND(pfVar6[1] * fVar8 + 0.5);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (uint)(byte)((pfVar6[1] <= fVar7) - 1);
      }
      puVar3[1] = (char)uVar2;
      uVar2 = (uint)ROUND(pfVar6[2] * fVar8 + 0.5);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (uint)(byte)((pfVar6[2] <= fVar7) - 1);
      }
      *puVar3 = (char)uVar2;
      puVar3 = puVar3 + 4;
      pfVar6 = pfVar6 + 4;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR16>
// Address: 100ed3f0   Size: 883 bytes
// Mangled: ??$ConvertPixelRun@UPixelABGR32F@ImagingEngine@@UPixelABGR16@2@@ImagingEngine@@YGXPBXIPAXI@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ConvertPixelRun<struct ImagingEngine::PixelABGR32F,struct
   ImagingEngine::PixelABGR16>(void const *,unsigned int,void *,unsigned int) */

void ImagingEngine::ConvertPixelRun<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR16>
               (void *param_1,uint param_2,void *param_3,uint param_4)

{
  InstructionSet IVar1;
  float *in_ECX;
  uint uVar2;
  undefined2 *puVar3;
  uint unaff_ESI;
  void *pvVar4;
  int iVar5;
  void *unaff_EDI;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  void *local_14;
  int local_10;
  
  pvVar4 = (void *)(param_2 >> 3);
  local_14 = (void *)0x0;
  IVar1 = GetBestInstructionSet();
  fVar8 = 65535.0;
  fVar7 = 0.0;
  fVar9 = 0.5;
  if (2 < (int)IVar1) {
    if ((pvVar4 != (void *)0x0) && ((((uint)in_ECX | (uint)param_1) & 0xf) != 0)) {
      local_10 = 3;
      puVar3 = param_1;
      pfVar6 = in_ECX;
      do {
        param_1 = puVar3 + 4;
        in_ECX = pfVar6 + 4;
        uVar2 = (uint)ROUND(pfVar6[3] * 65535.0 + 0.5);
        if ((uVar2 & 0xffff0000) != 0) {
          uVar2 = 0xffff;
          if (pfVar6[3] <= 0.0) {
            uVar2 = 0;
          }
        }
        puVar3[3] = (short)uVar2;
        uVar2 = (uint)ROUND(*pfVar6 * 65535.0 + 0.5);
        if ((uVar2 & 0xffff0000) != 0) {
          uVar2 = 0xffff;
          if (*pfVar6 <= 0.0) {
            uVar2 = 0;
          }
        }
        *puVar3 = (short)uVar2;
        uVar2 = (uint)ROUND(pfVar6[1] * 65535.0 + 0.5);
        if ((uVar2 & 0xffff0000) != 0) {
          uVar2 = 0xffff;
          if (pfVar6[1] <= 0.0) {
            uVar2 = 0;
          }
        }
        puVar3[1] = (short)uVar2;
        uVar2 = (uint)ROUND(pfVar6[2] * 65535.0 + 0.5);
        if ((uVar2 & 0xffff0000) != 0) {
          uVar2 = 0xffff;
          if (pfVar6[2] <= 0.0) {
            uVar2 = 0;
          }
        }
        puVar3[2] = (short)uVar2;
        local_10 = local_10 + -1;
        pvVar4 = (void *)((int)pvVar4 + -1);
      } while (((pvVar4 != (void *)0x0) && ((((uint)param_1 | (uint)in_ECX) & 0xf) != 0)) &&
              (puVar3 = param_1, pfVar6 = in_ECX, 0 < local_10));
    }
    if ((((uint)param_1 | (uint)in_ECX) & 0xf) == 0) {
      local_14 = (void *)((uint)pvVar4 & 0xfffffffe);
      ConvertPixelRun_32F_TO_16_SSE2(local_14,unaff_EDI,unaff_ESI);
    }
  }
  if (local_14 < pvVar4) {
    puVar3 = (undefined2 *)((int)param_1 + (int)local_14 * 4 * 2);
    pfVar6 = in_ECX + (int)local_14 * 4;
    for (iVar5 = (int)pvVar4 - (int)local_14; iVar5 != 0; iVar5 = iVar5 + -1) {
      uVar2 = (uint)ROUND(pfVar6[3] * fVar8 + fVar9);
      if ((uVar2 & 0xffff0000) != 0) {
        uVar2 = 0xffff;
        if (pfVar6[3] <= fVar7) {
          uVar2 = 0;
        }
      }
      puVar3[3] = (short)uVar2;
      uVar2 = (uint)ROUND(*pfVar6 * fVar8 + fVar9);
      if ((uVar2 & 0xffff0000) != 0) {
        uVar2 = 0xffff;
        if (*pfVar6 <= fVar7) {
          uVar2 = 0;
        }
      }
      *puVar3 = (short)uVar2;
      uVar2 = (uint)ROUND(pfVar6[1] * fVar8 + fVar9);
      if ((uVar2 & 0xffff0000) != 0) {
        uVar2 = 0xffff;
        if (pfVar6[1] <= fVar7) {
          uVar2 = 0;
        }
      }
      puVar3[1] = (short)uVar2;
      uVar2 = (uint)ROUND(pfVar6[2] * fVar8 + fVar9);
      if (((uVar2 & 0xffff0000) != 0) && (uVar2 = 0xffff, pfVar6[2] <= fVar7)) {
        uVar2 = 0;
      }
      puVar3[2] = (short)uVar2;
      puVar3 = puVar3 + 4;
      pfVar6 = pfVar6 + 4;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>
// Address: 100f0f60   Size: 120 bytes
// Mangled: ??$ToNative@UIImageBuffer@API@@VImageBuffer@ImagingEngine@@@ImagingEngine@@YGXPBUIImageBuffer@API@@PAPBVImageBuffer@0@@Z
// ==========================================================================
/* void __stdcall ImagingEngine::ToNative<struct API::IImageBuffer,class
   ImagingEngine::ImageBuffer>(struct API::IImageBuffer const *,class ImagingEngine::ImageBuffer
   const * *) */

void ImagingEngine::ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>
               (IImageBuffer *param_1,ImageBuffer **param_2)

{
  CNodeVariable *this;
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd8fd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX != (undefined4 *)0x0) {
    local_8 = 1;
    this = *(CNodeVariable **)*in_ECX;
    D3DXShader::CNodeVariable::Print(this);
    iVar1 = (*(code *)this)();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    *in_EDX = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_atexit_destructor_for_'g_aBlendModeNameMap''
// Address: 101c5e90   Size: 20 bytes
// ==========================================================================
void ImagingEngine::_dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_101d7f1c,8,3,BlendModeNameMap::~BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_atexit_destructor_for_'g_aBlendModeNameMap''
// Address: 101c5eb0   Size: 20 bytes
// ==========================================================================
void ImagingEngine::_dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_101d7f34,8,3,BlendModeNameMap::~BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_atexit_destructor_for_'g_aBlendModeNameMap''
// Address: 101c5ed0   Size: 20 bytes
// ==========================================================================
void ImagingEngine::_dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_101d7f4c,8,3,BlendModeNameMap::~BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_atexit_destructor_for_'g_aBlendModeNameMap''
// Address: 101c5ef0   Size: 20 bytes
// ==========================================================================
void ImagingEngine::_dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_101d7f64,8,3,BlendModeNameMap::~BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_atexit_destructor_for_'g_aBlendModeNameMap''
// Address: 101c5f10   Size: 20 bytes
// ==========================================================================
void ImagingEngine::_dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_101d7f7c,8,3,BlendModeNameMap::~BlendModeNameMap);
  return;
}

