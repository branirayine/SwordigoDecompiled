// Caver::Proto::SoundLibrary::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194853-194857 (impl)
// address: 0x0022d9a3
void Caver::Proto::SoundLibrary::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::SoundLibrary::SoundLibrary()
// source: libswordigo_v1.4.12.so.c:204794-204804 (impl)
// address: 0x002343e9
void __thiscall Caver::Proto::SoundLibrary::SoundLibrary(SoundLibrary *this)

{
  *(SoundLibrary **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined ***)this = &PTR__SoundLibrary_007c6188;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::SoundLibrary::SharedCtor()
// source: libswordigo_v1.4.12.so.c:204810-204816 (impl)
// address: 0x00234411
void __thiscall Caver::Proto::SoundLibrary::SharedCtor(SoundLibrary *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::SoundLibrary::SoundLibrary(Caver::Proto::SoundLibrary const&)
// source: libswordigo_v1.4.12.so.c:204822-204833 (impl)
// address: 0x00234419
void __thiscall Caver::Proto::SoundLibrary::SoundLibrary(SoundLibrary *this,SoundLibrary *param_1)

{
  *(SoundLibrary **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined ***)this = &PTR__SoundLibrary_007c6188;
  *(undefined4 *)(this + 0x48) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::SoundLibrary::MergeFrom(Caver::Proto::SoundLibrary const&)
// source: libswordigo_v1.4.12.so.c:204839-204866 (impl)
// address: 0x00234471
void __thiscall Caver::Proto::SoundLibrary::MergeFrom(SoundLibrary *this,SoundLibrary *param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x119e);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x10),(RepeatedPtrField *)(param_1 + 0x10));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::SoundLibrary::SharedDtor()
// source: libswordigo_v1.4.12.so.c:204906-204910 (impl)
// address: 0x002345e1
void Caver::Proto::SoundLibrary::SharedDtor(void)

{
  return;
}


// Caver::Proto::SoundLibrary::default_instance()
// source: libswordigo_v1.4.12.so.c:204939-204946 (impl)
// address: 0x00234609
long Caver::Proto::SoundLibrary::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SoundLibrary::Clear()
// source: libswordigo_v1.4.12.so.c:204971-204986 (impl)
// address: 0x00234665
void __thiscall Caver::Proto::SoundLibrary::Clear(SoundLibrary *this)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x18)) {
    lVar1 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x10) + lVar1 * 8) + 0x20))();
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::SoundLibrary::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:204992-205093 (impl)
// address: 0x00234691
void __thiscall
Caver::Proto::SoundLibrary::MergePartialFromCodedStream
          (SoundLibrary *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  SoundEffect *this_00;
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), *(byte **)(param_1 + 0x10) <= pbVar1 ||
           (bVar3 = *pbVar1, (char)bVar3 < '\0'))) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 10) goto LAB_003d842c;
LAB_003d8470:
      while( true ) {
        iVar6 = *(int *)(this + 0x18);
        iVar9 = *(int *)(this + 0x1c);
        if (iVar6 < iVar9) {
          *(int *)(this + 0x18) = iVar6 + 1;
          this_00 = *(SoundEffect **)(*(long *)(this + 0x10) + (long)iVar6 * 8);
        }
        else {
          if (iVar9 == *(int *)(this + 0x20)) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                      ((RepeatedPtrFieldBase *)(this + 0x10),iVar9 + 1);
            iVar6 = *(int *)(this + 0x18);
            iVar9 = *(int *)(this + 0x1c);
          }
          *(int *)(this + 0x1c) = iVar9 + 1;
          this_00 = operator_new(0x30);
          *(undefined ***)this_00 = &PTR__SoundEffect_007c6110;
          *(undefined4 *)(this_00 + 8) = 0;
          *(undefined8 **)(this_00 + 0x18) = &SoundEffect::_default_resource_name_;
          *(undefined8 **)(this_00 + 0x10) = &SoundEffect::_default_name_;
          *(undefined8 *)(this_00 + 0x20) = 0x3dcccccd3f800000;
          *(undefined4 *)(this_00 + 0x28) = 0;
          *(int *)(this + 0x18) = iVar6 + 1;
          *(SoundEffect **)(*(long *)(this + 0x10) + (long)iVar6 * 8) = this_00;
        }
        pbVar1 = *(byte **)(param_1 + 8);
        if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_5c = (uint)*pbVar1;
          *(byte **)(param_1 + 8) = pbVar1 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar7 & 1) == 0) goto LAB_003d85b4;
        }
        iVar6 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar6 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_003d85b4;
        iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
        uVar7 = SoundEffect::MergePartialFromCodedStream(this_00,param_1);
        if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d85b4;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        pcVar2 = *(char **)(param_1 + 8);
        if ((*(char **)(param_1 + 0x10) <= pcVar2) || (*pcVar2 != '\n')) break;
        *(char **)(param_1 + 8) = pcVar2 + 1;
      }
      if ((pcVar2 == *(char **)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar8 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_003d85b8:
        if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar8);
        }
        return;
      }
    }
    uVar5 = (uint)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 10) goto LAB_003d8470;
