// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits
#include "../types.h"

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::ConvertBufferBitsToFormattedBits
// Address: 18000ec54   Size: 369 bytes
// Mangled: ??0ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QEAA@PEAVBufferView@2@AEBU_GUID@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl
   ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::ConvertBufferBitsToFormattedBits(class
   ImagingEngine::BufferView * __ptr64,struct _GUID const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

ConvertBufferBitsToFormattedBits * __thiscall
ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::
ConvertBufferBitsToFormattedBits
          (ConvertBufferBitsToFormattedBits *this,BufferView *param_1,_GUID *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  PixelFormat PVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  int local_res10 [2];
  longlong *local_res18;
  
  *(BufferView **)this->pad_0x0 = param_1;
  uVar2 = *(undefined8 *)param_2->Data4;
  this->field_0x8 = *(undefined8 *)param_2;
  this->field_0x10 = uVar2;
  this->field_0x20 = 0;
  this->field_0x28 = 0;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                   (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,(LPVOID *)&this->field_0x20);
  PVar3 = GetEnginePixelFormatSupportedFromWICPixelFormat(param_2);
  *(PixelFormat *)&this->field_0x18 = PVar3;
  uVar4 = PixelFormats::GetBytesPerPixel(PVar3);
  iVar5 = RectT<ImagingEngine::IntegerTypes>::Width(param_3);
  *(uint *)&this->field_0x30 = iVar5 * uVar4;
  iVar5 = RectT<ImagingEngine::IntegerTypes>::Height(param_3);
  pvVar6 = BasePrivate::New((ulonglong)(uint)(iVar5 * *(int *)&this->field_0x30),true);
  pvVar1 = (void *)this->field_0x38;
  if (pvVar1 != pvVar6) {
    if (pvVar1 != (void *)0x0) {
      BasePrivate::Delete(pvVar1);
    }
    this->field_0x38 = pvVar6;
  }
  PixelFormatInfo::PixelFormatInfo((PixelFormatInfo *)&local_res18,param_2);
  local_res10[0] = 0;
  iVar5 = (**(code **)(*local_res18 + 0x68))(local_res18,local_res10);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar5);
  }
  uVar4 = local_res10[0] + 7;
  iVar5 = RectT<ImagingEngine::IntegerTypes>::Width(param_3);
  *(uint *)((longlong)&this->field_0x30 + 4) = iVar5 * (uVar4 >> 3) + 3 & 0xfffffffc;
  iVar5 = RectT<ImagingEngine::IntegerTypes>::Height(param_3);
  pvVar6 = BasePrivate::New((ulonglong)(uint)(iVar5 * *(int *)((longlong)&this->field_0x30 + 4)),
                            true);
  pvVar1 = (void *)this->field_0x40;
  if (pvVar1 != pvVar6) {
    if (pvVar1 != (void *)0x0) {
      BasePrivate::Delete(pvVar1);
    }
    this->field_0x40 = pvVar6;
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_res18);
  return this;
}

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::~ConvertBufferBitsToFormattedBits
// Address: 18000ef60   Size: 50 bytes
// Mangled: ??1ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::~ConvertBufferBitsToFormattedBits(void)
   __ptr64 */

void __thiscall
ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::
~ConvertBufferBitsToFormattedBits(ConvertBufferBitsToFormattedBits *this)

