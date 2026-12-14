package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LoomInternal {
    public static final int ERODING_CONTINENTS = 323485697;
    public static final int EXPLORING_TRADE_ROUTES = 323497969;
    public static final int FILLING_OCEAN = 323489165;
    public static final int INTEGRATING_CURVES = 323500795;
    public static final short MODULE_ID = 4936;
    public static final int RETICULATING_SPLINES = 323485699;
    public static final int SEARCHING_FOR_LLAMAS = 323485698;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LOOM_INTERNAL_ERODING_CONTINENTS";
        }
        if (moduleInternalMarkerId == 2) {
            return "LOOM_INTERNAL_SEARCHING_FOR_LLAMAS";
        }
        if (moduleInternalMarkerId == 3) {
            return "LOOM_INTERNAL_RETICULATING_SPLINES";
        }
        if (moduleInternalMarkerId == 3469) {
            return "LOOM_INTERNAL_FILLING_OCEAN";
        }
        if (moduleInternalMarkerId == 12273) {
            return "LOOM_INTERNAL_EXPLORING_TRADE_ROUTES";
        }
        if (moduleInternalMarkerId == 15099) {
            return "LOOM_INTERNAL_INTEGRATING_CURVES";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
