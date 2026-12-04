// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HardwareDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine::HardwareDevice::`vector_deleting_destructor'
// Address: 100e8e40   Size: 303 bytes
// Mangled: ??_EHardwareDevice@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::HardwareDevice::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::HardwareDevice::_vector_deleting_destructor_(HardwareDevice *this,uint param_1)

{
  CNodeVariable *pCVar1;
  HGDIOBJ ho;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c3d20;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this->vftable = (HardwareDevice_vtbl *)&_vftable_;
  piVar4 = *(int **)&this->field_0x78;
  if (piVar4 != (int *)0x0) {
    local_8 = 0;
    piVar3 = (int *)*piVar4;
    if (piVar3 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar3,uVar2);
    }
    operator_delete(piVar4,8);
    *(undefined4 *)&this->field_0x78 = 0;
  }
  piVar4 = *(int **)((int)&this->field_0x70 + 4);
  if (piVar4 != (int *)0x0) {
    local_8 = 1;
    piVar3 = (int *)*piVar4;
    if (piVar3 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar3);
    }
    operator_delete(piVar4,8);
    *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  }
  local_8 = 2;
  piVar4 = *(int **)&this->field_0x70;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
  }
  ho = *(HGDIOBJ *)((int)&this->field_0x60 + 4);
  *(undefined ***)&this->field_0x60 = &Region::_vftable_;
  DeleteObject(ho);
  *(undefined ***)&this->field_0x60 = &Base::RefCountBaseMultiThreaded::_vftable_;
  this->vftable = (HardwareDevice_vtbl *)&Device::_vftable_;
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x28);
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x10);
  local_8 = 3;
  piVar4 = *(int **)&this->field_0x4;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x7c);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::InternalReset
// Address: 100e8f80   Size: 232 bytes
// Mangled: ?InternalReset@HardwareDevice@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::HardwareDevice::InternalReset(void) */

void __thiscall ImagingEngine::HardwareDevice::InternalReset(HardwareDevice *this)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c3d50;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  local_8 = 0;
  piVar3 = *(int **)&this->field_0x70;
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)&this->field_0x70 = 0;
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,uVar2);
  }
  piVar3 = *(int **)((int)&this->field_0x70 + 4);
  if (piVar3 != (int *)0x0) {
    local_8 = 1;
    piVar4 = (int *)*piVar3;
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar4);
    }
    local_8 = 0xffffffff;
    operator_delete(piVar3,8);
    *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  }
  piVar3 = *(int **)&this->field_0x78;
  if (piVar3 != (int *)0x0) {
    local_8 = 2;
    piVar4 = (int *)*piVar3;
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar4);
    }
    operator_delete(piVar3,8);
    *(undefined4 *)&this->field_0x78 = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::StartDisplay
