// google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<Caver::Proto::Component>::TypeHandler>()
// source: libswordigo_v1.4.12.so.c:299889-300085 (impl)
Type * __thiscall
google::protobuf::internal::RepeatedPtrFieldBase::Add<>(RepeatedPtrFieldBase *this)

{
  int iVar1;
  int iVar2;
  Type *pTVar3;
  
  iVar1 = *(int *)(this + 8);
  iVar2 = *(int *)(this + 0xc);
                    // try { // try from 0043dad8 to 0053daff has its CatchHandler @ 0043db10
  if (iVar1 < iVar2) {
    *(int *)(this + 8) = iVar1 + 1;
    pTVar3 = *(Type **)(*(long *)this + (long)iVar1 * 8);
  }
  else {
                    // try { // try from 0043db00 to 0053db13 has its CatchHandler @ 0043da84
    if (iVar2 == *(int *)(this + 0x10)) {
      Reserve(this,iVar2 + 1);
                    // catch() { ... } // from try @ 0043dad8 with catch @ 0043db10
      iVar2 = *(int *)(this + 0xc);
    }
                    // try { // try from 0043db14 to 0053db1b has its CatchHandler @ 0043db24
                    // try { // try from 0043db1c to 0053db27 has its CatchHandler @ 0043da84
    *(int *)(this + 0xc) = iVar2 + 1;
    pTVar3 = operator_new(0x60);
                    // catch() { ... } // from try @ 0043db14 with catch @ 0043db24
                    // catch() { ... } // from try @ 0043dbc8 with catch @ 0043db28
    *(undefined ***)pTVar3 = &PTR__Component_007c7290;
    ExtensionSet::ExtensionSet((ExtensionSet *)(pTVar3 + 8));
    *(undefined4 *)(pTVar3 + 0x38) = 0;
    *(undefined8 *)(pTVar3 + 0x48) = 0;
    *(undefined4 *)(pTVar3 + 0x58) = 0;
    *(undefined8 **)(pTVar3 + 0x40) = &Caver::Proto::Component::_default_class_name_;
    *(undefined8 **)(pTVar3 + 0x50) = &Caver::Proto::Component::_default_label_;
    iVar1 = *(int *)(this + 8);
    *(int *)(this + 8) = iVar1 + 1;
    *(Type **)(*(long *)this + (long)iVar1 * 8) = pTVar3;
  }
                    // try { // try from 0043db7c to 0053dba3 has its CatchHandler @ 0043dbbc
  return pTVar3;
}



// void 
// google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<Caver::Proto::SceneObjectGroup>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase
// const&)

void __thiscall
google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<>
          (RepeatedPtrFieldBase *this,RepeatedPtrFieldBase *param_1)

{
  SceneObjectGroup *this_00;
  int iVar1;
  SceneObjectGroup *pSVar2;
  long lVar3;
  int iVar4;
  
                    // try { // try from 0043dba4 to 0053dbab has its CatchHandler @ 0043dbd0
                    // catch() { ... } // from try @ 0043db7c with catch @ 0043dbbc
                    // try { // try from 0043dbc0 to 0053dbc7 has its CatchHandler @ 0043dbcc
                    // try { // try from 0043dbc8 to 0053dbe3 has its CatchHandler @ 0043db28
                    // catch() { ... } // from try @ 0043dbc0 with catch @ 0043dbcc
                    // catch() { ... } // from try @ 0043dba4 with catch @ 0043dbd0
  Reserve(this,*(int *)(param_1 + 8) + *(int *)(this + 8));
  if (0 < *(int *)(param_1 + 8)) {
                    // try { // try from 0043dbe4 to 0053dbff has its CatchHandler @ 0043dbe4
                    // catch() { ... } // from try @ 0043dbe4 with catch @ 0043dbe4
                    // catch() { ... } // from try @ 0043dc04 with catch @ 0043dbe4
    lVar3 = 0;
    do {
                    // try { // try from 0043dc00 to 0053dc03 has its CatchHandler @ 0043dc5c
      iVar4 = *(int *)(this + 8);
      iVar1 = *(int *)(this + 0xc);
                    // try { // try from 0043dc04 to 0053dc6f has its CatchHandler @ 0043dbe4
      pSVar2 = *(SceneObjectGroup **)(*(long *)param_1 + lVar3 * 8);
      if (iVar4 < iVar1) {
        *(int *)(this + 8) = iVar4 + 1;
        this_00 = *(SceneObjectGroup **)(*(long *)this + (long)iVar4 * 8);
      }
      else {
        if (iVar1 == *(int *)(this + 0x10)) {
          Reserve(this,iVar1 + 1);
          iVar4 = *(int *)(this + 8);
          iVar1 = *(int *)(this + 0xc);
        }
        *(int *)(this + 0xc) = iVar1 + 1;
        this_00 = operator_new(0x68);
        *(undefined ***)this_00 = &PTR__SceneObjectGroup_007c7470;
                    // catch() { ... } // from try @ 0043dc00 with catch @ 0043dc5c
        *(SceneObjectGroup **)(this_00 + 0x18) = this_00 + 0x30;
        *(undefined8 *)(this_00 + 0x20) = 0;
        *(undefined4 *)(this_00 + 0x28) = 4;
        *(undefined4 *)(this_00 + 8) = 0;
        *(undefined2 *)(this_00 + 0x50) = 0;
        this_00[0x52] = (SceneObjectGroup)0x0;
        *(undefined8 *)(this_00 + 0x58) = 0;
        *(undefined8 **)(this_00 + 0x10) = &Caver::Proto::SceneObjectGroup::_default_identifier_;
        *(undefined4 *)(this_00 + 0x60) = 0;
        *(int *)(this + 8) = iVar4 + 1;
        *(SceneObjectGroup **)(*(long *)this + (long)iVar4 * 8) = this_00;
      }
      Caver::Proto::SceneObjectGroup::MergeFrom(this_00,pSVar2);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(param_1 + 8));
  }
  return;
}



