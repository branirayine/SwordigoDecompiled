// Caver::LeapingMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99254-99262 (impl)
LeapingMonsterControllerComponent * Caver::LeapingMonsterControllerComponent::Create(void)

{
  LeapingMonsterControllerComponent *this;
  
  this = operator_new(0x118);
  LeapingMonsterControllerComponent(this);
  return this;
}


// Caver::LeapingMonsterControllerComponent::LeapingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:153929-153999 (impl)
// address: 0x00211e1d
void __thiscall
Caver::LeapingMonsterControllerComponent::LeapingMonsterControllerComponent
          (LeapingMonsterControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_70 [8];
  long local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  MonsterControllerComponent::MonsterControllerComponent((MonsterControllerComponent *)this);
  *(undefined ***)this = &PTR__LeapingMonsterControllerComponent_007c1cd0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c1e28;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c1de8;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)(this + 0xe8) = &PTR_Interface_007c1e68;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x110) = 0x7f7fffff00000000;
  *(undefined8 *)(this + 0x100) = 0;
  this[0x108] = (LeapingMonsterControllerComponent)0x0;
  FUN_00666bb8(local_68,"walkAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_68,(ComponentOutletBase *)(this + 0xd0),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,"leapAttack",auStack_70);
  Component::BindOutlet
            ((Component *)this,0x65,(string *)local_68,(ComponentOutletBase *)(this + 0xe8),false);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::LeapingMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:154206-154214 (impl)
// address: 0x002120d5
void Caver::LeapingMonsterControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  MonsterControllerComponent::ValueForBindedProperty
            ((MonsterControllerComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::LeapingMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:154289-154293 (impl)
// address: 0x002120ff
void Caver::LeapingMonsterControllerComponent::Update(float param_1)

{
  return;
}


// Caver::LeapingMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:154385-154389 (impl)
undefined8 Caver::LeapingMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::LeapingMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:154395-154401 (impl)
bool __thiscall
Caver::LeapingMonsterControllerComponent::ImplementsInterface
          (LeapingMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::LeapingMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:154407-154417 (impl)
void __thiscall
Caver::LeapingMonsterControllerComponent::RegisterInterfaces
          (LeapingMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::LeapingMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:154506-154510 (impl)
code * Caver::LeapingMonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::LeapingMonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231343-231347 (impl)
// address: 0x0024a5d1
void Caver::Proto::LeapingMonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::LeapingMonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231353-231360 (impl)
// address: 0x0024a5d5
long Caver::Proto::LeapingMonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::LeapingMonsterControllerComponent::LeapingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:274754-274764 (impl)
// address: 0x00264bd9
void __thiscall
Caver::Proto::LeapingMonsterControllerComponent::LeapingMonsterControllerComponent
          (LeapingMonsterControllerComponent *this)

{
                    // catch() { ... } // from try @ 00426734 with catch @ 00426704
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__LeapingMonsterControllerComponent_007c8d48;
  return;
}


// Caver::Proto::LeapingMonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:274770-274777 (impl)
// address: 0x00264bf5
void __thiscall
Caver::Proto::LeapingMonsterControllerComponent::SharedCtor(LeapingMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::LeapingMonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:274873-274877 (impl)
// address: 0x00264ced
void Caver::Proto::LeapingMonsterControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::LeapingMonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:274930-274940 (impl)
// address: 0x00264d4d
void __thiscall
Caver::Proto::LeapingMonsterControllerComponent::Clear(LeapingMonsterControllerComponent *this)

{
  if (this[0x14] != (LeapingMonsterControllerComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// Caver::Proto::LeapingMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:274946-275059 (impl)
// address: 0x00264d5d
void __thiscall
Caver::Proto::LeapingMonsterControllerComponent::MergePartialFromCodedStream
          (LeapingMonsterControllerComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_00426920:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
                    // try { // try from 00426924 to 0052694b has its CatchHandler @ 00426980
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar1 = *pbVar9, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_00426960;
LAB_00426a84:
      uVar5 = 1;
      goto LAB_00426a90;
    }
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar1 == 0) goto LAB_00426a84;
LAB_00426960:
    iVar3 = (int)(uVar6 >> 3);
    if (iVar3 != 1) {
      if ((iVar3 == 2) && ((uVar6 & 7) == 0)) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
                    // catch() { ... } // from try @ 00426924 with catch @ 00426980
        if (pbVar8 < pbVar7) goto LAB_00426988;
        goto LAB_00426a3c;
      }
LAB_004269d8:
                    // try { // try from 004269d8 to 005269f7 has its CatchHandler @ 004268d4
      if (((uint)uVar6 & 7) == 4) goto LAB_00426a84;
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar6);
      if ((uVar4 & 1) == 0) {
LAB_00426a8c:
        uVar5 = 0;
        goto LAB_00426a90;
      }
      goto LAB_00426920;
    }
    if ((uVar6 & 7) != 0) goto LAB_004269d8;
    pbVar9 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
                    // try { // try from 004269b0 to 005269d7 has its CatchHandler @ 004269f4
    if ((pbVar9 < pbVar7) && (-1 < (char)*pbVar9)) {
      pbVar8 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar8;
    }
    else {
                    // catch() { ... } // from try @ 004269b0 with catch @ 004269f4
      uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar4 & 1) == 0) goto LAB_00426a8c;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00426ae4 with catch @ 00426a04
                    // catch(type#1 @ 00000000) { ... } // from try @ 00426c00 with catch @ 00426a04
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
    if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
      pbVar8 = pbVar8 + 1;
      *(byte **)(param_1 + 8) = pbVar8;
      if (pbVar8 < pbVar7) {
LAB_00426988:
        if ((char)*pbVar8 < '\0') goto LAB_00426a3c;
        pbVar9 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_00426a3c:
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar4 & 1) == 0) goto LAB_00426a8c;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
      if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00426a90:
        if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
    }
  } while( true );
}



// Caver::Proto::LeapingMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::LeapingMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:275060-275188 (impl)
// const

void __thiscall
Caver::Proto::LeapingMonsterControllerComponent::SerializeWithCachedSizes
          (LeapingMonsterControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
                    // try { // try from 00426ab8 to 00526acb has its CatchHandler @ 00426bc8
  uVar1 = *(uint *)(this + 0x14);
                    // try { // try from 00426acc to 00526ae3 has its CatchHandler @ 00426b64
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
                    // try { // try from 00426ae4 to 00526bf3 has its CatchHandler @ 00426a04
    uVar1 = *(uint *)(this + 0x14);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
  return;
}



// Caver::Proto::LeapingMonsterControllerComponent::ByteSize() const

int __thiscall
Caver::Proto::LeapingMonsterControllerComponent::ByteSize(LeapingMonsterControllerComponent *this)

{
  uint uVar1;
  LeapingMonsterControllerComponent LVar2;
  int iVar3;
  int iVar4;
  
  LVar2 = this[0x14];
  if (LVar2 == (LeapingMonsterControllerComponent)0x0) {
    iVar4 = 0;
    goto LAB_00426b90;
  }
  if (((byte)LVar2 & 1) == 0) {
    iVar4 = 0;
joined_r0x00426b68:
    if (((byte)LVar2 >> 1 & 1) == 0) goto LAB_00426b90;
  }
  else {
    uVar1 = *(uint *)(this + 0xc);
    if ((int)uVar1 < 0) {
      iVar4 = 0xb;
      goto joined_r0x00426b68;
    }
    if (uVar1 < 0x80) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00426acc with catch @ 00426b64
      iVar4 = 2;
      goto joined_r0x00426b68;
    }
    iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
    iVar4 = iVar4 + 1;
    if ((*(uint *)(this + 0x14) >> 1 & 1) == 0) goto LAB_00426b90;
  }
  uVar1 = *(uint *)(this + 0x10);
  if ((int)uVar1 < 0) {
    iVar3 = 0xb;
  }
  else if (uVar1 < 0x80) {
    iVar3 = 2;
  }
  else {
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
    iVar3 = iVar3 + 1;
  }
  iVar4 = iVar3 + iVar4;
LAB_00426b90:
  *(int *)(this + 8) = iVar4;
  return iVar4;
}



