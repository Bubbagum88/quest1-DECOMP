package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteSpatialStuckness {
    public static final int FBLITE_ATTEMPT_NAVIGATION_TO_DEAD_END = 771239176;
    public static final int FBLITE_CALCULATE_LINKED_COMPONENT = 771240153;
    public static final int FBLITE_FOCUS_CHANGE_AFTER_SCREEN_UPDATE = 771229851;
    public static final int FBLITE_FOCUS_THRESHOLD_EXCEEDED = 771236096;
    public static final int FBLITE_NAVIGATE_TO_DEAD_END = 771232213;
    public static final int FBLITE_PREPARE_GRAPH = 771231373;
    public static final int FBLITE_SCROLL_WITHOUT_FOCUS_CHANGE = 771235770;
    public static final int FBLITE_SPATIAL_FOCUS_CHANGE = 771228976;
    public static final int FBLITE_SYSTEM_CURSOR_ON_SPATIAL = 771238821;
    public static final short MODULE_ID = 11768;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1328) {
            return "FBLITE_SPATIAL_STUCKNESS_FBLITE_SPATIAL_FOCUS_CHANGE";
        }
        if (moduleInternalMarkerId == 2203) {
            return "FBLITE_SPATIAL_STUCKNESS_FBLITE_FOCUS_CHANGE_AFTER_SCREEN_UPDATE";
        }
        if (moduleInternalMarkerId == 3725) {
            return "FBLITE_SPATIAL_STUCKNESS_FBLITE_PREPARE_GRAPH";
        }
        if (moduleInternalMarkerId == 4565) {
            return "FBLITE_SPATIAL_STUCKNESS_FBLITE_NAVIGATE_TO_DEAD_END";
        }
        if (moduleInternalMarkerId == 8122) {
            return "FBLITE_SPATIAL_STUCKNESS_FBLITE_SCROLL_WITHOUT_FOCUS_CHANGE";
        }
        if (moduleInternalMarkerId == 8448) {
            return "FBLITE_SPATIAL_STUCKNESS_FBLITE_FOCUS_THRESHOLD_EXCEEDED";
        }
        if (moduleInternalMarkerId == 11173) {
            return "FBLITE_SPATIAL_STUCKNESS_FBLITE_SYSTEM_CURSOR_ON_SPATIAL";
        }
        if (moduleInternalMarkerId == 11528) {
            return "FBLITE_SPATIAL_STUCKNESS_FBLITE_ATTEMPT_NAVIGATION_TO_DEAD_END";
        }
        if (moduleInternalMarkerId == 12505) {
            return "FBLITE_SPATIAL_STUCKNESS_FBLITE_CALCULATE_LINKED_COMPONENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
