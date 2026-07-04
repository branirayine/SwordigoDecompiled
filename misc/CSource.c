// CSource::ReadMarker(unsigned int&, unsigned int&)
// source: libswordigo_v1.4.12.so.c:607306-607376 (impl)
void __thiscall CSource::ReadMarker(CSource *this,uint *param_1,uint *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint local_3c;
  long local_38;
  
                    // try { // try from 00602d4c to 00702d73 has its CatchHandler @ 00603558
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00602d74 to 00702d87 has its CatchHandler @ 00603758
  uVar2 = (**(code **)(*(long *)this + 0x10))(this,&local_3c,4);
  if ((uVar2 & 1) != 0) {
                    // try { // try from 00602d98 to 00702dab has its CatchHandler @ 00603c70
    *param_1 = local_3c;
    uVar2 = (**(code **)(*(long *)this + 0x10))(this,&local_3c,4);
    if ((uVar2 & 1) != 0) {
      uVar3 = 1;
      *param_2 = local_3c;
      goto LAB_00602dc4;
    }
  }
  uVar3 = 0;
LAB_00602dc4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 00602de4 to 00702e0b has its CatchHandler @ 00603508
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar3);
}



// CSourceStream::~CSourceStream()

void __thiscall CSourceStream::~CSourceStream(CSourceStream *this)

{
  *(undefined ***)this = &PTR__CSourceStream_007d8db0;
  if (*(long **)(this + 8) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00602e10. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 8) + 8))();
    return;
  }
  return;
}



// CSourceStream::~CSourceStream()

void __thiscall CSourceStream::~CSourceStream(CSourceStream *this)

{
                    // try { // try from 00602e2c to 00702e53 has its CatchHandler @ 00603c70
  *(undefined ***)this = &PTR__CSourceStream_007d8db0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}



// CSourceStream::Init(char const*)



