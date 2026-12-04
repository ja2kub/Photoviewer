// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageBuffer
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageBuffer__GetSize
// Address: 180058c18   Size: 70 bytes
// Mangled: ?GetSize@ImageBuffer@ImagingEngine@@QEBA?AU?$SizeT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__ImageBuffer__GetSize(void)const __ptr64 */

void __thiscall ImagingEngine__ImageBuffer__GetSize(ImageBuffer *self)

{
  undefined1 auStack_48[32];
  RectT__ImagingEngine_IntegerTypes local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  memcpy(&(local_28.pad_0x0), *(undefined1 (*) [8])(self->field_0x8 + 0xc), sizeof(local_28.pad_0x0));
  local_28.field_0x8 = *(undefined8 *)(self->field_0x8 + 0x14);
  RectT__ImagingEngine_IntegerTypes__Size(&local_28);
  return;
}

// ==========================================================================
// ImagingEngine__ImageBuffer__dtor_ImageBuffer
// Address: 1800a0cf4   Size: 88 bytes
// Mangled: ??1ImageBuffer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ImageBuffer__dtor_ImageBuffer(void) __ptr64 */

void __thiscall ImagingEngine__ImageBuffer__dtor_ImageBuffer(ImageBuffer *self)

{
  ImageCache *this_00;
  
  self->vftable = (ImageBuffer_vtbl *)&ImagingEngine_ImageBuffer___vftable_;
  this_00 = (ImageCache *)self->field_0x8;
  if (this_00 != (ImageCache *)0x0) {
    ImageCache__Unlock(this_00);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x18);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__ImageBuffer::GhidraQ_scalar_deleting_destructor
// Address: 1800a0e10   Size: 52 bytes
// Mangled: ??_GImageBuffer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageBuffer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageBuffer___scalar_deleting_destructor_(ImageBuffer *self,uint param_1)

{
  ImageBuffer__dtor_ImageBuffer(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageBuffer__Clear
// Address: 1800a0e9c   Size: 804 bytes
// Mangled: ?Clear@ImageBuffer@ImagingEngine@@QEAAXPEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@PEBUPixelARGB8@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* public: void __cdecl ImagingEngine__ImageBuffer__Clear(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64,enum
   API__IImageBuffer__PreferredBufferLocation,struct ImagingEngine__PixelARGB8 const * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ImageBuffer__Clear
          (ImageBuffer *self,RectT__ImagingEngine_IntegerTypes *param_1,
          PreferredBufferLocation param_2,PixelARGB8 *param_3)

{
  PixelARGB8 PVar1;
  PixelARGB8 PVar2;
  ushort uVar3;
  int iVar4;
  bool bVar5;
  PreferredBufferLocation PVar6;
  ImagingDevice *pIVar7;
  int *piVar8;
  SystemTexture *pSVar9;
  Texture *this_00;
  int iVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  ImageCache *this_01;
  undefined1 auStack_a8[32];
  tagRECT local_88;
  unsigned char lockBuf[0x28];
  CCritSecLock local_50;
  tagRECT local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  
  uVar13 = (undefined1)param_2;
  local_20 = __security_cookie ^ (ulonglong)auStack_a8;
  GhidraSub((void *)&(local_40), 0, 8) = *(undefined8 *)(self->field_0x8 + 0xc);
  GhidraSub((void *)&(local_40), 8, 8) = *(undefined8 *)(self->field_0x8 + 0x14);
  if (param_1 != (RectT__ImagingEngine_IntegerTypes *)0x0) {
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
              ((RectT__ImagingEngine_IntegerTypes *)&local_40,(tagRECT *)param_1);
    bVar5 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                      ((RectT__ImagingEngine_IntegerTypes *)&local_40);
    if (bVar5) {
      return;
    }
  }
  ATL__CCritSecLock__CCritSecLock(&local_50,(_RTL_CRITICAL_SECTION *)&self->field_0x18,true)
  ;
  if (*(int *)&self->field_0x10 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffb);
  }
  this_01 = (ImageCache *)self->field_0x8;
  pIVar7 = Engine__GetDevice(*(uint *)&this_01->field_0x8);
  PVar6 = 1;
  if (*(char *)(*(longlong *)pIVar7->pad_0x0 + 0x68) == '\0') {
    PVar6 = param_2;
  }
  GhidraSub((void *)&(local_88), 0, 8) = *(undefined8 *)((longlong)&this_01->field_0x8 + 4);
  GhidraSub((void *)&(local_88), 8, 8) = *(undefined8 *)(this_01->pad_0x10 + 4);
  bVar5 = RectT__ImagingEngine_IntegerTypes__operator_eq
                    ((RectT__ImagingEngine_IntegerTypes *)&local_40,&local_88);
  if (!bVar5) {
    PVar6 = ImageCache__SetBufferLocation(this_01,PVar6);
  }
  local_30 = *(undefined8 *)(self->field_0x8 + 0xc);
  uStack_28 = *(undefined8 *)(self->field_0x8 + 0x14);
  piVar8 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                            ((PointT__ImagingEngine_IntegerTypes *)&local_30);
  RectT__ImagingEngine_IntegerTypes__OffsetRect
            ((RectT__ImagingEngine_IntegerTypes *)&local_40,*piVar8,piVar8[1]);
  if (PVar6 == 0) {
    this_00 = (Texture *)ImageCache__GetWriteVideoTexture((ImageCache *)self->field_0x8);
    PVar1 = param_3[3];
    uVar3 = *(ushort *)(param_3 + 1);
    PVar2 = *param_3;
    GhidraSub((void *)&(local_88), 0, 8) = (IDirect3DSurface9 *)0x0;
    Texture__GetSurface(this_00,(IDirect3DSurface9 **)&local_88);
    Device__ColorFill((Device *)this_00->field_0x10,(IDirect3DSurface9 *)GhidraSub((void *)&(local_88), 0, 8),
                      (uint)(byte)PVar1 << 0x18 | (uint)uVar3 << 8 | (uint)(byte)PVar2,&local_40);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_88);
  }
  else {
    if (PVar6 != 1) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    pSVar9 = ImageCache__GetWriteSystemTexture((ImageCache *)self->field_0x8);
    SystemTextureLockBase__SystemTextureLockBase
              ((SystemTextureLockBase *)lockBuf,false,pSVar9,&local_40);
    int lockPitch = *(int *)(lockBuf + 0x0);
    char *lockPtr = *(char **)(lockBuf + 0x8);
    int lockBpp   = *(int *)(lockBuf + 0x10);
    int lockW     = *(int *)(lockBuf + 0x14);
    uint lockH    = *(uint *)(lockBuf + 0x18);
    if ((((param_3[3] == (PixelARGB8)0x0) && (param_3[2] == (PixelARGB8)0x0)) &&
        (param_3[1] == (PixelARGB8)0x0)) && (*param_3 == (PixelARGB8)0x0)) {
      iVar10 = lockBpp * lockW;
      if (iVar10 == lockPitch) {
        memset(lockPtr,0,(longlong)(int)(lockH * iVar10));
      }
      else if (0 < (int)lockH) {
        uVar12 = (ulonglong)lockH;
        puVar11 = (undefined8 *)lockPtr;
        do {
          memset(puVar11,0,(longlong)iVar10);
          puVar11 = (undefined8 *)((longlong)puVar11 + (longlong)lockPitch);
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    else {
      iVar10 = local_40.top;
      if (*(int *)(self->field_0x8 + 0x1c) == 0) {
        for (; iVar10 < local_40.bottom; iVar10 = iVar10 + 1) {
          uint32_t *row = (uint32_t *)lockPtr;
          for (iVar4 = local_40.left; iVar4 < local_40.right; iVar4 = iVar4 + 1) {
            *row++ = *(uint32_t *)param_3;
          }
          lockPtr += lockPitch;
        }
      }
      else {
        if (*(int *)(self->field_0x8 + 0x1c) != 3) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7fff0001);
        }
        float rgba[4] = {
          (float)(byte)param_3[2] / 255.0f,
          (float)(byte)param_3[1] / 255.0f,
          (float)(byte)param_3[0] / 255.0f,
          (float)(byte)param_3[3] / 255.0f
        };
        for (; iVar10 < local_40.bottom; iVar10 = iVar10 + 1) {
          float *row = (float *)lockPtr;
          for (iVar4 = local_40.left; iVar4 < local_40.right; iVar4 = iVar4 + 1) {
            row[0] = rgba[0]; row[1] = rgba[1]; row[2] = rgba[2]; row[3] = rgba[3];
            row += 4;
          }
          lockPtr += lockPitch;
        }
      }
    }
    SystemTextureLockBase__dtor_SystemTextureLockBase((SystemTextureLockBase *)lockBuf);
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_50);
  return;
}

// ==========================================================================
// ImagingEngine__ImageBuffer__ConvertTo
// Address: 1800a14d8   Size: 179 bytes
// Mangled: ?ConvertTo@ImageBuffer@ImagingEngine@@QEBAXW4PixelFormat@IImageBuffer@API@@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@45@PEAPEAV12@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ImageBuffer__ConvertTo(enum
   API__IImageBuffer__PixelFormat,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes
   const * __ptr64,enum API__IImageBuffer__PreferredBufferLocation,class ImagingEngine__ImageBuffer
   * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__ImageBuffer__ConvertTo
          (ImageBuffer *self,PixelFormat param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          PreferredBufferLocation param_3,ImageBuffer **param_4)

{
  bool bVar1;
  longlong lVar2;
  ImageBuffer *local_res8;
  tagRECT local_18;
  
  lVar2 = self->field_0x8;
  GhidraSub((void *)&(local_18), 0, 8) = *(undefined8 *)(lVar2 + 0xc);
  GhidraSub((void *)&(local_18), 8, 8) = *(undefined8 *)(lVar2 + 0x14);
  if (param_2 == (RectT__ImagingEngine_IntegerTypes *)0x0) {
LAB_1800a153d:
    local_res8 = (ImageBuffer *)0x0;
    ImagingEngine__ImageBuffer__Create(*(uint *)(lVar2 + 8),(RectT__ImagingEngine_IntegerTypes *)&local_18,param_1,&local_res8)
    ;
    ImagingEngine__ImageBuffer__PartialCopy(local_res8,self,(RectT__ImagingEngine_IntegerTypes *)0x0,param_3);
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_res8,(VertexBuffer **)param_4);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
    return;
  }
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
            ((RectT__ImagingEngine_IntegerTypes *)&local_18,(tagRECT *)param_2);
  bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                    ((RectT__ImagingEngine_IntegerTypes *)&local_18);
  if (!bVar1) {
    bVar1 = RectT__ImagingEngine_IntegerTypes__operator_eq(param_2,&local_18);
    if (bVar1) goto LAB_1800a153d;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafcf8);
}

// ==========================================================================
// ImagingEngine__ImageBuffer__Create
// Address: 1800a179c   Size: 177 bytes
// Mangled: ?Create@ImageBuffer@ImagingEngine@@SAXIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__ImageBuffer__Create(unsigned int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,enum
   API__IImageBuffer__PixelFormat,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ImageBuffer__Create
          (uint param_1,RectT__ImagingEngine_IntegerTypes *param_2,PixelFormat param_3,
          ImageBuffer **param_4)

{
  NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase *pNVar1;
  ColorManagementEffect *pCVar2;
  NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase *local_28 [2];
  
  local_28[0] = BasePrivate__New(0x58,true);
  pCVar2 = (ColorManagementEffect *)0x0;
  if (local_28[0] != (NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase *)0x0) {
    pCVar2 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase__NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase(local_28[0]);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_28,pCVar2);
  pNVar1 = local_28[0];
  ImageCache__Create(param_1,param_2,param_3,(ImageCache **)&local_28[0]->field_0x8);
  *(undefined4 *)pNVar1->pad_0x10 = 0;
  *(undefined4 *)(pNVar1->pad_0x10 + 4) = 0;
  ImageCache__Lock((ImageCache *)pNVar1->field_0x8);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)local_28,(VertexBuffer **)param_4);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_28);
  return;
}