// Address: 100e9080   Size: 301 bytes
// Mangled: ?StartDisplay@HardwareDevice@ImagingEngine@@MAEXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::HardwareDevice::StartDisplay(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::HardwareDevice::StartDisplay
          (HardwareDevice *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  HRGN hrgn;
  uint uVar1;
  undefined4 uVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101bda10;
  local_1c = ExceptionList;
  uVar5 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  uVar2 = *(undefined4 *)(param_1->pad_0x0 + 4);
  uVar3 = *(undefined4 *)&param_1->field_0x8;
  uVar4 = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  hrgn = *(HRGN *)((int)&this->field_0x60 + 4);
  *(undefined4 *)&this->field_0x50 = *(undefined4 *)param_1->pad_0x0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = uVar2;
  *(undefined4 *)&this->field_0x58 = uVar3;
  *(undefined4 *)((int)&this->field_0x58 + 4) = uVar4;
  SetRectRgn(hrgn,0,0,0,0);
  uVar6 = *(uint *)&param_1->field_0x8;
  uVar1 = *(uint *)param_1->pad_0x0;
  uVar8 = uVar6 - uVar1;
  uVar6 = (((int)uVar6 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar6 < uVar1);
  if (((int)uVar6 < -1) ||
     ((((0x7fffffff < uVar6 && (uVar8 < 0x80000000)) || (0 < (int)uVar6)) ||
      ((-1 < (int)uVar6 && (0x7fffffff < uVar8)))))) {
LAB_100e91a8:
                    /* WARNING: Subroutine does not return */
    Base::SafeIntOnOverflow();
  }
  if ((int)uVar8 <= *(int *)&this->field_0x68) {
    uVar6 = *(uint *)((int)&param_1->field_0x8 + 4);
    uVar1 = *(uint *)(param_1->pad_0x0 + 4);
    uVar8 = uVar6 - uVar1;
    uVar6 = (((int)uVar6 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar6 < uVar1);
    if (((((int)uVar6 < -1) || ((0x7fffffff < uVar6 && (uVar8 < 0x80000000)))) || (0 < (int)uVar6))
       || ((-1 < (int)uVar6 && (0x7fffffff < uVar8)))) goto LAB_100e91a8;
    if ((int)uVar8 <= *(int *)((int)&this->field_0x68 + 4)) {
      ExceptionList = local_1c;
      return;
    }
  }
  puVar7 = (undefined4 *)RectT<ImagingEngine::IntegerTypes>::Size(param_1);
  uVar2 = puVar7[1];
  *(undefined4 *)&this->field_0x68 = *puVar7;
  *(undefined4 *)((int)&this->field_0x68 + 4) = uVar2;
  local_14 = 0;
  piVar9 = *(int **)&this->field_0x70;
  if (piVar9 != (int *)0x0) {
    *(undefined4 *)&this->field_0x70 = 0;
    this_00 = *(CNodeVariable **)(*piVar9 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar9,uVar5);
  }
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::Display
// Address: 100e91c0   Size: 623 bytes
// Mangled: ?Display@HardwareDevice@ImagingEngine@@MAEXABVTexture@2@PAUHWND__@@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::HardwareDevice::Display(class
   ImagingEngine::Texture const &,struct HWND__ *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::HardwareDevice::Display
          (HardwareDevice *this,Texture *param_1,HWND__ *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,PointT<ImagingEngine::IntegerTypes> *param_4)

{
  CNodeVariable *pCVar1;
  HRGN hrgnDst;
  bool bVar2;
  uint uVar3;
  int iVar4;
  tagSIZE *ptVar5;
  LONG *pLVar6;
  HRGN hrgnSrc2;
  int *piVar7;
  undefined4 extraout_ECX;
  tagRECT *this_00;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int **ppiVar12;
  IDirect3DSurface9 *pIVar13;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  HWND__ *pHStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  tagPOINT local_48;
  Texture *local_3c;
  tagPOINT local_38;
  int *local_30;
  tagRECT *local_2c;
  IDirect3DSurface9 *local_28;
  RECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3d95;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_3c = param_1;
  local_2c = (tagRECT *)param_3;
  local_38.y = (LONG)param_4;
  local_14 = uVar3;
  if (*(char *)&param_1->field_0x18 != '\0') {
    Device::Display((Device *)this,param_1,param_2,param_3,param_4);
LAB_100e9412:
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
    return;
  }
  piVar7 = *(int **)&this->field_0x70;
  puVar11 = &this->field_0x70;
  if (piVar7 == (int *)0x0) {
    piVar7 = *(int **)&this->field_0x4;
    local_80 = *(undefined4 *)&this->field_0x68;
    uStack_78 = 0x16;
    uStack_74 = 1;
    uStack_7c = *(undefined4 *)((int)&this->field_0x68 + 4);
    local_70 = 0;
    uStack_6c = 0;
    uStack_68 = 3;
    pHStack_64 = param_2;
    local_60 = 1;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    local_50 = 0x8000000000000000;
    pCVar1 = *(CNodeVariable **)(*piVar7 + 0x34);
    puVar9 = &local_80;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(piVar7,puVar9,puVar11,uVar3);
    if (iVar4 < 0) {
      if (iVar4 != -0x7789fe84) {
        if (iVar4 != -0x7789f798) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        goto LAB_100e92d2;
      }
      goto LAB_100e92c0;
    }
    piVar7 = *(int **)&this->field_0x70;
    if (piVar7 == (int *)0x0) {
LAB_100e92d2:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafffc);
    }
  }
  local_30 = (int *)0x0;
  local_8 = 0;
  pCVar1 = *(CNodeVariable **)(*piVar7 + 0x14);
  ppiVar12 = &local_30;
  uVar10 = 0;
  uVar8 = 0;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(piVar7,uVar8,uVar10,ppiVar12);
  this_00 = local_2c;
  if (iVar4 < 0) {
LAB_100e9307:
    if (iVar4 == -0x7789fe84) {
LAB_100e92c0:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafffb);
    }
    if (iVar4 != -0x7789f798) goto LAB_100e931a;
  }
  else {
    local_28 = (IDirect3DSurface9 *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    if (this->field_0xc == '\0') {
      Texture::GetSurface(local_3c,&local_28);
      this_00 = local_2c;
    }
    else {
      DoDithering(this,local_3c,(RectT<ImagingEngine::IntegerTypes> *)local_2c,&local_28);
    }
    ptVar5 = (tagSIZE *)
             RectT<ImagingEngine::IntegerTypes>::Size((RectT<ImagingEngine::IntegerTypes> *)this_00)
    ;
    pLVar6 = (LONG *)PointT<ImagingEngine::IntegerTypes>::operator-
                               ((PointT<ImagingEngine::IntegerTypes> *)local_38.y,&local_48);
    local_38.x = *pLVar6;
    local_38.y = pLVar6[1];
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)&local_24,&local_38,ptVar5);
    hrgnSrc2 = CreateRectRgnIndirect(&local_24);
    hrgnDst = *(HRGN *)((int)&this->field_0x60 + 4);
    CombineRgn(hrgnDst,hrgnDst,hrgnSrc2,2);
    DeleteObject(hrgnSrc2);
    iVar4 = _D3DXLoadSurfaceFromSurface_32(local_30,&local_24,local_28,extraout_ECX,local_2c,1);
    if (iVar4 < 0) goto LAB_100e9307;
    bVar2 = Device::IsLost((Device *)this);
    if (!bVar2) {
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_28 != (IDirect3DSurface9 *)0x0) {
        pCVar1 = *(CNodeVariable **)(*(int *)local_28 + 8);
        pIVar13 = local_28;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pIVar13);
      }
      local_8 = 3;
      if (local_30 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*local_30 + 8);
        piVar7 = local_30;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar7);
      }
      goto LAB_100e9412;
    }
  }
  iVar4 = -0x79eafffc;
