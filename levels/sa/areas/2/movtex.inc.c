static Movtex sa_area_2_movtex_water_0[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-2500, -2500),
    MOV_TEX_4_BOX_TRIS(2500, -2500),
    MOV_TEX_4_BOX_TRIS(2500, 2500),
    MOV_TEX_4_BOX_TRIS(-2500, 2500),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(TEXTURE_JRB_WATER),
    MOV_TEX_END(),
};

static Movtex sa_area_2_movtex_water_51[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-8192, -8192),
    MOV_TEX_4_BOX_TRIS(8192, -8192),
    MOV_TEX_4_BOX_TRIS(8192, 8192),
    MOV_TEX_4_BOX_TRIS(-8192, 8192),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(79),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection sa_area_2_water_manual_collection[] = {
    { 0, sa_area_2_movtex_water_0 },
    { 51, sa_area_2_movtex_water_51 },
    { -1, NULL },
};

