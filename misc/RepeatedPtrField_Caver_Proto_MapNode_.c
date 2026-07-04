// google::protobuf::RepeatedPtrField<Caver::Proto::MapNode>::Add()
// source: libswordigo_v1.4.12.so.c:218353-218394 (impl)
undefined8 * __thiscall google::protobuf::RepeatedPtrField<>::Add(RepeatedPtrField<> *this)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 8);
  iVar2 = *(int *)(this + 0xc);
  if (iVar3 < iVar2) {
    *(int *)(this + 8) = iVar3 + 1;
    puVar1 = *(undefined8 **)(*(long *)this + (long)iVar3 * 8);
  }
  else {
    if (iVar2 == *(int *)(this + 0x10)) {
      internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)this,iVar2 + 1);
      iVar3 = *(int *)(this + 8);
      iVar2 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar2 + 1;
    puVar1 = operator_new(0x88);
    puVar1[5] = puVar1 + 8;
    puVar1[6] = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined4 *)(puVar1 + 7) = 4;
    puVar1[2] = 0;
    puVar1[0xe] = &Caver::Proto::MapNode::_default_music_;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined1 *)((long)puVar1 + 100) = 0;
    *(undefined4 *)(puVar1 + 0xd) = 0;
    *(undefined1 *)(puVar1 + 0xf) = 0;
    *(undefined4 *)((long)puVar1 + 0x7c) = 0;
    *(undefined1 *)(puVar1 + 0x10) = 0;
    *puVar1 = &PTR__MapNode_007c6688;
    puVar1[4] = &Caver::Proto::MapNode::_default_title_;
    puVar1[3] = &Caver::Proto::MapNode::_default_level_name_;
    *(undefined4 *)((long)puVar1 + 0x84) = 0;
    *(int *)(this + 8) = iVar3 + 1;
    *(undefined8 **)(*(long *)this + (long)iVar3 * 8) = puVar1;
  }
  return puVar1;
}