LAB_003d842c:
    if ((uVar5 == 0) || ((uVar5 & 7) == 4)) {
      uVar8 = 1;
      goto LAB_003d85b8;
    }
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
  } while ((uVar7 & 1) != 0);
LAB_003d85b4:
  uVar8 = 0;
  goto LAB_003d85b8;
}


// Caver::Proto::SoundLibrary::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:205098-205115 (impl)
// const

void __thiscall
Caver::Proto::SoundLibrary::SerializeWithCachedSizes(SoundLibrary *this,CodedOutputStream *param_1)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x18)) {
    lVar1 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (1,*(MessageLite **)(*(long *)(this + 0x10) + lVar1 * 8),param_1);
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x18));
  }
  return;
}


// Caver::Proto::SoundLibrary::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:205152-205159 (impl)
// address: 0x002348a7
void Caver::Proto::SoundLibrary::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SoundLibrary *in_x1;
  
  MergeFrom((SoundLibrary *)param_1,in_x1);
  return;
}


// Caver::Proto::SoundLibrary::CopyFrom(Caver::Proto::SoundLibrary const&)
// source: libswordigo_v1.4.12.so.c:205216-205225 (impl)
// address: 0x002348ab
void __thiscall Caver::Proto::SoundLibrary::CopyFrom(SoundLibrary *this,SoundLibrary *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::SoundLibrary::Swap(Caver::Proto::SoundLibrary*)
// source: libswordigo_v1.4.12.so.c:205241-205257 (impl)
// address: 0x002348d1
void __thiscall Caver::Proto::SoundLibrary::Swap(SoundLibrary *this,SoundLibrary *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x10),(RepeatedPtrFieldBase *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(this + 0x48);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::SoundLibrary::sharedLibrary()
// source: libswordigo_v1.4.12.so.c:502706-502727 (impl)
// address: 0x002f93c1
void Caver::SoundLibrary::sharedLibrary(void)

{
  undefined8 *puVar1;
  
  if (DAT_007e9db8 == (void *)0x0) {
    DAT_007e9db8 = operator_new(0x60);
    puVar1 = (undefined8 *)((long)DAT_007e9db8 + 8);
    *puVar1 = 0;
    *(undefined8 *)((long)DAT_007e9db8 + 0x10) = 0;
    *(undefined8 **)((long)DAT_007e9db8 + 0x18) = puVar1;
    *(undefined8 **)((long)DAT_007e9db8 + 0x20) = puVar1;
    *(undefined8 *)((long)DAT_007e9db8 + 0x28) = 0;
    puVar1 = (undefined8 *)((long)DAT_007e9db8 + 0x38);
    *puVar1 = 0;
    *(undefined8 *)((long)DAT_007e9db8 + 0x40) = 0;
    *(undefined8 **)((long)DAT_007e9db8 + 0x48) = puVar1;
    *(undefined8 **)((long)DAT_007e9db8 + 0x50) = puVar1;
    *(undefined8 *)((long)DAT_007e9db8 + 0x58) = 0;
  }
  return;
}


// Caver::SoundLibrary::SetSharedLibrary(Caver::SoundLibrary*)
// source: libswordigo_v1.4.12.so.c:502733-502747 (impl)
// address: 0x002f9405
void Caver::SoundLibrary::SetSharedLibrary(SoundLibrary *param_1)

{
  _Rb_tree<> *this;
  
  this = DAT_007e9db8;
  if (DAT_007e9db8 != (_Rb_tree<> *)0x0) {
    std::_Rb_tree<>::_M_erase
              ((_Rb_tree<> *)(DAT_007e9db8 + 0x30),*(_Rb_tree_node **)(DAT_007e9db8 + 0x40));
    std::_Rb_tree<>::_M_erase(this,*(_Rb_tree_node **)(this + 0x10));
    operator_delete(this);
  }
  DAT_007e9db8 = (_Rb_tree<> *)param_1;
  return;
}


// Caver::SoundLibrary::SoundLibrary()
// source: libswordigo_v1.4.12.so.c:502753-502774 (impl)
// address: 0x002f9459
void __thiscall Caver::SoundLibrary::SoundLibrary(SoundLibrary *this)

{
  SoundLibrary *pSVar1;
  
  pSVar1 = this + 8;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)pSVar1 = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(SoundLibrary **)(this + 0x20) = pSVar1;
  *(undefined8 *)(this + 0x28) = 0;
  *(SoundLibrary **)(this + 0x18) = pSVar1;
  pSVar1 = this + 0x38;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)pSVar1 = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(SoundLibrary **)(this + 0x48) = pSVar1;
  *(SoundLibrary **)(this + 0x50) = pSVar1;
  return;
}


