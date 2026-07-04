// Caver::BackgroundComponent::BackgroundComponent()
// source: libswordigo_v1.4.12.so.c:64531-64597 (impl)
// address: 0x001d45c1
void __thiscall Caver::BackgroundComponent::BackgroundComponent(BackgroundComponent *this)

{
  long *plVar1;
  long lVar2;
  Sprite *pSVar3;
  long lVar4;
  BackgroundComponent *pBVar5;
  Sprite *local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (BackgroundComponent)0x0;
  pBVar5 = this + 0x48;
  *(undefined8 *)pBVar5 = 0;
  *(undefined ***)this = &PTR__BackgroundComponent_007b9aa0;
  *(undefined8 *)(this + 0x50) = 0;
  *(BackgroundComponent **)(this + 0x58) = pBVar5;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007b9c00;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007b9bc0;
  *(undefined4 *)(this + 0x78) = 0xbf800000;
  *(BackgroundComponent **)(this + 0x60) = pBVar5;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  pSVar3 = operator_new(0x58);
  *(undefined4 *)(pSVar3 + 0x30) = 0;
  pSVar3[0x50] = (Sprite)0x0;
  *(undefined8 *)(pSVar3 + 0x38) = 0;
  *(undefined8 *)(pSVar3 + 0x18) = 0;
  *(undefined8 *)(pSVar3 + 0x10) = 0;
  *(undefined8 *)(pSVar3 + 0x28) = 0;
  *(undefined8 *)(pSVar3 + 0x20) = 0;
  *(undefined8 *)(pSVar3 + 8) = 0;
  *(undefined8 *)pSVar3 = 0;
  *(undefined8 *)(pSVar3 + 0x48) = 0;
  *(undefined8 *)(pSVar3 + 0x40) = 0;
  local_48 = pSVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pSVar3);
  boost::detail::sp_enable_shared_from_this(&local_48,pSVar3,pSVar3);
  pSVar3 = *(Sprite **)(this + 0x80);
  plVar1 = *(long **)(this + 0x88);
  *(Sprite **)(this + 0x80) = local_48;
  *(long **)(this + 0x88) = local_40;
  local_48 = pSVar3;
  local_40 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BackgroundComponent::InitWithComponent(Caver::BackgroundComponent const*)
// source: libswordigo_v1.4.12.so.c:64603-64658 (impl)
// address: 0x001d46c5
void __thiscall
Caver::BackgroundComponent::InitWithComponent
          (BackgroundComponent *this,BackgroundComponent *param_1)

{
  long *plVar1;
  long lVar2;
  Sprite *pSVar3;
  long lVar4;
  Sprite *local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  pSVar3 = operator_new(0x58);
  *(undefined8 *)(pSVar3 + 0x20) = 0;
  *(undefined8 *)(pSVar3 + 0x28) = 0;
  *(undefined8 *)(pSVar3 + 0x10) = 0;
  *(undefined8 *)(pSVar3 + 0x18) = 0;
  *(undefined8 *)pSVar3 = 0;
  *(undefined8 *)(pSVar3 + 8) = 0;
  *(undefined4 *)(pSVar3 + 0x30) = 0;
  *(undefined8 *)(pSVar3 + 0x40) = 0;
  *(undefined8 *)(pSVar3 + 0x48) = 0;
  *(undefined8 *)(pSVar3 + 0x38) = 0;
  pSVar3[0x50] = (Sprite)0x0;
  local_48 = pSVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pSVar3);
  boost::detail::sp_enable_shared_from_this(&local_48,pSVar3,pSVar3);
  pSVar3 = *(Sprite **)(this + 0x80);
  plVar1 = *(long **)(this + 0x88);
  *(Sprite **)(this + 0x80) = local_48;
  *(long **)(this + 0x88) = local_40;
  if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    local_48 = pSVar3;
    local_40 = plVar1;
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  local_48 = (Sprite *)0x0;
  local_40 = (long *)0x0;
  Sprite::InitWithTexture
            (*(Sprite **)(this + 0x80),*(intrusive_ptr **)(param_1 + 0x80),(Rectangle *)&local_48);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BackgroundComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:64832-64889 (impl)
