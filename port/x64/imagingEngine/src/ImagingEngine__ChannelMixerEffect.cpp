// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ChannelMixerEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__ProcessBuffers<ImagingEngine__PixelABGR32F>
// Address: 180061404   Size: 279 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@ChannelMixerEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__ChannelMixerEffect__ProcessBuffers<struct
   ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__ProcessBuffers__ImagingEngine_PixelABGR32F
          (ChannelMixerEffect *self,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  SystemImageReader *pSVar2;
  SystemImageWriter *pSVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  PixelABGR32F *pPVar7;
  PixelABGR32F *pPVar8;
  SizeT__ImagingEngine_IntegerTypes local_res10 [8];
  SystemImageReader *local_res18;
  SystemImageWriter *local_res20;
  RectT__ImagingEngine_IntegerTypes local_38;
  
  local_res18 = (SystemImageReader *)0x0;
  memcpy(&(local_38.pad_0x0), *(undefined1 (*) [8])(param_2->field_0x8 + 0xc), sizeof(local_38.pad_0x0));
  local_38.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  ImageBuffer__GetSystemImageReader(param_1,&local_38,&local_res18);
  local_res20 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_2,&local_38,&local_res20);
  ImageBuffer__GetSize(param_2);
  pSVar3 = local_res20;
  pSVar2 = local_res18;
  pPVar7 = (PixelABGR32F *)local_res18->field_0x20;
  iVar5 = *(int *)&local_res18->field_0x18;
  pPVar8 = (PixelABGR32F *)local_res20->field_0x20;
  iVar6 = *(int *)&local_res20->field_0x18;
  iVar1 = *(int *)(param_1->field_0x8 + 0x1c);
  if (iVar1 == 0) {
    bVar4 = DoesModifyAlpha(self);
    if (bVar4) {
      ProcessPixels__1_ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
                (self,(PixelARGB8 *)pPVar7,pPVar8,local_res10,iVar5,iVar6);
    }
    else {
      ProcessPixels__0_ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
                (self,(PixelARGB8 *)pPVar7,pPVar8,local_res10,iVar5,iVar6);
    }
  }
  else {
    if ((iVar1 == 2) || (iVar1 != 3)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    bVar4 = DoesModifyAlpha(self);
    if (bVar4) {
      ProcessPixels__1_ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
                (self,pPVar7,pPVar8,local_res10,iVar5,iVar6);
    }
    else {
      ProcessPixels__0_ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
                (self,pPVar7,pPVar8,local_res10,iVar5,iVar6);
    }
  }
  (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  (*pSVar2->vftable->_o__purecall_0x10)(pSVar2);
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__ProcessBuffers<ImagingEngine__PixelARGB8>
// Address: 180061528   Size: 279 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@ChannelMixerEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__ChannelMixerEffect__ProcessBuffers<struct
   ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__ProcessBuffers__ImagingEngine_PixelARGB8
          (ChannelMixerEffect *self,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  SystemImageReader *pSVar2;
  SystemImageWriter *pSVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  PixelABGR32F *pPVar7;
  PixelARGB8 *pPVar8;
  SizeT__ImagingEngine_IntegerTypes local_res10 [8];
  SystemImageReader *local_res18;
  SystemImageWriter *local_res20;
  RectT__ImagingEngine_IntegerTypes local_38;
  
  local_res18 = (SystemImageReader *)0x0;
  memcpy(&(local_38.pad_0x0), *(undefined1 (*) [8])(param_2->field_0x8 + 0xc), sizeof(local_38.pad_0x0));
  local_38.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  ImageBuffer__GetSystemImageReader(param_1,&local_38,&local_res18);
  local_res20 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_2,&local_38,&local_res20);
  ImageBuffer__GetSize(param_2);
  pSVar3 = local_res20;
  pSVar2 = local_res18;
  pPVar7 = (PixelABGR32F *)local_res18->field_0x20;
  iVar5 = *(int *)&local_res18->field_0x18;
  pPVar8 = (PixelARGB8 *)local_res20->field_0x20;
  iVar6 = *(int *)&local_res20->field_0x18;
  iVar1 = *(int *)(param_1->field_0x8 + 0x1c);
  if (iVar1 == 0) {
    bVar4 = DoesModifyAlpha(self);
    if (bVar4) {
      ProcessPixels__1_ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
                (self,(PixelARGB8 *)pPVar7,pPVar8,local_res10,iVar5,iVar6);
    }
    else {
      ProcessPixels__0_ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
                (self,(PixelARGB8 *)pPVar7,pPVar8,local_res10,iVar5,iVar6);
    }
  }
  else {
    if ((iVar1 == 2) || (iVar1 != 3)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    bVar4 = DoesModifyAlpha(self);
    if (bVar4) {
      ProcessPixels__1_ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
                (self,pPVar7,pPVar8,local_res10,iVar5,iVar6);
    }
    else {
      ProcessPixels__0_ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
                (self,pPVar7,pPVar8,local_res10,iVar5,iVar6);
    }
  }
  (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  (*pSVar2->vftable->_o__purecall_0x10)(pSVar2);
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__ProcessPixels<1,ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F>
// Address: 18006164c   Size: 372 bytes
// Mangled: ??$ProcessPixels@$00UPixelABGR32F@ImagingEngine@@U12@@ChannelMixerEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ChannelMixerEffect__ProcessPixels<1,struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F * __ptr64,struct
   ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__ProcessPixels__1_ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
          (ChannelMixerEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,
          SizeT__ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  int iVar1;
  PixelABGR32F *pPVar2;
  PixelABGR32F *pPVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar6 = 0;
    iVar5 = 0;
    do {
      pPVar2 = param_1 + (longlong)iVar5 * 0x10;
      iVar4 = *(int *)param_3 + -1;
      if (-1 < iVar4) {
        pPVar3 = param_2 + (((longlong)iVar6 - (longlong)iVar5) * 0x10 - (longlong)param_1);
        do {
          *(float *)(pPVar3 + (longlong)pPVar2) =
               *(float *)&self->field_0x18 * *(float *)pPVar2 +
               *(float *)&self->field_0x28 * *(float *)(pPVar2 + 4) +
               *(float *)&self->field_0x38 * *(float *)(pPVar2 + 8) +
               *(float *)&self->field_0x48 * *(float *)(pPVar2 + 0xc);
          *(float *)(pPVar3 + 4 + (longlong)pPVar2) =
               *(float *)((longlong)&self->field_0x18 + 4) * *(float *)pPVar2 +
               *(float *)(pPVar2 + 4) * *(float *)((longlong)&self->field_0x28 + 4) +
               *(float *)(pPVar2 + 8) * *(float *)((longlong)&self->field_0x38 + 4) +
               *(float *)(pPVar2 + 0xc) * *(float *)((longlong)&self->field_0x48 + 4);
          *(float *)(pPVar3 + 8 + (longlong)pPVar2) =
               *(float *)(pPVar2 + 4) * *(float *)&self->field_0x30 +
               *(float *)&self->field_0x20 * *(float *)pPVar2 +
               *(float *)(pPVar2 + 8) * *(float *)&self->field_0x40 +
               *(float *)(pPVar2 + 0xc) * *(float *)&self->field_0x50;
          *(float *)(pPVar3 + 0xc + (longlong)pPVar2) =
               *(float *)(pPVar2 + 4) * *(float *)((longlong)&self->field_0x30 + 4) +
               *(float *)((longlong)&self->field_0x20 + 4) * *(float *)pPVar2 +
               *(float *)((longlong)&self->field_0x40 + 4) * *(float *)(pPVar2 + 8) +
               *(float *)((longlong)&self->field_0x50 + 4) * *(float *)(pPVar2 + 0xc);
          pPVar2 = pPVar2 + 0x10;
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      iVar5 = iVar5 + param_4;
      iVar1 = iVar1 + 1;
      iVar6 = iVar6 + param_5;
    } while (iVar1 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__ProcessPixels<1,ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8>
// Address: 1800617c8   Size: 477 bytes
// Mangled: ??$ProcessPixels@$00UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ChannelMixerEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ChannelMixerEffect__ProcessPixels<1,struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelABGR32F
   const * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__ProcessPixels__1_ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
          (ChannelMixerEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT__ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  PixelARGB8 PVar1;
  PixelARGB8 *pPVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  
  iVar3 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar5 = 0;
    iVar4 = 0;
    do {
      pPVar6 = param_1 + (longlong)iVar4 * 0x10;
      pPVar2 = param_2 + (longlong)iVar5 * 4;
      iVar7 = *(int *)param_3 + -1;
      if (-1 < iVar7) {
        do {
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((*(float *)&self->field_0x28 * *(float *)(pPVar6 + 4) +
                              *(float *)&self->field_0x18 * *(float *)pPVar6 +
                              *(float *)&self->field_0x38 * *(float *)(pPVar6 + 8) +
                             *(float *)&self->field_0x48 * *(float *)(pPVar6 + 0xc)) * 255.0);
          pPVar2[2] = PVar1;
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((*(float *)((longlong)&self->field_0x18 + 4) * *(float *)pPVar6 +
                              *(float *)((longlong)&self->field_0x28 + 4) * *(float *)(pPVar6 + 4) +
                              *(float *)(pPVar6 + 8) * *(float *)((longlong)&self->field_0x38 + 4) +
                             *(float *)(pPVar6 + 0xc) * *(float *)((longlong)&self->field_0x48 + 4))
                             * 255.0);
          pPVar2[1] = PVar1;
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((*(float *)(pPVar6 + 4) * *(float *)&self->field_0x30 +
                              *(float *)&self->field_0x20 * *(float *)pPVar6 +
                              *(float *)(pPVar6 + 8) * *(float *)&self->field_0x40 +
                             *(float *)&self->field_0x50 * *(float *)(pPVar6 + 0xc)) * 255.0);
          *pPVar2 = PVar1;
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((*(float *)((longlong)&self->field_0x30 + 4) * *(float *)(pPVar6 + 4) +
                              *(float *)((longlong)&self->field_0x20 + 4) * *(float *)pPVar6 +
                              *(float *)(pPVar6 + 8) * *(float *)((longlong)&self->field_0x40 + 4) +
                             *(float *)(pPVar6 + 0xc) * *(float *)((longlong)&self->field_0x50 + 4))
                             * 255.0);
          pPVar2[3] = PVar1;
          pPVar6 = pPVar6 + 0x10;
          pPVar2 = pPVar2 + 4;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
      iVar4 = iVar4 + param_4;
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + param_5;
    } while (iVar3 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__ProcessPixels<1,ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8>
// Address: 1800619ac   Size: 554 bytes
// Mangled: ??$ProcessPixels@$00UPixelARGB8@ImagingEngine@@U12@@ChannelMixerEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ChannelMixerEffect__ProcessPixels<1,struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__ProcessPixels__1_ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
          (ChannelMixerEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT__ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  PixelARGB8 PVar1;
  int iVar2;
  int iVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  
  iVar2 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar3 = 0;
    iVar5 = 0;
    do {
      iVar7 = *(int *)param_3 + -1;
      pPVar6 = param_1 + (longlong)iVar5 * 4;
      if (-1 < iVar7) {
        pPVar4 = param_2 + (((longlong)iVar3 - (longlong)iVar5) * 4 - (longlong)param_1);
        do {
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((float)(byte)pPVar6[1] * *(float *)&self->field_0x28 +
                             (float)(byte)pPVar6[2] * *(float *)&self->field_0x18 +
                             (float)(byte)*pPVar6 * *(float *)&self->field_0x38 +
                             (float)(byte)pPVar6[3] * *(float *)&self->field_0x48);
          (pPVar4 + 2)[(longlong)pPVar6] = PVar1;
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((float)(byte)pPVar6[2] * *(float *)((longlong)&self->field_0x18 + 4) +
                             (float)(byte)pPVar6[1] * *(float *)((longlong)&self->field_0x28 + 4) +
                             (float)(byte)*pPVar6 * *(float *)((longlong)&self->field_0x38 + 4) +
                             (float)(byte)pPVar6[3] * *(float *)((longlong)&self->field_0x48 + 4));
          (pPVar4 + 1)[(longlong)pPVar6] = PVar1;
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((float)(byte)pPVar6[2] * *(float *)&self->field_0x20 +
                             (float)(byte)pPVar6[1] * *(float *)&self->field_0x30 +
                             (float)(byte)*pPVar6 * *(float *)&self->field_0x40 +
                             (float)(byte)pPVar6[3] * *(float *)&self->field_0x50);
          pPVar4[(longlong)pPVar6] = PVar1;
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((float)(byte)pPVar6[1] * *(float *)((longlong)&self->field_0x30 + 4) +
                             (float)(byte)pPVar6[2] * *(float *)((longlong)&self->field_0x20 + 4) +
                             (float)(byte)*pPVar6 * *(float *)((longlong)&self->field_0x40 + 4) +
                             (float)(byte)pPVar6[3] * *(float *)((longlong)&self->field_0x50 + 4));
          (pPVar4 + 3)[(longlong)pPVar6] = PVar1;
          pPVar6 = pPVar6 + 4;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
      iVar5 = iVar5 + param_4;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + param_5;
    } while (iVar2 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__ProcessPixels<1,ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F>
// Address: 180061be0   Size: 491 bytes
// Mangled: ??$ProcessPixels@$00UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@ChannelMixerEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ChannelMixerEffect__ProcessPixels<1,struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__ProcessPixels__1_ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
          (ChannelMixerEffect *self,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT__ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 *pPVar2;
  PixelARGB8 *pPVar3;
  PixelARGB8 PVar4;
  PixelABGR32F *pPVar5;
  int iVar6;
  int iVar7;
  PixelARGB8 *pPVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar10 = 0;
    iVar7 = 0;
    do {
      iVar6 = *(int *)param_3;
      pPVar5 = param_2 + (longlong)iVar10 * 0x10;
      pPVar8 = param_1 + (longlong)iVar7 * 4;
      while (iVar6 = iVar6 + -1, -1 < iVar6) {
        *(float *)pPVar5 =
             ((float)(byte)pPVar8[1] * *(float *)&self->field_0x28 +
              (float)(byte)pPVar8[2] * *(float *)&self->field_0x18 +
              (float)(byte)*pPVar8 * *(float *)&self->field_0x38 +
             (float)(byte)pPVar8[3] * *(float *)&self->field_0x48) * 0.003921569;
        *(float *)(pPVar5 + 4) =
             ((float)(byte)pPVar8[1] * *(float *)((longlong)&self->field_0x28 + 4) +
              (float)(byte)pPVar8[2] * *(float *)((longlong)&self->field_0x18 + 4) +
              (float)(byte)*pPVar8 * *(float *)((longlong)&self->field_0x38 + 4) +
             (float)(byte)pPVar8[3] * *(float *)((longlong)&self->field_0x48 + 4)) * 0.003921569;
        *(float *)(pPVar5 + 8) =
             ((float)(byte)pPVar8[1] * *(float *)&self->field_0x30 +
              (float)(byte)pPVar8[2] * *(float *)&self->field_0x20 +
              (float)(byte)*pPVar8 * *(float *)&self->field_0x40 +
             (float)(byte)pPVar8[3] * *(float *)&self->field_0x50) * 0.003921569;
        pPVar1 = pPVar8 + 1;
        pPVar2 = pPVar8 + 2;
        PVar4 = *pPVar8;
        pPVar3 = pPVar8 + 3;
        pPVar8 = pPVar8 + 4;
        *(float *)(pPVar5 + 0xc) =
             ((float)(byte)*pPVar1 * *(float *)((longlong)&self->field_0x30 + 4) +
              (float)(byte)*pPVar2 * *(float *)((longlong)&self->field_0x20 + 4) +
              (float)(byte)PVar4 * *(float *)((longlong)&self->field_0x40 + 4) +
             (float)(byte)*pPVar3 * *(float *)((longlong)&self->field_0x50 + 4)) * 0.003921569;
        pPVar5 = pPVar5 + 0x10;
      }
      iVar7 = iVar7 + param_4;
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + param_5;
    } while (iVar9 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__ProcessPixels<0,ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F>
// Address: 180061dd4   Size: 323 bytes
// Mangled: ??$ProcessPixels@$0A@UPixelABGR32F@ImagingEngine@@U12@@ChannelMixerEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ChannelMixerEffect__ProcessPixels<0,struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F * __ptr64,struct
   ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__ProcessPixels__0_ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
          (ChannelMixerEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,
          SizeT__ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  PixelABGR32F *pPVar1;
  PixelABGR32F *pPVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar3 = 0;
    iVar6 = 0;
    do {
      pPVar1 = param_1 + (longlong)iVar6 * 0x10;
      iVar4 = *(int *)param_3 + -1;
      if (-1 < iVar4) {
        pPVar2 = param_2 + (((longlong)iVar3 - (longlong)iVar6) * 0x10 - (longlong)param_1);
        do {
          *(float *)(pPVar2 + (longlong)pPVar1) =
               *(float *)&self->field_0x18 * *(float *)pPVar1 +
               *(float *)&self->field_0x28 * *(float *)(pPVar1 + 4) +
               *(float *)&self->field_0x38 * *(float *)(pPVar1 + 8) +
               *(float *)&self->field_0x48 * *(float *)(pPVar1 + 0xc);
          *(float *)(pPVar2 + 4 + (longlong)pPVar1) =
               *(float *)((longlong)&self->field_0x18 + 4) * *(float *)pPVar1 +
               *(float *)((longlong)&self->field_0x28 + 4) * *(float *)(pPVar1 + 4) +
               *(float *)(pPVar1 + 8) * *(float *)((longlong)&self->field_0x38 + 4) +
               *(float *)(pPVar1 + 0xc) * *(float *)((longlong)&self->field_0x48 + 4);
          *(float *)(pPVar2 + 8 + (longlong)pPVar1) =
               *(float *)(pPVar1 + 4) * *(float *)&self->field_0x30 +
               *(float *)&self->field_0x20 * *(float *)pPVar1 +
               *(float *)&self->field_0x40 * *(float *)(pPVar1 + 8) +
               *(float *)&self->field_0x50 * *(float *)(pPVar1 + 0xc);
          *(float *)(pPVar2 + 0xc + (longlong)pPVar1) = *(float *)(pPVar1 + 0xc);
          pPVar1 = pPVar1 + 0x10;
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      iVar6 = iVar6 + param_4;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + param_5;
    } while (iVar5 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__ProcessPixels<0,ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8>
// Address: 180061f20   Size: 466 bytes
// Mangled: ??$ProcessPixels@$0A@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ChannelMixerEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ChannelMixerEffect__ProcessPixels<0,struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelABGR32F
   const * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__ProcessPixels__0_ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
          (ChannelMixerEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT__ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  int iVar1;
  PixelARGB8 PVar2;
  uint uVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  int iVar6;
  PixelARGB8 *pPVar7;
  int iVar8;
  double dVar9;
  
  iVar6 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar5 = 0;
    iVar8 = 0;
    do {
      iVar1 = *(int *)param_3;
      pPVar4 = param_1 + (longlong)iVar8 * 0x10;
      pPVar7 = param_2 + (longlong)iVar5 * 4;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        PVar2 = (PixelARGB8)
                ClampTo__unsigned_char
                          ((*(float *)&self->field_0x28 * *(float *)(pPVar4 + 4) +
                            *(float *)&self->field_0x18 * *(float *)pPVar4 +
                            *(float *)&self->field_0x38 * *(float *)(pPVar4 + 8) +
                           *(float *)&self->field_0x48 * *(float *)(pPVar4 + 0xc)) * 255.0);
        pPVar7[2] = PVar2;
        PVar2 = (PixelARGB8)
                ClampTo__unsigned_char
                          ((*(float *)((longlong)&self->field_0x18 + 4) * *(float *)pPVar4 +
                            *(float *)((longlong)&self->field_0x28 + 4) * *(float *)(pPVar4 + 4) +
                            *(float *)((longlong)&self->field_0x38 + 4) * *(float *)(pPVar4 + 8) +
                           *(float *)(pPVar4 + 0xc) * *(float *)((longlong)&self->field_0x48 + 4)) *
                           255.0);
        pPVar7[1] = PVar2;
        PVar2 = (PixelARGB8)
                ClampTo__unsigned_char
                          ((*(float *)&self->field_0x20 * *(float *)pPVar4 +
                            *(float *)&self->field_0x30 * *(float *)(pPVar4 + 4) +
                            *(float *)(pPVar4 + 8) * *(float *)&self->field_0x40 +
                           *(float *)(pPVar4 + 0xc) * *(float *)&self->field_0x50) * 255.0);
        *pPVar7 = PVar2;
        dVar9 = (double)_o_floor((double)(*(float *)(pPVar4 + 0xc) * 255.0) + 0.5);
        uVar3 = (uint)dVar9;
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((*(float *)(pPVar4 + 0xc) <= 0.0) - 1);
        }
        pPVar7[3] = SUB41(uVar3,0);
        pPVar4 = pPVar4 + 0x10;
        pPVar7 = pPVar7 + 4;
      }
      iVar8 = iVar8 + param_4;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + param_5;
    } while (iVar6 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__ProcessPixels<0,ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8>
// Address: 1800620fc   Size: 469 bytes
// Mangled: ??$ProcessPixels@$0A@UPixelARGB8@ImagingEngine@@U12@@ChannelMixerEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ChannelMixerEffect__ProcessPixels<0,struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__ProcessPixels__0_ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
          (ChannelMixerEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT__ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  PixelARGB8 PVar1;
  int iVar2;
  int iVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  
  iVar2 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar3 = 0;
    iVar5 = 0;
    do {
      iVar7 = *(int *)param_3 + -1;
      pPVar6 = param_1 + (longlong)iVar5 * 4;
      if (-1 < iVar7) {
        pPVar4 = param_2 + (((longlong)iVar3 - (longlong)iVar5) * 4 - (longlong)param_1);
        do {
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((float)(byte)pPVar6[1] * *(float *)&self->field_0x28 +
                             (float)(byte)pPVar6[2] * *(float *)&self->field_0x18 +
                             (float)(byte)*pPVar6 * *(float *)&self->field_0x38 +
                             (float)(byte)pPVar6[3] * *(float *)&self->field_0x48);
          (pPVar4 + 2)[(longlong)pPVar6] = PVar1;
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((float)(byte)pPVar6[2] * *(float *)((longlong)&self->field_0x18 + 4) +
                             (float)(byte)pPVar6[1] * *(float *)((longlong)&self->field_0x28 + 4) +
                             (float)(byte)*pPVar6 * *(float *)((longlong)&self->field_0x38 + 4) +
                             (float)(byte)pPVar6[3] * *(float *)((longlong)&self->field_0x48 + 4));
          (pPVar4 + 1)[(longlong)pPVar6] = PVar1;
          PVar1 = (PixelARGB8)
                  ClampTo__unsigned_char
                            ((float)(byte)pPVar6[2] * *(float *)&self->field_0x20 +
                             (float)(byte)pPVar6[1] * *(float *)&self->field_0x30 +
                             (float)(byte)*pPVar6 * *(float *)&self->field_0x40 +
                             (float)(byte)pPVar6[3] * *(float *)&self->field_0x50);
          pPVar4[(longlong)pPVar6] = PVar1;
          (pPVar4 + 3)[(longlong)pPVar6] = pPVar6[3];
          pPVar6 = pPVar6 + 4;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
      iVar5 = iVar5 + param_4;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + param_5;
    } while (iVar2 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__ProcessPixels<0,ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F>
// Address: 1800622d8   Size: 426 bytes
// Mangled: ??$ProcessPixels@$0A@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@ChannelMixerEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ChannelMixerEffect__ProcessPixels<0,struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__ProcessPixels__0_ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
          (ChannelMixerEffect *self,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT__ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  PixelARGB8 *pPVar1;
  PixelABGR32F *pPVar2;
  int iVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar7 = 0;
    iVar4 = 0;
    do {
      iVar3 = *(int *)param_3;
      pPVar2 = param_2 + (longlong)iVar7 * 0x10;
      pPVar5 = param_1 + (longlong)iVar4 * 4;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        *(float *)pPVar2 =
             ((float)(byte)pPVar5[1] * *(float *)&self->field_0x28 +
              (float)(byte)pPVar5[2] * *(float *)&self->field_0x18 +
              (float)(byte)*pPVar5 * *(float *)&self->field_0x38 +
             (float)(byte)pPVar5[3] * *(float *)&self->field_0x48) * 0.003921569;
        *(float *)(pPVar2 + 4) =
             ((float)(byte)pPVar5[1] * *(float *)((longlong)&self->field_0x28 + 4) +
              (float)(byte)pPVar5[2] * *(float *)((longlong)&self->field_0x18 + 4) +
              (float)(byte)*pPVar5 * *(float *)((longlong)&self->field_0x38 + 4) +
             (float)(byte)pPVar5[3] * *(float *)((longlong)&self->field_0x48 + 4)) * 0.003921569;
        *(float *)(pPVar2 + 8) =
             ((float)(byte)pPVar5[1] * *(float *)&self->field_0x30 +
              (float)(byte)pPVar5[2] * *(float *)&self->field_0x20 +
              (float)(byte)*pPVar5 * *(float *)&self->field_0x40 +
             (float)(byte)pPVar5[3] * *(float *)&self->field_0x50) * 0.003921569;
        pPVar1 = pPVar5 + 3;
        pPVar5 = pPVar5 + 4;
        *(undefined4 *)(pPVar2 + 0xc) = (&DAT_18019c0e0)[(byte)*pPVar1];
        pPVar2 = pPVar2 + 0x10;
      }
      iVar4 = iVar4 + param_4;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + param_5;
    } while (iVar6 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__dtor_ChannelMixerEffect
// Address: 180062578   Size: 61 bytes
// Mangled: ??1ChannelMixerEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__ChannelMixerEffect__dtor_ChannelMixerEffect(void) __ptr64
    */

void __thiscall ImagingEngine__ChannelMixerEffect__dtor_ChannelMixerEffect(ChannelMixerEffect *self)

{
  self->vftable = (ChannelMixerEffect_vtbl *)&ImagingEngine_ChannelMixerEffect___vftable_;
  if ((longlong *)self->field_0x58 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x58 + 0x10))(self->field_0x58);
    self->field_0x58 = 0;
  }
  self->vftable = (ChannelMixerEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect::GhidraQ_vector_deleting_destructor
// Address: 1800626f0   Size: 52 bytes
// Mangled: ??_EChannelMixerEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ChannelMixerEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ChannelMixerEffect___vector_deleting_destructor_
          (ChannelMixerEffect *self,uint param_1)

{
  ChannelMixerEffect__dtor_ChannelMixerEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__Clone
// Address: 180062770   Size: 39 bytes
// Mangled: ?Clone@ChannelMixerEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ChannelMixerEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__Clone(ChannelMixerEffect *self,IEffectNative **param_1)

{
  ChannelMixerEffect *local_res10 [3];
  
  local_res10[0] = (ChannelMixerEffect *)0x0;
  ImagingEngine__ChannelMixerEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__CopyParameters
// Address: 1800627a0   Size: 9 bytes
// Mangled: ?CopyParameters@ChannelMixerEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ChannelMixerEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__CopyParameters(ChannelMixerEffect *self,IEffectNative *param_1)

{
  RedEyeFixEffect__SetMatrix((RedEyeFixEffect *)self,(Matrix *)(param_1 + 0x18));
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__Create
// Address: 1800627b0   Size: 209 bytes
// Mangled: ?Create@ChannelMixerEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__ChannelMixerEffect__Create(class
   ImagingEngine__ChannelMixerEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ChannelMixerEffect__Create(ChannelMixerEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0x78,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    *(undefined4 *)&pCVar1->field_0x8 = 0;
    pCVar1->field_0x10 = 0;
    *(undefined8 *)((longlong)pCVar1->pad_0x30 + 0x28) = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 1;
    memset(&pCVar1->field_0x18,0,0x40);
    *(undefined4 *)((longlong)pCVar1->pad_0x30 + 0x24) = 0x3f800000;
    *(undefined4 *)((longlong)pCVar1->pad_0x30 + 0x10) = 0x3f800000;
    *(undefined4 *)((longlong)&pCVar1->field_0x28 + 4) = 0x3f800000;
    *(undefined4 *)&pCVar1->field_0x18 = 0x3f800000;
    *(undefined4 *)((longlong)pCVar1->pad_0x30 + 0x38) = 0;
    *(undefined8 *)((longlong)pCVar1->pad_0x30 + 0x40) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_ChannelMixerEffect___vftable__for__ImagingEngine__ChannelMixerEffect__;
    *(undefined ***)((longlong)pCVar1->pad_0x30 + 0x30) =
         &ImagingEngine_ChannelMixerEffect___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (ChannelMixerEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__DoesModifyAlpha
// Address: 180062888   Size: 61 bytes
// Mangled: ?DoesModifyAlpha@ChannelMixerEffect@ImagingEngine@@IEBA_NXZ
// ==========================================================================
/* protected: bool __cdecl ImagingEngine__ChannelMixerEffect__DoesModifyAlpha(void)const __ptr64 */

bool __thiscall ImagingEngine__ChannelMixerEffect__DoesModifyAlpha(ChannelMixerEffect *self)

{
  if ((((*(float *)((longlong)&self->field_0x20 + 4) == 0.0) &&
       (*(float *)((longlong)&self->field_0x30 + 4) == 0.0)) &&
      (*(float *)((longlong)&self->field_0x40 + 4) == 0.0)) &&
     (*(float *)((longlong)&self->field_0x50 + 4) == 1.0)) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__HardwareRender
// Address: 180062920   Size: 321 bytes
// Mangled: ?HardwareRender@ChannelMixerEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__ChannelMixerEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__ChannelMixerEffect__HardwareRender
          (ChannelMixerEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  ImageBuffer *local_res10;
  ImageBuffer *local_48;
  RectT__ImagingEngine_IntegerTypes local_40;
  wchar_t *local_30;
  PtrRef__ImagingEngine_Node local_28 [8];
  undefined4 local_20;
  
  local_res10 = (ImageBuffer *)0x0;
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,&local_res10);
  bVar1 = ImagingEngine__ChannelMixerEffect__PreProcess(self,local_res10,param_2,param_5,&local_40,param_6);
  if (!bVar1) {
    if ((Shader *)self->field_0x58 == (Shader *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    Shader__SetMatrix((Shader *)self->field_0x58,(ushort *)L"mixerMatrix",
                      (D3DXMATRIX *)&self->field_0x18);
    local_48 = (ImageBuffer *)0x0;
    BufferSource__CreateBuffer(param_1,&local_40,param_3,&local_48);
    local_30 = L"Input0";
    Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
              (local_28,(PtrRef__ImagingEngine_ImageBuffer *)&local_res10);
    local_20 = 0;
    Shader__Render((Shader *)self->field_0x58,local_48,(VertexBuffer *)0x0,
                   (RenderInputInternal *)&local_30,1);
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_48,(VertexBuffer **)param_6);
    _eh_vector_destructor_iterator_
              (&local_30,0x18,1,DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_48);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res10);
  return true;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__PreProcess
// Address: 180062a70   Size: 270 bytes
// Mangled: ?PreProcess@ChannelMixerEffect@ImagingEngine@@AEAA_NPEAVImageBuffer@2@AEBUViewContext@2@PEAUSourceContext@2@PEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAV32@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine__ChannelMixerEffect__PreProcess(class
   ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__ViewContext const & __ptr64,struct
   ImagingEngine__SourceContext * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__ChannelMixerEffect__PreProcess
          (ChannelMixerEffect *self,ImageBuffer *param_1,ViewContext *param_2,SourceContext *param_3
          ,RectT__ImagingEngine_IntegerTypes *param_4,ImageBuffer **param_5)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  Matrix *_Buf2;
  PtrRef__ImagingEngine_VertexBuffer *this_00;
  undefined1 uVar5;
  undefined1 auStack_c8[32];
  tagRECT local_a8;
  tagRECT local_98;
  RectT__ImagingEngine_IntegerTypes local_88;
  Matrix local_78;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_c8;
  uVar5 = 0;
  *param_5 = (ImageBuffer *)0x0;
  if (param_1 != (ImageBuffer *)0x0) {
    Quadrilateral__GetBoundingRect((Quadrilateral *)param_2,&local_88);
    GhidraSub((void *)&(local_98), 0, 8) = *(undefined8 *)(param_1->field_0x8 + 0xc);
    GhidraSub((void *)&(local_98), 8, 8) = *(undefined8 *)(param_1->field_0x8 + 0x14);
    puVar4 = (undefined8 *)ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_a8,&local_98);
    uVar1 = puVar4[1];
    *(undefined8 *)param_4->pad_0x0 = *puVar4;
    param_4->field_0x8 = uVar1;
    bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty(param_4);
    if (!bVar2) {
      _Buf2 = Matrix__Identity(&local_78);
      iVar3 = memcmp(&self->field_0x18,_Buf2,0x40);
      if (iVar3 != 0) {
        if ((param_3->pad_0x0[0] != '\0') || (bVar2 = DoesModifyAlpha(self), bVar2)) {
          uVar5 = 1;
        }
        param_3->pad_0x0[0] = uVar5;
        return false;
      }
      this_00 = (PtrRef__ImagingEngine_VertexBuffer *)
                Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
                          ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_98,
                           (ColorManagementEffect *)param_1);
      Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo(this_00,(VertexBuffer **)param_5);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_98);
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__SetShader
// Address: 180062ea0   Size: 76 bytes
// Mangled: ?SetShader@ChannelMixerEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ChannelMixerEffect__SetShader(class
   ImagingEngine__Shader * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__SetShader(ChannelMixerEffect *self,Shader *param_1)

{
  undefined8 *this_00;
  longlong lVar1;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  this_00 = &self->field_0x58;
  Base__PtrRef__ImagingEngine_Shader__operator_assign((PtrRef__ImagingEngine_Shader *)this_00,param_1);
  lVar1 = *this_00;
  DXEffect__Load((DXEffect *)(lVar1 + 0x10),&kabChannelMixerEffectFx,0x488,in_R9,
                 in_stack_ffffffffffffffe8);
  *(undefined1 *)(lVar1 + 0x20) = 1;
  Shader__SetTechnique((Shader *)*this_00,(ushort *)L"ChannelMixer");
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffect__SoftwareRender
// Address: 180062f00   Size: 256 bytes
// Mangled: ?SoftwareRender@ChannelMixerEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ChannelMixerEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffect__SoftwareRender
          (ChannelMixerEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  ImageBuffer *local_res10;
  ImageBuffer *local_38;
  RectT__ImagingEngine_IntegerTypes local_30;
  
  local_res10 = (ImageBuffer *)0x0;
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,&local_res10);
  bVar1 = ImagingEngine__ChannelMixerEffect__PreProcess(self,local_res10,param_2,param_5,&local_30,param_6);
  if (!bVar1) {
    local_38 = (ImageBuffer *)0x0;
    BufferSource__CreateBuffer(param_1,&local_30,param_3,&local_38);
    if (param_3 == 0) {
      ImagingEngine__ChannelMixerEffect__ProcessBuffers__ImagingEngine_PixelARGB8(self,local_res10,local_38);
    }
    else {
      if ((param_3 == 2) || (param_3 != 3)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      ImagingEngine__ChannelMixerEffect__ProcessBuffers__ImagingEngine_PixelABGR32F(self,local_res10,local_38);
    }
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_38,(VertexBuffer **)param_6);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_38);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res10);
  return;
}