// Caver::SoundLibrary::AddEffect(boost::intrusive_ptr<Caver::SoundEffect> const&)
// source: libswordigo_v1.4.12.so.c:502825-502915 (impl)
// address: 0x002f952d
void __thiscall Caver::SoundLibrary::AddEffect(SoundLibrary *this,intrusive_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  long local_60;
  long *local_58;
  long local_50;
  long *local_48;
  long local_38;
  
                    // try { // try from 0058559c to 006855a7 has its CatchHandler @ 005851cc
                    // catch(type#1 @ 00000000) { ... } // from try @ 00585574 with catch @ 005855a4
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_0066a528(&local_60,*(long *)param_1 + 0x18);
  local_58 = *(long **)param_1;
  if (local_58 != (long *)0x0) {
    *(int *)(local_58 + 1) = (int)local_58[1] + 1;
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00585694 with catch @ 005855e0
                    // catch(type#1 @ 00000000) { ... } // from try @ 00585704 with catch @ 005855e0
  FUN_0066a528(&local_50,&local_60);
  local_48 = local_58;
  if (local_58 != (long *)0x0) {
    *(int *)(local_58 + 1) = (int)local_58[1] + 1;
  }
  std::_Rb_tree<>::_M_insert_equal((_Rb_tree<> *)this,(pair *)&local_50);
                    // try { // try from 00585624 to 0068564b has its CatchHandler @ 005856b0
  if ((local_48 != (long *)0x0) &&
     (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48 + 8))();
  }
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0058566c with catch @ 005856a8
    piVar5 = (int *)(local_50 + -8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00585624 with catch @ 005856b0
    do {
      iVar3 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
                    // try { // try from 00585704 to 0068570f has its CatchHandler @ 005855e0
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 005856d4 with catch @ 0058570c
  if ((local_58 != (long *)0x0) &&
     (iVar3 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar3, iVar3 == 0)) {
                    // try { // try from 0058566c to 00685693 has its CatchHandler @ 005856a8
    (**(code **)(*local_58 + 8))();
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_60 + -8);
                    // try { // try from 005856d4 to 00685703 has its CatchHandler @ 0058570c
    do {
      iVar3 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
                    // try { // try from 00585720 to 00685723 has its CatchHandler @ 00585734
                    // try { // try from 00585724 to 00685747 has its CatchHandler @ 00585710
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    // try { // try from 00585694 to 006856d3 has its CatchHandler @ 005855e0
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00585720 with catch @ 00585734
  __stack_chk_fail();
}



// Caver::SoundLibrary::SaveToProtobufMessage(Caver::Proto::SoundLibrary*)



// Caver::SoundLibrary::Clear()
// source: libswordigo_v1.4.12.so.c:502963-502977 (impl)
// address: 0x002f96b9
void __thiscall Caver::SoundLibrary::Clear(SoundLibrary *this)

{
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)this,*(_Rb_tree_node **)(this + 0x10));
  *(undefined8 *)(this + 0x10) = 0;
  *(SoundLibrary **)(this + 0x18) = this + 8;
  *(SoundLibrary **)(this + 0x20) = this + 8;
  *(undefined8 *)(this + 0x28) = 0;
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x30),*(_Rb_tree_node **)(this + 0x40));
  *(undefined8 *)(this + 0x40) = 0;
  *(SoundLibrary **)(this + 0x48) = this + 0x38;
  *(SoundLibrary **)(this + 0x50) = this + 0x38;
  *(undefined8 *)(this + 0x58) = 0;
  return;
}


