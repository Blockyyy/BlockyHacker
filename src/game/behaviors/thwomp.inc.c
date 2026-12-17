// thwomp.inc.c

#define GRINDEL_THWOMP_SCALE 1.4f

enum GrindelThwompFaces {
    GRINDEL_THWOMP_FACE_NORMAL,
    GRINDEL_THWOMP_FACE_BEFORE_SNEEZE,
    GRINDEL_THWOMP_FACE_AFTER_SNEEZE,
};

static void grindel_thwomp_set_scale(f32 x, f32 y, f32 z) {
    obj_scale_xyz(o, x * GRINDEL_THWOMP_SCALE, y * GRINDEL_THWOMP_SCALE, z * GRINDEL_THWOMP_SCALE);
}

static void grindel_thwomp_set_stretch(f32 stretch) {
    f32 xz = 1.0f - stretch * 0.5f;
    grindel_thwomp_set_scale(xz, 1.0f + stretch, xz);
}

void grindel_thwomp_act_on_ground(void) {
    if (o->oTimer == 0) {
        o->oThwompRandomTimer = random_float() * 30 + 50;
        grindel_thwomp_set_stretch(0.0f);
        o->oAnimState = GRINDEL_THWOMP_FACE_NORMAL;
    }
    if (o->oTimer > o->oThwompRandomTimer) {
        o->oAction = GRINDEL_THWOMP_ACT_INHALE;
    }
}

void grindel_thwomp_act_inhale(void) {
    f32 t = (f32) o->oTimer / 30;
    f32 hitch = sins(o->oTimer * 0x1000);
    f32 stretch = 0.16f * t * t + 0.04f * hitch * hitch;

    if (t > 0.6f) {
        stretch += ((o->oTimer & 1) ? 0.02f : -0.02f) * (t - 0.6f) / 0.4f;
    }

    o->oAnimState = GRINDEL_THWOMP_FACE_BEFORE_SNEEZE;
    grindel_thwomp_set_stretch(stretch);

    if (o->oTimer >= 30) {
        o->oAction = GRINDEL_THWOMP_ACT_SNEEZE;
    }
}

void grindel_thwomp_act_sneeze(void) {
    if (o->oTimer < 5) {
        grindel_thwomp_set_stretch(-0.2f);
        return;
    }

    o->oVelY = 60 + o->oBehParams2ndByte;
    o->oAnimState = GRINDEL_THWOMP_FACE_AFTER_SNEEZE;

    spawn_mist_particles();
    if (o->oDistanceToMario < 1500.0f) {
        cur_obj_play_sound_2(SOUND_OBJ_SNUFIT_SHOOT);
    }
    o->oAction = GRINDEL_THWOMP_ACT_RISING;
}

void grindel_thwomp_act_airborne(void) {
    f32 gravity = (ABS(o->oVelY) < 12) ? -1.2 : -3;
    f32 stretch;

    o->oVelY += gravity;
    if (o->oVelY < -70) {
        o->oVelY = -70;
    }
    o->oPosY += o->oVelY;

    stretch = ABS(o->oVelY) * 0.003f;
    if (stretch > 0.18f) {
        stretch = 0.18f;
    }
    grindel_thwomp_set_stretch(stretch);

    if (o->oPosY < o->oHomeY) {
        o->oPosY = o->oHomeY;
        o->oVelY = 0.0f;
        o->oAction = GRINDEL_THWOMP_ACT_LAND;
    }
}

void grindel_thwomp_act_land(void) {
    f32 decay = 1.0f - (f32) o->oTimer / 14;

    if (o->oTimer == 0 && o->oDistanceToMario < 1500.0f) {
        cur_obj_shake_screen(SHAKE_POS_SMALL);
        cur_obj_play_sound_2(SOUND_OBJ_THWOMP);
    }
    if (o->oTimer == 6) {
        o->oAnimState = GRINDEL_THWOMP_FACE_NORMAL;
    }

    grindel_thwomp_set_stretch(-0.22f * decay * coss(o->oTimer * 0x1800));

    if (o->oTimer >= 14) {
        o->oAction = GRINDEL_THWOMP_ACT_ON_GROUND;
    }
}

ObjActionFunc sGrindelThwompActions[] = {
    grindel_thwomp_act_on_ground,
    grindel_thwomp_act_inhale,
    grindel_thwomp_act_sneeze,
    grindel_thwomp_act_airborne,
    grindel_thwomp_act_land,
};

void bhv_grindel_thwomp_loop(void) {
    cur_obj_call_action_function(sGrindelThwompActions);
}