LAB_100e931a:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// ImagingEngine::HardwareDevice::DoDithering
// Address: 100e9440   Size: 924 bytes
// Mangled: ?DoDithering@HardwareDevice@ImagingEngine@@IAEXABVTexture@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAUIDirect3DSurface9@@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::HardwareDevice::DoDithering(class
   ImagingEngine::Texture const &,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,struct IDirect3DSurface9 * *) */

void __thiscall
ImagingEngine::HardwareDevice::DoDithering
          (HardwareDevice *this,Texture *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          IDirect3DSurface9 **param_3)

{
  uint uVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  DXEffect *pDVar4;
  Texture *pTVar5;
  uint uVar6;
  int iVar7;
  VideoTextureLock *this_00;
  DXEffect *this_01;
  uint uVar8;
  PositionTexturedVertexN<1> *pPVar9;
  int *piVar10;
  undefined *puVar11;
  char *pcVar12;
  DXEffectCompilerMacro *pDVar13;
  float *pfVar14;
  DXEffect *pDVar15;
  undefined4 uVar16;
  undefined1 local_cc [12];
  float local_c0;
  float local_bc;
  HardwareDevice *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  void *local_a8;
  IDirect3DSurface9 **local_a4;
  LPCRITICAL_SECTION local_a0;
  char local_9c;
  Texture *local_98;
  CNodeVariable *local_94;
  DXEffect *local_90;
  undefined1 local_8c [120];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3e13;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_8c + 0x88);
  ExceptionList = &local_10;
  local_a4 = param_3;
  local_a0 = (LPCRITICAL_SECTION)&this->field_0x28;
  local_94 = (CNodeVariable *)param_1;
  local_9c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_a0);
  local_8 = 0;
  if (*(int *)&this->field_0x78 == 0) {
    pDVar15 = (DXEffect *)0x1;
    pDVar13 = (DXEffectCompilerMacro *)0x8;
    pDVar4 = BasePrivate::New(8,true);
    if (pDVar4 == (DXEffect *)0x0) {
      pDVar4 = (DXEffect *)0x0;
    }
    else {
      *(undefined4 *)pDVar4 = 0;
      *(HardwareDevice **)(pDVar4 + 4) = this;
    }
    this_01 = *(DXEffect **)&this->field_0x78;
    if (this_01 != pDVar4) {
      if (this_01 != (DXEffect *)0x0) {
        pDVar13 = (DXEffectCompilerMacro *)0x100e94dd;
        DXEffect::_scalar_deleting_destructor_(this_01,(uint)this_01);
        pDVar15 = this_01;
      }
      *(DXEffect **)&this->field_0x78 = pDVar4;
      this_01 = pDVar4;
    }
    DXEffect::Load(this_01,&kabDither565Fx,0xbb4,pDVar13,(ulong)pDVar15);
    DXEffect::SetTechnique(*(DXEffect **)&this->field_0x78,"Dither565");
    param_1 = (Texture *)local_94;
  }
  local_90 = *(DXEffect **)&this->field_0x78;
  pTVar5 = BasePrivate::New(0x24,true);
  local_8._0_1_ = 1;
  if (pTVar5 == (Texture *)0x0) {
    local_98 = (Texture *)0x0;
  }
  else {
    local_98 = pTVar5;
    Texture::Texture(pTVar5,*(Device **)&param_1->field_0x8,
                     (tagSIZE *)((int)&param_1->field_0x8 + 4),
                     *(PixelFormat *)((int)&param_1->field_0x10 + 4),false);
    *(undefined ***)pTVar5->pad_0x0 = &Texture::_vftable_;
    local_98 = pTVar5;
    if (pTVar5 != (Texture *)0x0) {
      *(int *)(pTVar5->pad_0x0 + 4) = *(int *)(pTVar5->pad_0x0 + 4) + 1;
    }
  }
  pTVar5 = local_98;
  local_8 = CONCAT31(local_8._1_3_,2);
  uVar8 = *(uint *)param_2->pad_0x0;
  uVar1 = *(uint *)&param_2->field_0x8;
  uVar6 = uVar1 - uVar8;
  uVar8 = (((int)uVar1 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar1 < uVar8);
  if ((-2 < (int)uVar8) &&
     ((((uVar8 < 0x80000000 || (0x7fffffff < uVar6)) && ((int)uVar8 < 1)) &&
      (((int)uVar8 < 0 || (uVar6 < 0x80000000)))))) {
    local_c0 = (float)(int)uVar6;
    uVar8 = *(uint *)(param_2->pad_0x0 + 4);
    uVar1 = *(uint *)((int)&param_2->field_0x8 + 4);
    uVar6 = uVar1 - uVar8;
    uVar8 = (((int)uVar1 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar1 < uVar8);
    if ((-2 < (int)uVar8) &&
       (((uVar8 < 0x80000000 || (0x7fffffff < uVar6)) &&
        (((int)uVar8 < 1 && (((int)uVar8 < 0 || (uVar6 < 0x80000000)))))))) {
      local_bc = (float)(int)uVar6;
      uVar16 = 2;
      piVar10 = *(int **)local_90;
      pCVar2 = *(CNodeVariable **)(*piVar10 + 0x80);
      pfVar14 = &local_c0;
      pcVar12 = "rectSourceSize";
      D3DXShader::CNodeVariable::Print(pCVar2);
      iVar7 = (*(code *)pCVar2)(piVar10,pcVar12,pfVar14,uVar16);
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar7);
      }
      uVar16 = 0x10;
      puVar11 = &DAT_101d5630;
      pcVar12 = "aDitherIncrement";
      piVar10 = *(int **)local_90;
      pCVar2 = *(CNodeVariable **)(*piVar10 + 0x90);
      D3DXShader::CNodeVariable::Print(pCVar2);
      iVar7 = (*(code *)pCVar2)(piVar10,pcVar12,puVar11,uVar16);
      pCVar2 = local_94;
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar7);
      }
      if (local_94 != (CNodeVariable *)0x0) {
        bVar3 = DXEffect::IsCompatible(local_90,*(Device **)&local_94->field_0x8);
        if (!bVar3) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x79eafffc);
        }
      }
      pPVar9 = *(PositionTexturedVertexN<1> **)local_90;
      local_94 = *(CNodeVariable **)(*(int *)pPVar9 + 0xd0);
      if (pCVar2 == (CNodeVariable *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar16 = *(undefined4 *)((int)&pCVar2->field_0x18 + 4);
      }
      pcVar12 = "Input0";
      D3DXShader::CNodeVariable::Print(local_94);
      iVar7 = (*(code *)local_94)(pPVar9,pcVar12,uVar16);
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar7);
      }
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = (void *)0x0;
      local_8._0_1_ = 3;
      local_b8 = this;
      DXVertexBuffer::GenerateDefaultVertexBuffer
                (pPVar9,(RectT<ImagingEngine::IntegerTypes> *)pcVar12);
      DXVertexBuffer::SetVertexData((DXVertexBuffer *)&local_b8,0x102,local_8c,6,0x14);
      this_00 = (VideoTextureLock *)
                VideoTextureLock::VideoTextureLock
                          ((VideoTextureLock *)local_cc,(VideoTexture *)pTVar5,
                           (DXVertexBuffer *)&local_b8);
      local_8._0_1_ = 4;
      VideoTextureLock::RenderEffect(this_00,local_90);
      local_8 = CONCAT31(local_8._1_3_,3);
      VideoTextureLock::~VideoTextureLock((VideoTextureLock *)local_cc);
      Texture::GetSurface(pTVar5,local_a4);
      if (local_a8 != (void *)0x0) {
        BasePrivate::Delete(local_a8);
        local_a8 = (void *)0x0;
      }
      if (pTVar5 != (Texture *)0x0) {
        piVar10 = (int *)(pTVar5->pad_0x0 + 4);
        *piVar10 = *piVar10 + -1;
        if (*piVar10 == 0) {
          uVar16 = 1;
          pCVar2 = (CNodeVariable *)**(undefined4 **)pTVar5->pad_0x0;
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(uVar16);
        }
      }
      if (local_9c != '\0') {
        LeaveCriticalSection(local_a0);
      }
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)(local_8c + 0x88));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::HardwareDevice::EndDisplay
// Address: 100e97f0   Size: 347 bytes
// Mangled: ?EndDisplay@HardwareDevice@ImagingEngine@@MAEXPAUHWND__@@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::HardwareDevice::EndDisplay(struct HWND__ *) */