{
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)&this->field_0x40);
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)&this->field_0x38);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0x28);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::FormatConverter
// Address: 18000f448   Size: 465 bytes
// Mangled: ?FormatConverter@ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QEAAPEAUIWICFormatConverter@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct IWICFormatConverter * __ptr64 __cdecl
   ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::FormatConverter(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

IWICFormatConverter * __thiscall
ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::FormatConverter
          (ConvertBufferBitsToFormattedBits *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined8 *puVar1;
  PixelFormat PVar2;
  BufferView *this_00;
  void *pvVar3;
  longlong *plVar4;
  code *pcVar5;
  IWICFormatConverter *pIVar6;
  ConvertBufferBitsToFormattedBits *pCVar7;
  int iVar8;
  int iVar9;
  SizeT<ImagingEngine::IntegerTypes> *pSVar10;
  undefined1 auStackY_e8 [32];
  undefined8 local_98;
  undefined8 local_90;
  ConvertBufferBitsToFormattedBits *local_88;
  SourceContext local_80;
  _GUID local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_e8;
  local_80.pad_0x0[0] = 0;
  local_80.field_0x8._0_4_ = 0;
  local_80.field_0x10 = 0;
  local_80.field_0x18._0_4_ = 0;
  this_00 = *(BufferView **)this->pad_0x0;
  pvVar3 = (void *)this->field_0x38;
  PVar2 = *(PixelFormat *)&this->field_0x18;
  local_90 = 0;
  local_88 = this;
  pSVar10 = (SizeT<ImagingEngine::IntegerTypes> *)RectT<ImagingEngine::IntegerTypes>::Size(param_1);
  BufferView::RenderToBuffer
            (this_00,param_1,pSVar10,(PointT<ImagingEngine::IntegerTypes> *)&local_90,PVar2,pvVar3,
             &local_80);
  this->field_0x48 = CONCAT44(local_80.field_0x8._4_4_,(undefined4)local_80.field_0x8);
  this->field_0x50 = local_80.field_0x10;
  this->field_0x58 = CONCAT44(local_80.field_0x18._4_4_,(undefined4)local_80.field_0x18);
  local_58.Data1 = 0;
  local_58.Data2 = 0;
  local_58.Data3 = 0;
  local_58.Data4[0] = '\0';
  local_58.Data4[1] = '\0';
  local_58.Data4[2] = '\0';
  local_58.Data4[3] = '\0';
  local_58.Data4[4] = '\0';
  local_58.Data4[5] = '\0';
  local_58.Data4[6] = '\0';
  local_58.Data4[7] = '\0';
  GetWICPixelFormatFromEnginePixelFormat(&local_58,*(PixelFormat *)&this->field_0x18);
  local_98 = 0;
  plVar4 = (longlong *)this->field_0x20;
  pcVar5 = *(code **)(*plVar4 + 0xa0);
  RectT<ImagingEngine::IntegerTypes>::Height(param_1);
  iVar8 = RectT<ImagingEngine::IntegerTypes>::Height(param_1);
  iVar9 = RectT<ImagingEngine::IntegerTypes>::Width(param_1);
  iVar8 = (*pcVar5)(plVar4,iVar9,iVar8,&local_58);
  pCVar7 = local_88;
  if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar8);
  }
  puVar1 = &local_88->field_0x28;
  plVar4 = (longlong *)*puVar1;
  if (plVar4 != (longlong *)0x0) {
    *puVar1 = 0;
    (**(code **)(*plVar4 + 0x10))();
  }
  plVar4 = (longlong *)pCVar7->field_0x20;
  iVar8 = (**(code **)(*plVar4 + 0x50))(plVar4,puVar1);
  if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar8);
  }
  iVar8 = (**(code **)(*(longlong *)*puVar1 + 0x40))
                    ((longlong *)*puVar1,local_98,&pCVar7->field_0x8,0);
  if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar8);
  }
  pIVar6 = (IWICFormatConverter *)*puVar1;
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_98);
  return pIVar6;
}

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::GetConvertedBits
// Address: 18000f7bc   Size: 188 bytes
// Mangled: ?GetConvertedBits@ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QEAAPEBEAEBU?$RectT@UIntegerTypes@ImagingEngine@@@3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: unsigned char const * __ptr64 __cdecl
   ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::GetConvertedBits(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

uchar * __thiscall
ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::GetConvertedBits
          (ConvertBufferBitsToFormattedBits *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  IWICFormatConverter *pIVar5;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_78;
  local_44 = 0;
  local_48 = 0;
  local_40 = RectT<ImagingEngine::IntegerTypes>::Width(param_1);
  local_3c = RectT<ImagingEngine::IntegerTypes>::Height(param_1);
  pIVar5 = FormatConverter(this,param_1);
  uVar1 = this->field_0x40;
  iVar4 = *(int *)((longlong)&this->field_0x30 + 4);
  pcVar2 = *(code **)(*(longlong *)pIVar5 + 0x38);
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_1);
  local_58 = uVar1;
  iVar4 = (*pcVar2)(pIVar5,&local_48,iVar4,iVar3 * iVar4);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  return (uchar *)this->field_0x40;
}

