package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Felios {
    public static final int APP_START = 803350199;
    public static final int ASSET_LOADING = 803355994;
    public static final int CREATE_AUGMENT = 803342188;
    public static final int DESTROY_AUGMENT = 803348622;
    public static final int FRAME_DELTA_TIME = 803355362;
    public static final int FRAME_PROCESSING = 803346848;
    public static final int GESTURE_HIT_TEST = 803344450;
    public static final int INPUT_INIT = 803342949;
    public static final int INPUT_LATENCY = 803345838;
    public static final int INPUT_UPDATE = 803344001;
    public static final int INTERACTION_LATENCY = 803351046;
    public static final short MODULE_ID = 12258;
    public static final int REACT_NODE_CREATE = 803350443;
    public static final int REACT_NODE_LOAD = 803355201;
    public static final int REACT_NODE_UPDATE = 803346463;
    public static final int RENDER_PER_EYE = 803343099;
    public static final int SHELL_FRAME_TIME = 803347096;
    public static final int SIMULATE = 803344128;
    public static final int TIME_TO_FIRST_FRAME = 803344248;
    public static final int UPDATE_AUGMENT = 803351929;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1900:
                return "FELIOS_CREATE_AUGMENT";
            case 2661:
                return "FELIOS_INPUT_INIT";
            case 2811:
                return "FELIOS_RENDER_PER_EYE";
            case 3713:
                return "FELIOS_INPUT_UPDATE";
            case 3840:
                return "FELIOS_SIMULATE";
            case 3960:
                return "FELIOS_TIME_TO_FIRST_FRAME";
            case 4162:
                return "FELIOS_GESTURE_HIT_TEST";
            case 5550:
                return "FELIOS_INPUT_LATENCY";
            case 6175:
                return "FELIOS_REACT_NODE_UPDATE";
            case 6560:
                return "FELIOS_FRAME_PROCESSING";
            case 6808:
                return "FELIOS_SHELL_FRAME_TIME";
            case 8334:
                return "FELIOS_DESTROY_AUGMENT";
            case 9911:
                return "FELIOS_APP_START";
            case 10155:
                return "FELIOS_REACT_NODE_CREATE";
            case 10758:
                return "FELIOS_INTERACTION_LATENCY";
            case 11641:
                return "FELIOS_UPDATE_AUGMENT";
            case 14913:
                return "FELIOS_REACT_NODE_LOAD";
            case 15074:
                return "FELIOS_FRAME_DELTA_TIME";
            case 15706:
                return "FELIOS_ASSET_LOADING";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
