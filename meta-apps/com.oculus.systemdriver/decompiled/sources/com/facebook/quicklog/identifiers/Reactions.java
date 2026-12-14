package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Reactions {
    public static final int DYNAMIC_REACTIONS_DONWLOAD = 8522150;
    public static final int DYNAMIC_REACTIONS_UPDATE = 8521092;
    public static final int LOAD_INPUT_DOCK_COLD = 8519684;
    public static final int LOAD_INPUT_DOCK_WARM = 8519683;
    public static final int LOAD_REACTORS_LIST = 8519685;
    public static final int LOAD_REACTORS_LIST_ON_SCROLL = 8519689;
    public static final int LOAD_REACTORS_LIST_TAB = 8519688;
    public static final short MODULE_ID = 130;
    public static final int REACT_TO_COMMENT = 8519693;
    public static final int REACT_TO_POST = 8519692;
    public static final int WAIT_TIME_REACTORS_LIST_CURRENT_TAB = 8519686;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "REACTIONS_LOAD_INPUT_DOCK_WARM";
        }
        if (moduleInternalMarkerId == 4) {
            return "REACTIONS_LOAD_INPUT_DOCK_COLD";
        }
        if (moduleInternalMarkerId == 5) {
            return "REACTIONS_LOAD_REACTORS_LIST";
        }
        if (moduleInternalMarkerId == 6) {
            return "REACTIONS_WAIT_TIME_REACTORS_LIST_CURRENT_TAB";
        }
        if (moduleInternalMarkerId == 8) {
            return "REACTIONS_LOAD_REACTORS_LIST_TAB";
        }
        if (moduleInternalMarkerId == 9) {
            return "REACTIONS_LOAD_REACTORS_LIST_ON_SCROLL";
        }
        if (moduleInternalMarkerId == 12) {
            return "REACTIONS_REACT_TO_POST";
        }
        if (moduleInternalMarkerId == 13) {
            return "REACTIONS_REACT_TO_COMMENT";
        }
        if (moduleInternalMarkerId == 1412) {
            return "REACTIONS_DYNAMIC_REACTIONS_UPDATE";
        }
        if (moduleInternalMarkerId == 2470) {
            return "REACTIONS_DYNAMIC_REACTIONS_DONWLOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