// address: 0x001d48fd
void Caver::BackgroundComponent::ValueForBindedProperty(int param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int in_w1;
  string *extraout_x1;
  string *extraout_x1_00;
  string *psVar5;
  undefined4 *in_x8;
  int *piVar6;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (in_w1 == 0) {
    if (**(long **)((ulong)(uint)param_1 + 0x80) == 0) {
      FUN_00666bb8(local_48,&DAT_0068fbeb,auStack_50);
      psVar5 = extraout_x1_00;
    }
    else {
      FUN_0066a528(local_48,**(long **)((ulong)(uint)param_1 + 0x80) + 0x30);
      psVar5 = extraout_x1;
    }
    BindingValue::ValueWithString((BindingValue *)local_48,psVar5);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
  }
  else {
    *in_x8 = 0;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 2) = 0;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::BackgroundComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:64908-64966 (impl)
// address: 0x001d49a1
void __thiscall
Caver::BackgroundComponent::SetValueForBindedProperty
          (BackgroundComponent *this,int param_1,BindingValue *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  string *psVar6;
  int *piVar7;
  Sprite *this_00;
  undefined8 local_48;
  undefined8 uStack_40;
  long *local_38;
  long local_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  if (param_1 == 0) {
    FUN_0066a528(&local_30,*(undefined8 *)(param_2 + 8));
    plVar5 = (long *)(local_30 + -0x18);
    if (*plVar5 != 0) {
      this_00 = *(Sprite **)(this + 0x80);
      psVar6 = (string *)TextureLibrary::sharedLibrary();
      TextureLibrary::TextureForName(psVar6,SUB81(&local_30,0));
      local_48 = 0;
      uStack_40 = 0;
      Sprite::InitWithTexture(this_00,(intrusive_ptr *)&local_38,(Rectangle *)&local_48);
      if ((local_38 != (long *)0x0) &&
         (iVar3 = (int)local_38[1] + -1, *(int *)(local_38 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*local_38 + 8))();
      }
      plVar5 = (long *)(local_30 + -0x18);
    }
    if (plVar5 != &DAT_007fd2e0) {
      piVar7 = (int *)(local_30 + -8);
      do {
        iVar3 = *piVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 1) {
        operator_delete(plVar5);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::BackgroundComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:64986-64991 (impl)
// address: 0x001d4a53
void __thiscall Caver::BackgroundComponent::Prepare(BackgroundComponent *this)

{
  SceneObject::SetAlwaysActive(*(SceneObject **)(this + 0x28),true);
  return;
}


// Caver::BackgroundComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:65175-65179 (impl)
undefined8 Caver::BackgroundComponent::ShouldSave(void)

{
  return 1;
}


// Caver::BackgroundComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:65205-65210 (impl)
bool __thiscall
Caver::BackgroundComponent::ImplementsInterface(BackgroundComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::BackgroundComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:65216-65223 (impl)
void __thiscall
Caver::BackgroundComponent::RegisterInterfaces(BackgroundComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::BackgroundComponent::Interface()
// source: libswordigo_v1.4.12.so.c:65259-65263 (impl)
code * Caver::BackgroundComponent::Interface(void)

{
  return Interface;
}


// Caver::BackgroundComponent::Create()
// source: libswordigo_v1.4.12.so.c:98942-98950 (impl)
BackgroundComponent * Caver::BackgroundComponent::Create(void)

{
  BackgroundComponent *this;
  
  this = operator_new(0x90);
  BackgroundComponent(this);
  return this;
}


// Caver::Proto::BackgroundComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230968-230972 (impl)
// address: 0x0024a2bd
void Caver::Proto::BackgroundComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::BackgroundComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230978-230985 (impl)
// address: 0x0024a2c1
long Caver::Proto::BackgroundComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::BackgroundComponent::BackgroundComponent()
// source: libswordigo_v1.4.12.so.c:264630-264638 (impl)
// address: 0x0025eb69
void __thiscall Caver::Proto::BackgroundComponent::BackgroundComponent(BackgroundComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__BackgroundComponent_007c8640;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  return;
}


// Caver::Proto::BackgroundComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:264644-264651 (impl)
// address: 0x0025eb8d
void __thiscall Caver::Proto::BackgroundComponent::SharedCtor(BackgroundComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  return;
}


// Caver::Proto::BackgroundComponent::BackgroundComponent(Caver::Proto::BackgroundComponent const&)
// source: libswordigo_v1.4.12.so.c:264657-264669 (impl)
// address: 0x0025eba1
void __thiscall
Caver::Proto::BackgroundComponent::BackgroundComponent
          (BackgroundComponent *this,BackgroundComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
                    // catch() { ... } // from try @ 0041bd30 with catch @ 0041bddc
  *(undefined ***)this = &PTR__BackgroundComponent_007c8640;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x10) = &_default_texture_name_;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::BackgroundComponent::MergeFrom(Caver::Proto::BackgroundComponent const&)
// source: libswordigo_v1.4.12.so.c:264675-264731 (impl)
// address: 0x0025ebe5
void __thiscall
Caver::Proto::BackgroundComponent::MergeFrom(BackgroundComponent *this,BackgroundComponent *param_1)

{
  BackgroundComponent BVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
                    // try { // try from 0041be28 to 0051be3f has its CatchHandler @ 0041bc88
  local_38 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 0041be00 with catch @ 0041be30
                    // catch() { ... } // from try @ 0041bcc4 with catch @ 0041be34
  if (param_1 == this) {
                    // catch() { ... } // from try @ 0041be48 with catch @ 0041be50
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x3711);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    BVar1 = param_1[0x18];
  }
  else {
                    // try { // try from 0041be40 to 0051be43 has its CatchHandler @ 0041be44
    BVar1 = param_1[0x18];
                    // catch() { ... } // from try @ 0041be40 with catch @ 0041be44
  }
  if (((byte)BVar1 & 1) != 0) {
    puVar4 = *(undefined8 **)(this + 0x10);
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (puVar4 == &_default_texture_name_) {
      puVar4 = operator_new(8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041bf5c with catch @ 0041bec4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041bfdc with catch @ 0041bec4
      *puVar4 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar4;
    }
    FUN_0066a6a8(puVar4,uVar5);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0041bfc8)


// Caver::Proto::BackgroundComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:264790-264829 (impl)
// address: 0x0025ecd1
void __thiscall Caver::Proto::BackgroundComponent::SharedDtor(BackgroundComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_texture_name_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::BackgroundComponent::Clear()
// source: libswordigo_v1.4.12.so.c:264915-264933 (impl)
// address: 0x0025ed5d
void __thiscall Caver::Proto::BackgroundComponent::Clear(BackgroundComponent *this)

{
  long *plVar1;
  
                    // try { // try from 0041c21c to 0051c22f has its CatchHandler @ 0041c400
  if ((((byte)this[0x18] & 1) != 0) &&
     (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_texture_name_)) {
                    // try { // try from 0041c230 to 0051c247 has its CatchHandler @ 0041c394
    FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}



// Caver::Proto::BackgroundComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::BackgroundComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:264934-264988 (impl)
// address: 0x0025ed8d
undefined8 __thiscall
Caver::Proto::BackgroundComponent::MergePartialFromCodedStream
          (BackgroundComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  string *psVar5;
  
  do {
                    // try { // try from 0041c284 to 0051c423 has its CatchHandler @ 0041c154
    while ((pbVar1 = *(byte **)(param_1 + 8), pbVar1 < *(byte **)(param_1 + 0x10) &&
           (bVar2 = *pbVar1, -1 < (char)bVar2))) {
      uVar3 = (uint)bVar2;
      *(uint *)(param_1 + 0x20) = (uint)bVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
      if (bVar2 == 10) goto LAB_0041c2dc;
LAB_0041c2a4:
      if ((uVar3 == 0) || ((uVar3 & 7) == 4)) {
        return 1;
      }
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
    }
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 10) goto LAB_0041c2a4;
LAB_0041c2dc:
    psVar5 = *(string **)(this + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (psVar5 == (string *)&_default_texture_name_) {
      psVar5 = operator_new(8);
      *(undefined1 **)psVar5 = &DAT_007fd2f8;
      *(string **)(this + 0x10) = psVar5;
    }
    uVar4 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar5);
    if ((uVar4 & 1) == 0) {
      return 0;
    }
    if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      param_1[0x24] = (CodedInputStream)0x1;
                    // catch() { ... } // from try @ 0041c26c with catch @ 0041c34c
      return 1;
    }
  } while( true );
}



// Caver::Proto::BackgroundComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::BackgroundComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:264989-265001 (impl)
// const

void __thiscall
Caver::Proto::BackgroundComponent::SerializeWithCachedSizes
          (BackgroundComponent *this,CodedOutputStream *param_1)

{
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
  return;
}


// Caver::Proto::BackgroundComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:265039-265046 (impl)
// address: 0x0025ee7b
void Caver::Proto::BackgroundComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  BackgroundComponent *in_x1;
  
  MergeFrom((BackgroundComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::BackgroundComponent::CopyFrom(Caver::Proto::BackgroundComponent const&)
// source: libswordigo_v1.4.12.so.c:265052-265079 (impl)
// address: 0x0025ee7f
void __thiscall
Caver::Proto::BackgroundComponent::CopyFrom(BackgroundComponent *this,BackgroundComponent *param_1)

{
  if (param_1 != this) {
                    // catch() { ... } // from try @ 0041c21c with catch @ 0041c400
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
                    // try { // try from 0041c424 to 0051c4ab has its CatchHandler @ 0041c4b4
  return;
}



// Caver::Proto::BackgroundComponent::IsInitialized() const

undefined8 Caver::Proto::BackgroundComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::BackgroundComponent::Swap(Caver::Proto::BackgroundComponent*)



// Caver::Proto::BackgroundComponent::Swap(Caver::Proto::BackgroundComponent*)
// source: libswordigo_v1.4.12.so.c:265080-265099 (impl)
// address: 0x0025eea5
void __thiscall
Caver::Proto::BackgroundComponent::Swap(BackgroundComponent *this,BackgroundComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


