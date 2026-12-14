package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BloksScreens {
    public static final int BLOKS_EXAMPLE_TTI = 719988411;
    public static final int BLOKS_SCREEN_TTI = 719983200;
    public static final int BLOKS_SCREEN_TTRC = 720000263;
    public static final int EXCEPTION = 719993749;
    public static final short MODULE_ID = 10986;
    public static final int NETWORK_STATS_AIS = 719990839;
    public static final int PAYLOAD = 719981023;
    public static final int SIMPLE_TAIL_LOAD = 719982566;
    public static final int TAIL_LOAD = 719994349;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2527) {
            return "BLOKS_SCREENS_PAYLOAD";
        }
        if (moduleInternalMarkerId == 4070) {
            return "BLOKS_SCREENS_SIMPLE_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 4704) {
            return "BLOKS_SCREENS_BLOKS_SCREEN_TTI";
        }
        if (moduleInternalMarkerId == 9915) {
            return "BLOKS_SCREENS_BLOKS_EXAMPLE_TTI";
        }
        if (moduleInternalMarkerId == 12343) {
            return "BLOKS_SCREENS_NETWORK_STATS_AIS";
        }
        if (moduleInternalMarkerId == 15253) {
            return "BLOKS_SCREENS_EXCEPTION";
        }
        if (moduleInternalMarkerId == 15853) {
            return "BLOKS_SCREENS_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 21767) {
            return "BLOKS_SCREENS_BLOKS_SCREEN_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
