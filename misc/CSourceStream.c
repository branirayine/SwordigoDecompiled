// CSourceStream::Init(char const*)
// source: libswordigo_v1.4.12.so.c:607377-607409 (impl)
undefined8 __thiscall CSourceStream::Init(CSourceStream *this,char *param_1)

{
  CPVRTResourceFile *this_00;
  ulong uVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  this_00 = operator_new(0x20);
  CPVRTResourceFile::CPVRTResourceFile(this_00,param_1);
  *(CPVRTResourceFile **)(this + 8) = this_00;
                    // try { // try from 00602ebc to 00702eeb has its CatchHandler @ 00603664
  uVar1 = CPVRTResourceFile::IsOpen(this_00);
  if ((uVar1 & 1) == 0) {
    if (*(long **)(this + 8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 8) + 8))();
    }
    uVar2 = 0;
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// CSourceStream::Init(char const*, unsigned long)



// CSourceStream::Init(char const*, unsigned long)
// source: libswordigo_v1.4.12.so.c:607410-607443 (impl)
undefined8 __thiscall CSourceStream::Init(CSourceStream *this,char *param_1,ulong param_2)

{
  CPVRTResourceFile *this_00;
  ulong uVar1;
  undefined8 uVar2;
  
                    // try { // try from 00602f0c to 00702f33 has its CatchHandler @ 00603e50
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  this_00 = operator_new(0x20);
  CPVRTResourceFile::CPVRTResourceFile(this_00,param_1,param_2);
  *(CPVRTResourceFile **)(this + 8) = this_00;
  uVar1 = CPVRTResourceFile::IsOpen(this_00);
  if ((uVar1 & 1) == 0) {
    if (*(long **)(this + 8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 8) + 8))();
    }
    uVar2 = 0;
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    uVar2 = 1;
  }
                    // try { // try from 00602f98 to 00702fc7 has its CatchHandler @ 00603eb4
  return uVar2;
}



// CSourceStream::Read(void*, unsigned int)



// CSourceStream::Read(void*, unsigned int)
// source: libswordigo_v1.4.12.so.c:607444-607468 (impl)
bool __thiscall CSourceStream::Read(CSourceStream *this,void *param_1,uint param_2)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  ulong __n;
  
  lVar3 = *(long *)(this + 0x10);
  __n = (ulong)param_2;
  uVar2 = CPVRTResourceFile::Size(*(CPVRTResourceFile **)(this + 8));
  bVar1 = lVar3 + __n <= uVar2;
  if (bVar1) {
    lVar3 = CPVRTResourceFile::StringPtr(*(CPVRTResourceFile **)(this + 8));
    memcpy(param_1,(void *)(lVar3 + *(long *)(this + 0x10)),__n);
                    // try { // try from 00603010 to 0070301b has its CatchHandler @ 00603704
    *(ulong *)(this + 0x10) = *(long *)(this + 0x10) + __n;
  }
  return bVar1;
}



// CSourceStream::Skip(unsigned int)



// CSourceStream::Skip(unsigned int)
// source: libswordigo_v1.4.12.so.c:607469-607489 (impl)
bool __thiscall CSourceStream::Skip(CSourceStream *this,uint param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(this + 0x10);
                    // try { // try from 0060303c to 00703063 has its CatchHandler @ 00603504
  uVar3 = CPVRTResourceFile::Size(*(CPVRTResourceFile **)(this + 8));
  bVar1 = lVar2 + (ulong)param_1 <= uVar3;
  if (bVar1) {
    *(ulong *)(this + 0x10) = *(long *)(this + 0x10) + (ulong)param_1;
  }
  return bVar1;
}



// PVRTModelPODGetAnimArraySize(unsigned int*, unsigned int, unsigned int)



