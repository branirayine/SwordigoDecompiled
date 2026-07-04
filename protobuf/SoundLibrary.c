// Caver::SoundLibrary::LoadFromProtobufMessage(Caver::Proto::SoundLibrary const&)
// source: libswordigo_v1.4.12.so.c:502780-502817 (impl)
// address: 0x002f9481
void __thiscall
Caver::SoundLibrary::LoadFromProtobufMessage(SoundLibrary *this,SoundLibrary *param_1)

{
  int iVar1;
  long lVar2;
  SoundEffect *this_00;
  long lVar3;
  SoundEffect *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar3 = 0;
    do {
      this_00 = operator_new(0x40);
      SoundEffect::SoundEffect(this_00);
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
      local_50 = this_00;
      SoundEffect::LoadFromProtobufMessage
                (this_00,*(SoundEffect **)(*(long *)(param_1 + 0x10) + lVar3 * 8));
      AddEffect(this,(intrusive_ptr *)&local_50);
      iVar1 = *(int *)(this_00 + 8);
      *(int *)(this_00 + 8) = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        (**(code **)(*(long *)this_00 + 8))(this_00);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(param_1 + 0x18));
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch(type#1 @ 00000000) { ... } // from try @ 005852f8 with catch @ 00585548
  __stack_chk_fail();
}


// Caver::SoundLibrary::SaveToProtobufMessage(Caver::Proto::SoundLibrary*)
// source: libswordigo_v1.4.12.so.c:502916-502962 (impl)
// address: 0x002f964d
void __thiscall Caver::SoundLibrary::SaveToProtobufMessage(SoundLibrary *this,SoundLibrary *param_1)

{
  int iVar1;
  int iVar2;
  SoundLibrary *pSVar3;
  SoundEffect *this_00;
  SoundEffect *this_01;
  
                    // try { // try from 005859d4 to 006859e7 has its CatchHandler @ 00585d94
  pSVar3 = *(SoundLibrary **)(this + 0x18);
                    // try { // try from 005859e8 to 00685a53 has its CatchHandler @ 00585748
  if (this + 8 != pSVar3) {
    do {
      iVar1 = *(int *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x1c);
      this_00 = *(SoundEffect **)(pSVar3 + 0x28);
      if (iVar1 < iVar2) {
        *(int *)(param_1 + 0x18) = iVar1 + 1;
        this_01 = *(SoundEffect **)(*(long *)(param_1 + 0x10) + (long)iVar1 * 8);
      }
      else {
        if (iVar2 == *(int *)(param_1 + 0x20)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x10),iVar2 + 1);
          iVar2 = *(int *)(param_1 + 0x1c);
        }
        *(int *)(param_1 + 0x1c) = iVar2 + 1;
        this_01 = operator_new(0x30);
        Proto::SoundEffect::SoundEffect(this_01);
        iVar1 = *(int *)(param_1 + 0x18);
                    // try { // try from 00585a54 to 00685a93 has its CatchHandler @ 00585e0c
        *(int *)(param_1 + 0x18) = iVar1 + 1;
        *(SoundEffect **)(*(long *)(param_1 + 0x10) + (long)iVar1 * 8) = this_01;
      }
      SoundEffect::SaveToProtobufMessage(this_00,this_01);
      pSVar3 = (SoundLibrary *)FUN_0064c640(pSVar3);
    } while (this + 8 != pSVar3);
  }
                    // try { // try from 00585a94 to 00685b87 has its CatchHandler @ 00585748
  return;
}



// Caver::SoundLibrary::Clear()