// ==========================================================================
// ImagingEngine__ImageBuffer__Create
// Address: 1800a1854   Size: 157 bytes
// Mangled: ?Create@ImageBuffer@ImagingEngine@@SAXPEAVImageCache@2@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__ImageBuffer__Create(class ImagingEngine__ImageCache *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ImageBuffer__Create(ImageCache *param_1,ImageBuffer **param_2)

{
  NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase *pNVar1;
  ColorManagementEffect *pCVar2;
  NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase *local_res18;
  
  local_res18 = BasePrivate__New(0x58,true);
  pCVar2 = (ColorManagementEffect *)0x0;
  if (local_res18 != (NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase *)0x0) {
    pCVar2 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase__NativeObject__ImagingEngine_ImageBuffer_Base_RefCountBase(local_res18);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res18,pCVar2);
  pNVar1 = local_res18;
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)&local_res18->field_0x8,(Shader *)param_1);
  *(undefined4 *)pNVar1->pad_0x10 = 0;
  *(undefined4 *)(pNVar1->pad_0x10 + 4) = 0;
  ImageCache__Lock((ImageCache *)pNVar1->field_0x8);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_res18,(VertexBuffer **)param_2);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res18);
  return;
}

// ==========================================================================
// ImagingEngine__ImageBuffer__GetSystemImageReader
// Address: 1800a1b64   Size: 130 bytes
// Mangled: ?GetSystemImageReader@ImageBuffer@ImagingEngine@@QEAAXPEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAVSystemImageReader@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ImageBuffer__GetSystemImageReader(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64,class
   ImagingEngine__SystemImageReader * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageBuffer__GetSystemImageReader
          (ImageBuffer *self,RectT__ImagingEngine_IntegerTypes *param_1,SystemImageReader **param_2
          )