// void 
// google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<Caver::Proto::Mesh>::TypeHandler>(google::protobuf::internal::RepeatedPtrFieldBase
// const&)

void __thiscall
google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<>
          (RepeatedPtrFieldBase *this,RepeatedPtrFieldBase *param_1)

{
  Mesh *this_00;
  int iVar1;
  Mesh *pMVar2;
  long lVar3;
  int iVar4;
  
                    // catch() { ... } // from try @ 0043dd20 with catch @ 0043dcf0
  Reserve(this,*(int *)(param_1 + 8) + *(int *)(this + 8));
  if (0 < *(int *)(param_1 + 8)) {
                    // try { // try from 0043dd0c to 0053dd1f has its CatchHandler @ 0043dd44
    lVar3 = 0;
                    // try { // try from 0043dd20 to 0053dd47 has its CatchHandler @ 0043dcf0
    do {
      iVar4 = *(int *)(this + 8);
      iVar1 = *(int *)(this + 0xc);
      pMVar2 = *(Mesh **)(*(long *)param_1 + lVar3 * 8);
                    // catch() { ... } // from try @ 0043dd0c with catch @ 0043dd44
      if (iVar4 < iVar1) {
                    // catch() { ... } // from try @ 0043dd74 with catch @ 0043dd54
                    // catch() { ... } // from try @ 0043ddd8 with catch @ 0043dd54
        *(int *)(this + 8) = iVar4 + 1;
        this_00 = *(Mesh **)(*(long *)this + (long)iVar4 * 8);
      }
      else {
        if (iVar1 == *(int *)(this + 0x10)) {
                    // try { // try from 0043dd6c to 0053dd73 has its CatchHandler @ 0043dda4
                    // try { // try from 0043dd74 to 0053ddab has its CatchHandler @ 0043dd54
          Reserve(this,iVar1 + 1);
          iVar4 = *(int *)(this + 8);
          iVar1 = *(int *)(this + 0xc);
        }
        *(int *)(this + 0xc) = iVar1 + 1;
        this_00 = operator_new(0xa8);
        *(undefined ***)this_00 = &PTR__Mesh_007c9d38;
        *(undefined8 *)(this_00 + 0x38) = 0;
        *(undefined4 *)(this_00 + 0x40) = 4;
        *(undefined8 *)(this_00 + 8) = 0;
                    // catch() { ... } // from try @ 0043dd6c with catch @ 0043dda4
        *(undefined4 *)(this_00 + 0x10) = 0;
        *(undefined8 *)(this_00 + 0x18) = 0;
        *(undefined8 *)(this_00 + 0x20) = 0;
                    // try { // try from 0043ddac to 0053ddb3 has its CatchHandler @ 0043ddc0
        *(undefined8 *)(this_00 + 0x80) = 0;
        *(undefined8 *)(this_00 + 0x88) = 0;
        *(undefined8 *)(this_00 + 0x70) = 0;
        *(undefined8 *)(this_00 + 0x78) = 0;
        *(undefined8 *)(this_00 + 0x68) = 0;
        *(undefined8 **)(this_00 + 0x98) = &Caver::Proto::Mesh::_default_index_data_;
        *(undefined8 **)(this_00 + 0x90) = &Caver::Proto::Mesh::_default_vertex_data_;
                    // try { // try from 0043ddbc to 0053ddbf has its CatchHandler @ 0043ddd0
        *(undefined8 *)(this_00 + 0x28) = 0;
        *(Mesh **)(this_00 + 0x30) = this_00 + 0x48;
                    // catch() { ... } // from try @ 0043ddac with catch @ 0043ddc0
        *(undefined4 *)(this_00 + 0xa0) = 0;
        *(int *)(this + 8) = iVar4 + 1;
                    // catch() { ... } // from try @ 0043ddbc with catch @ 0043ddd0
        *(Mesh **)(*(long *)this + (long)iVar4 * 8) = this_00;
      }
                    // try { // try from 0043ddd4 to 0053ddd7 has its CatchHandler @ 0043dde0
                    // try { // try from 0043ddd8 to 0053dde3 has its CatchHandler @ 0043dd54
      Caver::Proto::Mesh::MergeFrom(this_00,pMVar2);
                    // catch() { ... } // from try @ 0043ddd4 with catch @ 0043dde0
      lVar3 = lVar3 + 1;
                    // catch() { ... } // from try @ 0043de04 with catch @ 0043dde8
    } while (lVar3 < *(int *)(param_1 + 8));
  }
                    // try { // try from 0043ddfc to 0053de03 has its CatchHandler @ 0043de20
                    // try { // try from 0043de04 to 0053de33 has its CatchHandler @ 0043dde8
  return;
}



// Caver::ConfigureOverlayViewController::ConfigureOverlayViewController()



