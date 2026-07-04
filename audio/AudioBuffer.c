// Caver::AudioBuffer::AudioBuffer()
// source: libswordigo_v1.4.12.so.c:563635-563643 (impl)
// address: 0x00321061
void __thiscall Caver::AudioBuffer::AudioBuffer(AudioBuffer *this)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::AudioBuffer::LoadFromFile(std::string const&)
// source: libswordigo_v1.4.12.so.c:563699-563706 (impl)
void Caver::AudioBuffer::LoadFromFile(string *param_1)

{
  string *in_x1;
  
  LoadFromFileImpl((AudioBuffer *)param_1,in_x1);
  return;
}


// Caver::AudioBuffer::ALFormatForBufferFormat(Caver::AudioBuffer::BufferFormat)
// source: libswordigo_v1.4.12.so.c:563804-563811 (impl)
// address: 0x003211c1
int Caver::AudioBuffer::ALFormatForBufferFormat(int param_1)

{
  if (param_1 - 1U < 4) {
    return param_1 + 0x10ff;
  }
  return 0;
}


// Caver::AudioBuffer::BufferFormatForALFormat(int)
// source: libswordigo_v1.4.12.so.c:563817-563824 (impl)
// address: 0x003211d1
int Caver::AudioBuffer::BufferFormatForALFormat(int param_1)

{
  if ((uint)param_1 >> 2 == 0x440) {
    return param_1 + -0x10ff;
  }
  return 0;
}


// Caver::AudioBuffer::LoadFromFileImpl(std::string const&)
// source: libswordigo_v1.4.12.so.c:563921-563951 (impl)
void __thiscall Caver::AudioBuffer::LoadFromFileImpl(AudioBuffer *this,string *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  int local_40;
  int iStack_3c;
  void *local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar3 = GetAudioFileData(param_1,(BufferFormat *)&local_2c,&local_38,&iStack_3c,&local_40);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    InitWithStaticData(this,local_2c,local_40,iStack_3c,local_38);
  }
                    // try { // try from 005d1264 to 006d1277 has its CatchHandler @ 005d2be4
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(bVar1);
  }
  return;
}



// Caver::AudioBuffer::FreeDataImpl()



// Caver::AudioBuffer::FreeDataImpl()
// source: libswordigo_v1.4.12.so.c:563952-563966 (impl)
// address: 0x00321349
void __thiscall Caver::AudioBuffer::FreeDataImpl(AudioBuffer *this)

{
                    // try { // try from 005d1298 to 006d12a3 has its CatchHandler @ 005d28d8
  if (*(void **)(this + 0x10) != (void *)0x0) {
    free(*(void **)(this + 0x10));
    *(undefined8 *)(this + 0x10) = 0;
  }
  return;
}



// goodAlBufferData(int, int, void*, int, int)



