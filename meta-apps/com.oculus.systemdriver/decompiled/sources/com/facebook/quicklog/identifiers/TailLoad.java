package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TailLoad {
    public static final int DEFAULT_TAIL_LOAD_ANDROID = 1012343311;
    public static final short MODULE_ID = 15447;
    public static final int SIMPLE_HORIZONTAL_TAIL_LOAD_ANDROID = 1012347448;
    public static final int SIMPLE_TAIL_LOAD_ANDROID = 1012337920;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3328) {
            return "TAIL_LOAD_SIMPLE_TAIL_LOAD_ANDROID";
        }
        if (moduleInternalMarkerId == 8719) {
            return "TAIL_LOAD_DEFAULT_TAIL_LOAD_ANDROID";
        }
        if (moduleInternalMarkerId == 12856) {
            return "TAIL_LOAD_SIMPLE_HORIZONTAL_TAIL_LOAD_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
