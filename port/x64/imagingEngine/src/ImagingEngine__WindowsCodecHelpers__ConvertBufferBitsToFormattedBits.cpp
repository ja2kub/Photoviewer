// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits
#include "../types.h"

// ==========================================================================
// ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__ConvertBufferBitsToFormattedBits
// Address: 18000ec54   Size: 369 bytes
// Mangled: ??0ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QEAA@PEAVBufferView@2@AEBU_GUID@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl
   ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__ConvertBufferBitsToFormattedBits(class
   ImagingEngine__BufferView * __ptr64,struct _GUID const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

ConvertBufferBitsToFormattedBits * __thiscall
ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__ConvertBufferBitsToFormattedBits
          (ConvertBufferBitsToFormattedBits *self,BufferView *param_1,_GUID *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  PixelFormat PVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  int local_res10 [2];
  longlong *local_res18;
  
  *(BufferView **)self->pad_0x0 = param_1;
  uVar2 = *(undefined8 *)param_2->Data4;
  self->field_0x8 = *(undefined8 *)param_2;
  self->field_0x10 = uVar2;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                   (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,(LPVOID *)&self->field_0x20);
  PVar3 = GetEnginePixelFormatSupportedFromWICPixelFormat(param_2);
  *(PixelFormat *)&self->field_0x18 = PVar3;
  uVar4 = PixelFormats__GetBytesPerPixel(PVar3);
  iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
  *(uint *)&self->field_0x30 = iVar5 * uVar4;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_3);
  pvVar6 = BasePrivate__New((ulonglong)(uint)(iVar5 * *(int *)&self->field_0x30),true);
  pvVar1 = (void *)self->field_0x38;
  if (pvVar1 != pvVar6) {
    if (pvVar1 != (void *)0x0) {
      BasePrivate__Delete(pvVar1);
    }
    self->field_0x38 = pvVar6;
  }
  PixelFormatInfo__PixelFormatInfo((PixelFormatInfo *)&local_res18,param_2);
  local_res10[0] = 0;
  iVar5 = (**(code **)(*local_res18 + 0x68))(local_res18,local_res10);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  uVar4 = local_res10[0] + 7;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
  *(uint *)((longlong)&self->field_0x30 + 4) = iVar5 * (uVar4 >> 3) + 3 & 0xfffffffc;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_3);
  pvVar6 = BasePrivate__New((ulonglong)(uint)(iVar5 * *(int *)((longlong)&self->field_0x30 + 4)),
                            true);
  pvVar1 = (void *)self->field_0x40;
  if (pvVar1 != pvVar6) {
    if (pvVar1 != (void *)0x0) {
      BasePrivate__Delete(pvVar1);
    }
    self->field_0x40 = pvVar6;
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res18);
  return self;
}

// ==========================================================================
// ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__dtor_ConvertBufferBitsToFormattedBits
// Address: 18000ef60   Size: 50 bytes
// Mangled: ??1ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__dtor_ConvertBufferBitsToFormattedBits(void)
   __ptr64 */

void __thiscall
ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__dtor_ConvertBufferBitsToFormattedBits(ConvertBufferBitsToFormattedBits *self)

