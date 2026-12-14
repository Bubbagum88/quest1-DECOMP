package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbBloksEvents {
    public static final int BIND = 123803670;
    public static final int COMPONENTS_CALCULATE_LAYOUT_STATE = 123809656;
    public static final int COMPONENTS_MOUNT = 123806549;
    public static final int CREATE_CONTEXT = 123811467;
    public static final short MODULE_ID = 1889;
    public static final int NT_CHILD_TREE_LAYOUT = 123803972;
    public static final int NT_PARSE = 123807626;
    public static final int PARSE = 123805789;
    public static final int RENDER_CORE_TREE_LAYOUT = 123806524;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6166) {
            return "FB_BLOKS_EVENTS_BIND";
        }
        if (moduleInternalMarkerId == 6468) {
            return "FB_BLOKS_EVENTS_NT_CHILD_TREE_LAYOUT";
        }
        if (moduleInternalMarkerId == 8285) {
            return "FB_BLOKS_EVENTS_PARSE";
        }
        if (moduleInternalMarkerId == 9020) {
            return "FB_BLOKS_EVENTS_RENDER_CORE_TREE_LAYOUT";
        }
        if (moduleInternalMarkerId == 9045) {
            return "FB_BLOKS_EVENTS_COMPONENTS_MOUNT";
        }
        if (moduleInternalMarkerId == 10122) {
            return "FB_BLOKS_EVENTS_NT_PARSE";
        }
        if (moduleInternalMarkerId == 12152) {
            return "FB_BLOKS_EVENTS_COMPONENTS_CALCULATE_LAYOUT_STATE";
        }
        if (moduleInternalMarkerId == 13963) {
            return "FB_BLOKS_EVENTS_CREATE_CONTEXT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
