// Pow2FromDimension(int)
// source: libswordigo_v1.4.12.so.c:625324-625342 (impl)
int Pow2FromDimension(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  do {
                    // try { // try from 00618690 to 007186a3 has its CatchHandler @ 006190a8
    iVar2 = iVar1;
    iVar1 = iVar2 << 1;
  } while (iVar2 < param_1);
  return iVar2;
}



// PVRTTextureTile(PVR_Texture_Header**, PVR_Texture_Header const*, int)



