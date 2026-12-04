// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorSpaceConversions8Bit
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorSpaceConversions8Bit::SRGBValueFromLinearRGBValue
// Address: 18007ef88   Size: 66 bytes
// Mangled: ?SRGBValueFromLinearRGBValue@ColorSpaceConversions8Bit@ImagingEngine@@CANN@Z
// ==========================================================================
/* private: static double __cdecl
   ImagingEngine::ColorSpaceConversions8Bit::SRGBValueFromLinearRGBValue(double) */

double __cdecl ImagingEngine::ColorSpaceConversions8Bit::SRGBValueFromLinearRGBValue(double param_1)

{
  double dVar1;
  
  if (param_1 <= 0.00304) {
    dVar1 = param_1 * 12.92;
  }
  else {
    dVar1 = (double)_o_pow(param_1,0x3fdaaaaaaaaaaaab);
    dVar1 = dVar1 * 1.055 - 0.055;
  }
  return dVar1 * 255.0;
}

// ==========================================================================
// ImagingEngine::ColorSpaceConversions8Bit::XYZTosRGB
// Address: 18007efd4   Size: 217 bytes
// Mangled: ?XYZTosRGB@ColorSpaceConversions8Bit@ImagingEngine@@SAXNNNPEAN00@Z
// ==========================================================================
/* public: static void __cdecl
   ImagingEngine::ColorSpaceConversions8Bit::XYZTosRGB(double,double,double,double * __ptr64,double
   * __ptr64,double * __ptr64) */

void __cdecl
ImagingEngine::ColorSpaceConversions8Bit::XYZTosRGB
          (double param_1,double param_2,double param_3,double *param_4,double *param_5,
          double *param_6)

{
  double dVar1;
  
  dVar1 = SRGBValueFromLinearRGBValue((param_1 * 3.241 - param_2 * 1.5374) - param_3 * 0.4986);
  *param_4 = dVar1;
  dVar1 = SRGBValueFromLinearRGBValue((param_2 * 1.876 - param_1 * 0.9692) + param_3 * 0.0416);
  *param_5 = dVar1;
  dVar1 = SRGBValueFromLinearRGBValue((param_1 * 0.0556 - param_2 * 0.204) + param_3 * 1.057);
  *param_6 = dVar1;
  return;
}

