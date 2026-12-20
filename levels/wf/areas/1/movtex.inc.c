static Movtex wf_area_1_movtex_water_50[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-8000, -8000),
    MOV_TEX_4_BOX_TRIS(8000, -8000),
    MOV_TEX_4_BOX_TRIS(8000, 8000),
    MOV_TEX_4_BOX_TRIS(-8000, 8000),
    MOV_TEX_ROT(ROTATE_CLOCKWISE),
    MOV_TEX_ALPHA(256),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

static Movtex wf_area_1_movtex_water_51[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-8000, -8000),
    MOV_TEX_4_BOX_TRIS(8000, -8000),
    MOV_TEX_4_BOX_TRIS(8000, 8000),
    MOV_TEX_4_BOX_TRIS(-8000, 8000),
    MOV_TEX_ROT(ROTATE_CLOCKWISE),
    MOV_TEX_ALPHA(256),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection wf_area_1_water_manual_collection[] = {
    { 50, wf_area_1_movtex_water_50 },
    { 51, wf_area_1_movtex_water_51 },
    { -1, NULL },
};