// Caver::SoundLibrary::EffectForName(std::string const&)
// source: libswordigo_v1.4.12.so.c:502985-503134 (impl)
void Caver::SoundLibrary::EffectForName(string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  SoundEffect *this;
  ulong uVar7;
  string *in_x1;
  long *in_x8;
  int *piVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_80 [8];
  long local_78;
  long local_70;
  SoundEffect *local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_68[0] = (SoundEffect *)0x0;
  auVar10 = std::_Rb_tree<>::equal_range((_Rb_tree<> *)param_1,in_x1);
  if (auVar10._0_8_ != auVar10._8_8_) {
    iVar9 = 0;
    do {
      lVar6 = FUN_0064c6a0();
      iVar9 = iVar9 + 1;
    } while (lVar6 != auVar10._8_8_);
    if (0 < iVar9) {
      auVar10 = std::_Rb_tree<>::equal_range((_Rb_tree<> *)param_1,in_x1);
      lVar6 = auVar10._0_8_;
      if (iVar9 < 2) {
        iVar5 = 0;
      }
      else {
        iVar5 = fastrandom();
                    // try { // try from 00585b88 to 00685b8f has its CatchHandler @ 00585d58
        iVar1 = 0;
        if (iVar9 != 0) {
          iVar1 = iVar5 / iVar9;
        }
        iVar5 = iVar5 - iVar1 * iVar9;
      }
                    // try { // try from 00585ba4 to 00685baf has its CatchHandler @ 00585e58
      if (lVar6 != auVar10._8_8_) {
        iVar5 = iVar5 + 1;
        do {
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            local_68[0] = *(SoundEffect **)(lVar6 + 0x28);
                    // try { // try from 00585bd0 to 00685bdb has its CatchHandler @ 00585d14
            if (local_68[0] != (SoundEffect *)0x0) {
              *(int *)(local_68[0] + 8) = *(int *)(local_68[0] + 8) + 1;
              *in_x8 = (long)local_68[0];
              goto LAB_00585ca0;
            }
            local_68[0] = (SoundEffect *)0x0;
            break;
          }
          lVar6 = FUN_0064c640(lVar6);
        } while (lVar6 != auVar10._8_8_);
      }
    }
  }
  this = operator_new(0x40);
                    // try { // try from 00585c00 to 00685c03 has its CatchHandler @ 00585d48
  SoundEffect::SoundEffect(this);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  local_68[0] = this;
  FUN_0066a6a8(this + 0x18);
                    // try { // try from 00585c24 to 00685c2f has its CatchHandler @ 00585d0c
  FUN_0066a6a8(this + 0x20);
  FUN_00666bb8(&local_78,&DAT_0069687c,auStack_80);
                    // try { // try from 00585c4c to 00685c73 has its CatchHandler @ 00585d8c
  PathForResourceOfType(in_x1,(string *)&local_78);
  uVar7 = FileExistsAtPath((string *)&local_70);
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_70 + -8);
    do {
      iVar9 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 < 1) {
                    // catch() { ... } // from try @ 00585c24 with catch @ 00585d0c
      operator_delete((undefined8 *)(local_70 + -0x18));
                    // catch() { ... } // from try @ 00585bd0 with catch @ 00585d14
    }
  }
                    // try { // try from 00585c74 to 00685ceb has its CatchHandler @ 00585748
  if ((undefined8 *)(local_78 + -0x18) == &DAT_007fd2e0) {
LAB_00585c84:
    if ((uVar7 & 1) != 0) goto LAB_00585c88;
LAB_00585d38:
                    // try { // try from 00585d38 to 00685d3f has its CatchHandler @ 00585d44
    *in_x8 = 0;
    if (local_68[0] == (SoundEffect *)0x0) goto LAB_00585d60;
  }
  else {
    piVar8 = (int *)(local_78 + -8);
    do {
      iVar9 = *piVar8;
                    // try { // try from 00585cec to 00685cf3 has its CatchHandler @ 00585cf8
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar9) goto LAB_00585c84;
    operator_delete((undefined8 *)(local_78 + -0x18));
    if ((uVar7 & 1) == 0) goto LAB_00585d38;
LAB_00585c88:
    AddEffect((SoundLibrary *)param_1,(intrusive_ptr *)local_68);
    *in_x8 = (long)local_68[0];
    if (local_68[0] == (SoundEffect *)0x0) goto LAB_00585d60;
LAB_00585ca0:
    *(int *)(local_68[0] + 8) = *(int *)(local_68[0] + 8) + 1;
  }
                    // catch() { ... } // from try @ 00585d38 with catch @ 00585d44
  iVar9 = *(int *)(local_68[0] + 8);
                    // catch() { ... } // from try @ 00585c00 with catch @ 00585d48
  *(int *)(local_68[0] + 8) = iVar9 + -1;
  if (iVar9 + -1 == 0) {
                    // catch() { ... } // from try @ 00585b88 with catch @ 00585d58
    (**(code **)(*(long *)local_68[0] + 8))();
  }
