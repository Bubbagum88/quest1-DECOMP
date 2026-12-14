package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Assistant {
    public static final int ASSISTANT_SMART_REPLY_LATENCY = 50805863;
    public static final int DOWNWARD_SYNC_LATENCY = 50799638;
    public static final int FUNNEL_INTERACTION_LATENCY = 50803854;
    public static final int INTERACTION_LATENCY = 50790401;
    public static final short MODULE_ID = 775;
    public static final int OCULUS_ASSISTANT_STARTUP_LATENCY = 50790403;
    public static final int OCULUS_DICTATION_LATENCY = 50790404;
    public static final int OCULUS_SMART_COMPOSE_LATENCY = 50801744;
    public static final int OCULUS_SMART_KEYBOARD_ASSISTANT_START_UP = 50791429;
    public static final int OCULUS_SMART_KEYBOARD_GET_SUGGESTION = 50797165;
    public static final int OCULUS_SMART_KEYBOARD_LOAD_RESOURCES = 50799377;
    public static final int OCULUS_VOICE_COMMAND_LATENCY = 50790402;
    public static final int PROVIDER_INTERACTION_FUNNEL = 50798629;
    public static final int PROVIDER_INTERACTION_LATENCY = 50796197;
    public static final int PROVIDER_IPC_REQUEST = 50805761;
    public static final int STARTUP_LATENCY = 50801291;
    public static final int SYNC_CONTACT = 50803478;
    public static final int WAKE_WORD_VALIDATION_LATENCY = 50806664;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ASSISTANT_INTERACTION_LATENCY";
        }
        if (moduleInternalMarkerId == 2) {
            return "ASSISTANT_OCULUS_VOICE_COMMAND_LATENCY";
        }
        if (moduleInternalMarkerId == 3) {
            return "ASSISTANT_OCULUS_ASSISTANT_STARTUP_LATENCY";
        }
        if (moduleInternalMarkerId == 4) {
            return "ASSISTANT_OCULUS_DICTATION_LATENCY";
        }
        switch (moduleInternalMarkerId) {
            case 1029:
                return "ASSISTANT_OCULUS_SMART_KEYBOARD_ASSISTANT_START_UP";
            case 5797:
                return "ASSISTANT_PROVIDER_INTERACTION_LATENCY";
            case 6765:
                return "ASSISTANT_OCULUS_SMART_KEYBOARD_GET_SUGGESTION";
            case 8229:
                return "ASSISTANT_PROVIDER_INTERACTION_FUNNEL";
            case 8977:
                return "ASSISTANT_OCULUS_SMART_KEYBOARD_LOAD_RESOURCES";
            case 9238:
                return "ASSISTANT_DOWNWARD_SYNC_LATENCY";
            case 10891:
                return "ASSISTANT_STARTUP_LATENCY";
            case 11344:
                return "ASSISTANT_OCULUS_SMART_COMPOSE_LATENCY";
            case 13078:
                return "ASSISTANT_SYNC_CONTACT";
            case 13454:
                return "ASSISTANT_FUNNEL_INTERACTION_LATENCY";
            case 15361:
                return "ASSISTANT_PROVIDER_IPC_REQUEST";
            case 15463:
                return "ASSISTANT_ASSISTANT_SMART_REPLY_LATENCY";
            case 16264:
                return "ASSISTANT_WAKE_WORD_VALIDATION_LATENCY";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