void __thiscall ImagingEngine::HardwareDevice::EndDisplay(HardwareDevice *this,HWND__ *param_1)

{
  CNodeVariable *this_00;
  code *pcVar1;
  DWORD nCount;
  LPRGNDATA lpRgnData;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  RectT<ImagingEngine::IntegerTypes> *pRVar6;
  HWND__ *pHVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_30;
  char *local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c3e5d;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 2;
  nCount = GetRegionData(*(HRGN *)((int)&this->field_0x60 + 4),0,(LPRGNDATA)0x0);
  if (nCount != 0) {
    lpRgnData = BasePrivate::New(nCount,true);
    DVar2 = GetRegionData(*(HRGN *)((int)&this->field_0x60 + 4),nCount,lpRgnData);
    if (DVar2 == nCount) {
      local_30 = 0;
      if (0 < (int)(lpRgnData->rdh).nCount) {
        local_28 = lpRgnData->Buffer;
        do {
          local_24.pad_0x0._0_4_ = *(undefined4 *)local_28;
          local_24.pad_0x0._4_4_ = *(undefined4 *)(local_28 + 4);
          local_24.field_0x8._0_4_ = *(undefined4 *)(local_28 + 8);
          local_24.field_0x8._4_4_ = *(undefined4 *)(local_28 + 0xc);
          iVar3 = *(int *)((int)&this->field_0x50 + 4);
          RectT<ImagingEngine::IntegerTypes>::OffsetRectX(&local_24,*(int *)&this->field_0x50);
          RectT<ImagingEngine::IntegerTypes>::OffsetRectY(&local_24,iVar3);
          uVar9 = 0;
          uVar8 = 0;
          piVar4 = *(int **)&this->field_0x70;
          this_00 = *(CNodeVariable **)(*piVar4 + 0xc);
          pRVar6 = &local_24;
          pcVar5 = local_28;
          pHVar7 = param_1;
          D3DXShader::CNodeVariable::Print(this_00);
          iVar3 = (*(code *)this_00)(piVar4,pcVar5,pRVar6,pHVar7,uVar8,uVar9);
          if (iVar3 < 0) {
            if (iVar3 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(-0x79eafffb);
            }
            if (iVar3 == -0x7789f798) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(-0x79eafffc);
            }
                    /* WARNING: Subroutine does not return */
            Base::Throw(iVar3);
          }
          local_30 = local_30 + 1;
          local_28 = local_28 + 0x10;
        } while (local_30 < (int)(lpRgnData->rdh).nCount);
      }
      Device::WaitForIdle((Device *)this,true);
      operator_delete(lpRgnData,0x24);
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