{
  int *piVar1;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x18,true);
  if (*(int *)&self->field_0x10 == 2) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffb);
  }
  if ((*(longlong *)(self->field_0x8 + 0x20) == 0) && (*(longlong *)(self->field_0x8 + 0x28) == 0))
  {
    *param_2 = (SystemImageReader *)0x0;
  }
  else {
    SystemImageReader__Create(self,param_1,param_2);
    *(undefined4 *)&self->field_0x10 = 1;
    piVar1 = (int *)((longlong)&self->field_0x10 + 4);
    *piVar1 = *piVar1 + 1;
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine__ImageBuffer__GetSystemImageWriter
// Address: 1800a1d18   Size: 104 bytes
// Mangled: ?GetSystemImageWriter@ImageBuffer@ImagingEngine@@QEAAXPEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAVSystemImageWriter@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ImageBuffer__GetSystemImageWriter(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64,class
   ImagingEngine__SystemImageWriter * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageBuffer__GetSystemImageWriter
          (ImageBuffer *self,RectT__ImagingEngine_IntegerTypes *param_1,SystemImageWriter **param_2
          )

{
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x18,true);
  if (*(int *)&self->field_0x10 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffb);
  }
  SystemImageWriter__Create(self,param_1,param_2);
  *(undefined4 *)&self->field_0x10 = 2;
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine__ImageBuffer__PartialCopy
// Address: 1800a1ea8   Size: 121 bytes
// Mangled: ?PartialCopy@ImageBuffer@ImagingEngine@@QEAAXAEBV12@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ImageBuffer__PartialCopy(class ImagingEngine__ImageBuffer
   const & __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const *
   __ptr64,enum API__IImageBuffer__PreferredBufferLocation) __ptr64 */

void __thiscall
ImagingEngine__ImageBuffer__PartialCopy
          (ImageBuffer *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          PreferredBufferLocation param_3)

{
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x18,true);
  if ((*(int *)&self->field_0x10 != 0) || (*(int *)&param_1->field_0x10 == 2)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffb);
  }
  ImageCache__CopyFrom
            ((ImageCache *)self->field_0x8,(ImageCache *)param_1->field_0x8,param_2,param_3);
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

