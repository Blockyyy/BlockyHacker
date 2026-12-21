Vtx fellflag_003_offset_mesh_layer_1_vtx_0[5] = {
	{{{0, 0, 0}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{0, 0, 480}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0xFF}}},
	{{{460, 0, 360}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0xFF}}},
	{{{460, 0, -359}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{0, 0, -479}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
};

Gfx fellflag_003_offset_mesh_layer_1_tri_0[] = {
	gsSPVertex(fellflag_003_offset_mesh_layer_1_vtx_0 + 0, 5, 0),
	gsSP2Triangles(0, 1, 2, 0, 3, 4, 0, 0),
	gsSPEndDisplayList(),
};

Vtx fellflag_003_offset_mesh_layer_1_vtx_1[3] = {
	{{{460, 0, 360}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{460, 0, -359}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{0, 0, 0}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
};

Gfx fellflag_003_offset_mesh_layer_1_tri_1[] = {
	gsSPVertex(fellflag_003_offset_mesh_layer_1_vtx_1 + 0, 3, 0),
	gsSP1Triangle(0, 1, 2, 0),
	gsSPEndDisplayList(),
};

Vtx fellflag_004_offset_mesh_layer_1_vtx_0[4] = {
	{{{0, 0, 360}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{460, 0, 240}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{460, 0, -239}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{0, 0, -359}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0xFF}}},
};

Gfx fellflag_004_offset_mesh_layer_1_tri_0[] = {
	gsSPVertex(fellflag_004_offset_mesh_layer_1_vtx_0 + 0, 4, 0),
	gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
	gsSPEndDisplayList(),
};

Vtx fellflag_005_offset_mesh_layer_1_vtx_0[4] = {
	{{{0, 0, 240}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{345, 0, 150}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{345, 0, -149}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{0, 0, -239}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0xFF}}},
};

Gfx fellflag_005_offset_mesh_layer_1_tri_0[] = {
	gsSPVertex(fellflag_005_offset_mesh_layer_1_vtx_0 + 0, 4, 0),
	gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
	gsSPEndDisplayList(),
};

Vtx fellflag_006_offset_mesh_layer_1_vtx_0[4] = {
	{{{0, 0, 150}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{287, 0, 75}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{287, 0, -74}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{0, 0, -149}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0xFF}}},
};

Gfx fellflag_006_offset_mesh_layer_1_tri_0[] = {
	gsSPVertex(fellflag_006_offset_mesh_layer_1_vtx_0 + 0, 4, 0),
	gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
	gsSPEndDisplayList(),
};

Vtx fellflag_007_offset_mesh_layer_1_vtx_0[3] = {
	{{{0, 0, 75}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{287, 0, 0}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
	{{{0, 0, -74}, 0, {0, 0}, {0x00, 0x7F, 0x00, 0x00}}},
};

Gfx fellflag_007_offset_mesh_layer_1_tri_0[] = {
	gsSPVertex(fellflag_007_offset_mesh_layer_1_vtx_0 + 0, 3, 0),
	gsSP1Triangle(0, 1, 2, 0),
	gsSPEndDisplayList(),
};


Gfx mat_fellflag_f3dlite_material_025[] = {
	gsSPClearGeometryMode(G_CULL_BACK),
	gsSPLightColor(LIGHT_1, 0xFFFFFFFF),
	gsSPLightColor(LIGHT_2, 0x7F7F7FFF),
	gsDPPipeSync(),
	gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
	gsDPSetAlphaDither(G_AD_NOISE),
	gsSPTexture(65535, 65535, 0, 0, 1),
	gsSPEndDisplayList(),
};

Gfx mat_revert_fellflag_f3dlite_material_025[] = {
	gsSPSetGeometryMode(G_CULL_BACK),
	gsDPPipeSync(),
	gsDPSetAlphaDither(G_AD_DISABLE),
	gsSPEndDisplayList(),
};

Gfx mat_fellflag_f3dlite_material_026[] = {
	gsSPClearGeometryMode(G_CULL_BACK),
	gsSPLightColor(LIGHT_1, 0x0D0D0DFF),
	gsSPLightColor(LIGHT_2, 0x000000FF),
	gsDPPipeSync(),
	gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
	gsDPSetAlphaDither(G_AD_NOISE),
	gsSPTexture(65535, 65535, 0, 0, 1),
	gsSPEndDisplayList(),
};

Gfx mat_revert_fellflag_f3dlite_material_026[] = {
	gsSPSetGeometryMode(G_CULL_BACK),
	gsDPPipeSync(),
	gsDPSetAlphaDither(G_AD_DISABLE),
	gsSPEndDisplayList(),
};

Gfx fellflag_003_offset_mesh_layer_1[] = {
	gsSPDisplayList(mat_fellflag_f3dlite_material_025),
	gsSPDisplayList(fellflag_003_offset_mesh_layer_1_tri_0),
	gsSPDisplayList(mat_revert_fellflag_f3dlite_material_025),
	gsSPDisplayList(mat_fellflag_f3dlite_material_026),
	gsSPDisplayList(fellflag_003_offset_mesh_layer_1_tri_1),
	gsSPDisplayList(mat_revert_fellflag_f3dlite_material_026),
	gsSPEndDisplayList(),
};

Gfx fellflag_004_offset_mesh_layer_1[] = {
	gsSPDisplayList(mat_fellflag_f3dlite_material_026),
	gsSPDisplayList(fellflag_004_offset_mesh_layer_1_tri_0),
	gsSPDisplayList(mat_revert_fellflag_f3dlite_material_026),
	gsSPEndDisplayList(),
};

Gfx fellflag_005_offset_mesh_layer_1[] = {
	gsSPDisplayList(mat_fellflag_f3dlite_material_026),
	gsSPDisplayList(fellflag_005_offset_mesh_layer_1_tri_0),
	gsSPDisplayList(mat_revert_fellflag_f3dlite_material_026),
	gsSPEndDisplayList(),
};

Gfx fellflag_006_offset_mesh_layer_1[] = {
	gsSPDisplayList(mat_fellflag_f3dlite_material_026),
	gsSPDisplayList(fellflag_006_offset_mesh_layer_1_tri_0),
	gsSPDisplayList(mat_revert_fellflag_f3dlite_material_026),
	gsSPEndDisplayList(),
};

Gfx fellflag_007_offset_mesh_layer_1_with_revert[] = {
	gsSPDisplayList(mat_fellflag_f3dlite_material_026),
	gsSPDisplayList(fellflag_007_offset_mesh_layer_1_tri_0),
	gsSPDisplayList(mat_revert_fellflag_f3dlite_material_026),
	gsDPPipeSync(),
	gsSPSetGeometryMode(G_LIGHTING),
	gsSPClearGeometryMode(G_TEXTURE_GEN),
	gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
	gsSPTexture(65535, 65535, 0, 0, 0),
	gsDPSetEnvColor(255, 255, 255, 255),
	gsDPSetAlphaCompare(G_AC_NONE),
	gsSPEndDisplayList(),
};

