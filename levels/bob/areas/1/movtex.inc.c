static Movtex bob_area_1_movtex_water_51[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-15000, -5000),
    MOV_TEX_4_BOX_TRIS(5000, -5000),
    MOV_TEX_4_BOX_TRIS(5000, 20000),
    MOV_TEX_4_BOX_TRIS(-15000, 20000),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(127),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

static Movtex bob_area_1_movtex_water_52[] = {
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

const struct MovtexQuadCollection bob_area_1_water_manual_collection[] = {
    { 51, bob_area_1_movtex_water_51 },
    { 52, bob_area_1_movtex_water_52 },
    { -1, NULL },
};

