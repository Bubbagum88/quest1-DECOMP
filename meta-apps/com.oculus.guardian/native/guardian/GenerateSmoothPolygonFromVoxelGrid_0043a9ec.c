// libguardian.so  0043a9ec  depth=2
// calls GenerateSmoothPolygonFromVoxelGrid

/* OVR::Guardian::PaintBuffers::GenerateSmoothPolygonFromVoxelGrid(std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > >&) */

void __thiscall
OVR::Guardian::PaintBuffers::GenerateSmoothPolygonFromVoxelGrid(PaintBuffers *this,vector *param_1)

{
  MarchingSquares::GenerateSmoothPolygonFromVoxelGrid
            ((uchar *)this,*(int *)(this + 0xa0000),*(int *)(this + 0xa0004),
             *(int *)(this + 0xa0008),*(int *)(this + 0xa000c),0x100,0x100,param_1);
  return;
}