{
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x40);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x38);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x28);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__FormatConverter
// Address: 18000f448   Size: 465 bytes
// Mangled: ?FormatConverter@ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QEAAPEAUIWICFormatConverter@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct IWICFormatConverter * __ptr64 __cdecl
   ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__FormatConverter(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

IWICFormatConverter * __thiscall
ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__FormatConverter
          (ConvertBufferBitsToFormattedBits *self,RectT__ImagingEngine_IntegerTypes *param_1)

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
  SizeT__ImagingEngine_IntegerTypes *pSVar10;
  undefined1 auStackY_e8[32];
  undefined8 local_98;
  undefined8 local_90;
  ConvertBufferBitsToFormattedBits *local_88;
  SourceContext local_80;
  _GUID local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_e8;
  local_80.pad_0x0[0] = 0;
  GhidraSub((void *)&(local_80.field_0x8), 0, 4) = 0;
  local_80.field_0x10 = 0;
  GhidraSub((void *)&(local_80.field_0x18), 0, 4) = 0;
  this_00 = *(BufferView **)self->pad_0x0;
  pvVar3 = (void *)self->field_0x38;
  PVar2 = *(PixelFormat *)&self->field_0x18;
  local_90 = 0;
  local_88 = self;
  pSVar10 = (SizeT__ImagingEngine_IntegerTypes *)RectT__ImagingEngine_IntegerTypes__Size(param_1);
  BufferView__RenderToBuffer
            (this_00,param_1,pSVar10,(PointT__ImagingEngine_IntegerTypes *)&local_90,PVar2,pvVar3,
             &local_80);
  self->field_0x48 = CONCAT44(GhidraSub((void *)&(local_80.field_0x8), 4, 4),(undefined4)local_80.field_0x8);
  self->field_0x50 = local_80.field_0x10;
  self->field_0x58 = CONCAT44(GhidraSub((void *)&(local_80.field_0x18), 4, 4),(undefined4)local_80.field_0x18);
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
  GetWICPixelFormatFromEnginePixelFormat(&local_58,*(PixelFormat *)&self->field_0x18);
  local_98 = 0;
  plVar4 = (longlong *)self->field_0x20;
  pcVar5 = *(code **)(*plVar4 + 0xa0);
  iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_1);
  iVar9 = RectT__ImagingEngine_IntegerTypes__Width(param_1);
  {
    UINT cbStride = *(UINT *)&self->field_0x30;
    UINT cbBufSize = (UINT)iVar8 * cbStride;
    iVar8 = ((HRESULT (*)(void *, UINT, UINT, const _GUID *, UINT, UINT, void *, void **))pcVar5)
              (plVar4, (UINT)iVar9, (UINT)iVar8, &local_58, cbStride, cbBufSize, (void *)self->field_0x38, (void **)&local_98);
  }
  pCVar7 = local_88;
  if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar8);
  }
  puVar1 = &local_88->field_0x28;
  plVar4 = (longlong *)*puVar1;
  if (plVar4 != (longlong *)0x0) {
    *puVar1 = 0;
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
  plVar4 = (longlong *)pCVar7->field_0x20;
  iVar8 = (**(code **)(*plVar4 + 0x50))(plVar4,puVar1);
  if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar8);
  }
  iVar8 = ((HRESULT (*)(void *, void *, const _GUID *, UINT, void *, double, UINT))(*(void **)(*(longlong *)*puVar1 + 0x40)))
            ((void *)*puVar1, (void *)local_98, (const _GUID *)&pCVar7->field_0x8, 0u, nullptr, 0.0, 0u);
  if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar8);
  }
  pIVar6 = (IWICFormatConverter *)*puVar1;
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_98);
  return pIVar6;
}

// ==========================================================================
// ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__GetConvertedBits
// Address: 18000f7bc   Size: 188 bytes
// Mangled: ?GetConvertedBits@ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QEAAPEBEAEBU?$RectT@UIntegerTypes@ImagingEngine@@@3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: unsigned char const * __ptr64 __cdecl
   ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__GetConvertedBits(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

uchar * __thiscall
ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__GetConvertedBits
          (ConvertBufferBitsToFormattedBits *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  IWICFormatConverter *pIVar5;
  undefined1 auStack_78[32];
  int wicRect [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_78;
  wicRect[0] = 0;
  wicRect[1] = 0;
  wicRect[2] = RectT__ImagingEngine_IntegerTypes__Width(param_1);
  wicRect[3] = RectT__ImagingEngine_IntegerTypes__Height(param_1);
  pIVar5 = FormatConverter(self,param_1);
  uVar1 = self->field_0x40;
  iVar4 = *(int *)((longlong)&self->field_0x30 + 4);
  pcVar2 = *(code **)(*(longlong *)pIVar5 + 0x38);
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_1);
  iVar4 = ((HRESULT (*)(void *, const int *, UINT, UINT, void *))pcVar2)
            (pIVar5, wicRect, (UINT)iVar4, (UINT)(iVar3 * iVar4), (void *)uVar1);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  return (uchar *)self->field_0x40;
}

