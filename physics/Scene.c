// Caver::Scene::SetBounds(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:478222-478240 (impl)
// address: 0x002e9cd1
void __thiscall Caver::Scene::SetBounds(Scene *this,Rectangle *param_1)

{
  undefined8 uVar1;
  
                    // catch() { ... } // from try @ 005644f4 with catch @ 00564518
  uVar1 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x98) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x90) = uVar1;
                    // catch() { ... } // from try @ 00564640 with catch @ 00564534
                    // catch() { ... } // from try @ 005647ec with catch @ 00564534
  if ((*(float *)(this + 0x98) < 0.01) || (*(float *)(this + 0x9c) < 0.01)) {
    *(undefined8 *)(this + 0x98) = 0x447a0000447a0000;
    *(undefined8 *)(this + 0x90) = 0;
  }
  SceneGrid::SetBounds((SceneGrid *)(this + 0x360),(Rectangle *)(this + 0x90));
  SceneGrid::SetBounds((SceneGrid *)(this + 0x3a0),(Rectangle *)(this + 0x90));
  return;
}


// Caver::Scene::UpdateCollisionShapeWorldBounds(Caver::CollisionShapeComponent*)
// source: libswordigo_v1.4.12.so.c:479066-479088 (impl)
// address: 0x002ea3dd
void __thiscall
Caver::Scene::UpdateCollisionShapeWorldBounds(Scene *this,CollisionShapeComponent *param_1)

{
                    // try { // try from 0056591c to 0066591f has its CatchHandler @ 00565b80
  CollisionShapeComponent::UpdateWorldAABB(param_1);
                    // try { // try from 00565940 to 0066594b has its CatchHandler @ 00565b44
  if (*(long *)(param_1 + 400) != 0) {
    SceneGrid::MoveObject
              ((SceneGrid *)(this + 0x3a0),(SceneGridEntry *)(param_1 + 400),
               (Rectangle *)(param_1 + 0x168),0.0);
    return;
  }
  SceneGrid::AddObject
            ((SceneGrid *)(this + 0x3a0),(SceneGridEntry *)(param_1 + 400),
             (Rectangle *)(param_1 + 0x168),0.0);
  return;
}



// Caver::Scene::Update(float)



