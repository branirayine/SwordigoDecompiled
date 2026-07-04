// google::protobuf::io::CodedInputStream::GetDirectBufferPointer(void const**, int*)
// source: libswordigo_v1.4.12.so.c:580010-580035 (impl)
undefined8 __thiscall
google::protobuf::io::CodedInputStream::GetDirectBufferPointer
          (CodedInputStream *this,void **param_1,int *param_2)

{
  ulong uVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)(this + 8);
  if (*(int *)(this + 0x10) == (int)pvVar2) {
    uVar1 = Refresh(this);
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    pvVar2 = *(void **)(this + 8);
  }
  *param_1 = pvVar2;
                    // try { // try from 005e390c to 006e3933 has its CatchHandler @ 005e3b44
  *param_2 = *(int *)(this + 0x10) - *(int *)(this + 8);
  return 1;
}



// google::protobuf::io::CodedInputStream::Refresh()