// Caver::Proto::LeapingMonsterControllerComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::LeapingMonsterControllerComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  LeapingMonsterControllerComponent *in_x1;
  
  MergeFrom((LeapingMonsterControllerComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::LeapingMonsterControllerComponent::CopyFrom(Caver::Proto::LeapingMonsterControllerComponent
// const&)

void __thiscall
Caver::Proto::LeapingMonsterControllerComponent::CopyFrom
          (LeapingMonsterControllerComponent *this,LeapingMonsterControllerComponent *param_1)

{
                    // catch(type#1 @ 00000000) { ... } // from try @ 00426ab8 with catch @ 00426bc8
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 00426bf4 to 00526bff has its CatchHandler @ 00426c08
    MergeFrom(this,param_1);
    return;
  }
                    // try { // try from 00426c00 to 00526c0b has its CatchHandler @ 00426a04
  return;
}



// Caver::Proto::LeapingMonsterControllerComponent::IsInitialized() const

undefined8 Caver::Proto::LeapingMonsterControllerComponent::IsInitialized(void)

{
                    // catch(type#1 @ 00000000) { ... } // from try @ 00426bf4 with catch @ 00426c08
  return 1;
}



// Caver::Proto::LeapingMonsterControllerComponent::Swap(Caver::Proto::LeapingMonsterControllerComponent*)



// Caver::Proto::LeapingMonsterControllerComponent::Swap(Caver::Proto::LeapingMonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:275189-275211 (impl)
// address: 0x00264f37
void __thiscall
Caver::Proto::LeapingMonsterControllerComponent::Swap
          (LeapingMonsterControllerComponent *this,LeapingMonsterControllerComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


