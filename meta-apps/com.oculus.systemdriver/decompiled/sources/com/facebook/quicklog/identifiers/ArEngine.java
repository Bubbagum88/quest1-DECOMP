package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArEngine {
    public static final int FC_BLOCK_CYCLE = 15927164;
    public static final int FC_EFFECT_INITIALIZATION = 15941335;
    public static final int FC_EFFECT_RENDER = 15933896;
    public static final int FC_FRAME_CYCLE = 15939234;
    public static final int INPUT_LATENCY = 15930546;
    public static final short MODULE_ID = 243;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1916) {
            return "AR_ENGINE_FC_BLOCK_CYCLE";
        }
        if (moduleInternalMarkerId == 5298) {
            return "AR_ENGINE_INPUT_LATENCY";
        }
        if (moduleInternalMarkerId == 8648) {
            return "AR_ENGINE_FC_EFFECT_RENDER";
        }
        if (moduleInternalMarkerId == 13986) {
            return "AR_ENGINE_FC_FRAME_CYCLE";
        }
        if (moduleInternalMarkerId == 16087) {
            return "AR_ENGINE_FC_EFFECT_INITIALIZATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