LAB_00585d60:
  if (*(long *)(lVar4 + 0x28) == local_58) {
                    // try { // try from 00585d7c to 00685d83 has its CatchHandler @ 00585d88
                    // catch() { ... } // from try @ 00585d7c with catch @ 00585d88
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00585c4c with catch @ 00585d8c
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00586130)


// Caver::SoundLibrary::BufferForResourceWithName(std::string const&)
// source: libswordigo_v1.4.12.so.c:503138-503291 (impl)
void Caver::SoundLibrary::BufferForResourceWithName(string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  AudioBuffer *pAVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  AudioBuffer *pAVar9;
  undefined8 *puVar10;
  string *in_x1;
  long *in_x8;
  long lVar11;
  int *piVar12;
  undefined1 auStack_80 [8];
  long local_78;
  AudioBuffer *local_70;
  long *aplStack_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  plVar7 = (long *)std::map<>::operator[]((map<> *)(param_1 + 0x30),in_x1);
  lVar11 = plVar7[1];
  *in_x8 = 0;
  in_x8[1] = lVar11;
  if (lVar11 != 0) {
    if (*(long *)(lVar11 + 8) == 0) {
      in_x8[1] = 0;
    }
    else {
      *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
      lVar11 = *plVar7;
      *in_x8 = lVar11;
      if (lVar11 != 0) goto LAB_005860bc;
    }
  }
  FUN_00666bb8(&local_70,&DAT_0069687c,auStack_80);
  PathForResourceOfType(in_x1,(string *)&local_70);
  if (local_70 + -0x18 != (AudioBuffer *)&DAT_007fd2e0) {
    pAVar9 = local_70 + -8;
    do {
                    // try { // try from 005860f8 to 006860ff has its CatchHandler @ 0058619c
      iVar1 = *(int *)pAVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar9,0x10);
      if (bVar3) {
        *(int *)pAVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // catch() { ... } // from try @ 0058612c with catch @ 00586144
      operator_delete(local_70 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 00585e7c with catch @ 00585f64
  uVar8 = FileExistsAtPath((string *)&local_78);
  if ((uVar8 & 1) != 0) {
    pAVar9 = operator_new(0x20);
    AudioBuffer::AudioBuffer(pAVar9);
                    // try { // try from 00585f88 to 00685f8f has its CatchHandler @ 00585f94
    local_70 = pAVar9;
                    // try { // try from 00585f90 to 00685fc3 has its CatchHandler @ 00585748
                    // catch() { ... } // from try @ 00585f88 with catch @ 00585f94
    boost::detail::shared_count::shared_count<>((shared_count *)aplStack_68,pAVar9);
                    // catch() { ... } // from try @ 005858ac with catch @ 00585f98
    boost::detail::sp_enable_shared_from_this(&local_70,pAVar9,pAVar9);
    plVar6 = aplStack_68[0];
    pAVar5 = local_70;
    pAVar9 = (AudioBuffer *)*in_x8;
    plVar7 = (long *)in_x8[1];
    *in_x8 = (long)local_70;
    in_x8[1] = (long)aplStack_68[0];
    local_70 = pAVar9;
    aplStack_68[0] = plVar7;
                    // try { // try from 00585fc4 to 00685fcf has its CatchHandler @ 00585fdc
    if ((plVar7 != (long *)0x0) && (lVar11 = plVar7[1], plVar7[1] = lVar11 + -1, lVar11 + -1 == 0))
    {
                    // try { // try from 00585fd0 to 00685ffb has its CatchHandler @ 00585748
      (**(code **)(*plVar7 + 0x10))(plVar7);
                    // catch() { ... } // from try @ 00585db8 with catch @ 00585fdc
                    // catch() { ... } // from try @ 00585df4 with catch @ 00585fdc
                    // catch() { ... } // from try @ 00585e2c with catch @ 00585fdc
                    // catch() { ... } // from try @ 00585eac with catch @ 00585fdc
                    // catch() { ... } // from try @ 00585fc4 with catch @ 00585fdc
      lVar11 = plVar7[2];
      plVar7[2] = lVar11 + -1;
                    // catch() { ... } // from try @ 005857a8 with catch @ 00585fe8
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    uVar8 = AudioBuffer::LoadFromFile((string *)pAVar5);
    if ((uVar8 & 1) == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      if ((plVar6 != (long *)0x0) && (lVar11 = plVar6[1], plVar6[1] = lVar11 + -1, lVar11 + -1 == 0)
         ) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        lVar11 = plVar6[2];
        plVar6[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
    }
    else {
      puVar10 = (undefined8 *)std::map<>::operator[]((map<> *)(param_1 + 0x30),in_x1);
      plVar7 = (long *)puVar10[1];
      *puVar10 = pAVar5;
      if (plVar7 != plVar6) {
        if (plVar6 != (long *)0x0) {
          plVar6[2] = plVar6[2] + 1;
        }
        if ((plVar7 != (long *)0x0) &&
           (lVar11 = plVar7[2], plVar7[2] = lVar11 + -1, lVar11 + -1 == 0)) {
          (**(code **)(*plVar7 + 0x18))();
        }
        puVar10[1] = plVar6;
      }
    }
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar12 = (int *)(local_78 + -8);
    do {
      iVar1 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 00586168 to 0068618f has its CatchHandler @ 00586198
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
LAB_005860bc:
  if (*(long *)(lVar4 + 0x28) == local_58) {
                    // catch() { ... } // from try @ 00586190 with catch @ 005860e0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00586500)


// Caver::SoundLibrary::RegisterProgramLibrary(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:503451-503515 (impl)
// address: 0x002f9aa9
void __thiscall
Caver::SoundLibrary::RegisterProgramLibrary(SoundLibrary *this,ProgramState *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,"soundLibrary",auStack_50);
  ProgramTable::SetPointerForKey((ProgramTable *)(param_1 + 0x28),(string *)local_48,this);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
                    // try { // try from 0058677c to 00686787 has its CatchHandler @ 005871d8
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
                    // try { // try from 00586714 to 00686753 has its CatchHandler @ 005873bc
  FUN_00666bb8(local_48,&DAT_0068a59c,auStack_50);
  ProgramState::RegisterLibrary
            (param_1,(string *)local_48,(LibFunction *)&PTR_s_PlayEffect_007d53f8);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 005867a8 to 006867cf has its CatchHandler @ 00587030
    } while (cVar2 != '\0');
                    // try { // try from 005867dc to 006867e3 has its CatchHandler @ 005871d4
    if (iVar1 < 1) {
                    // try { // try from 005867e4 to 0068685f has its CatchHandler @ 005873bc
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00586a0c)


