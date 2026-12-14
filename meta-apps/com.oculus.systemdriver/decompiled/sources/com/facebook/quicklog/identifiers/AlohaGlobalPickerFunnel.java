package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaGlobalPickerFunnel {
    public static final int ADD_NEW_OWNER_CLICKED = 882913177;
    public static final int ANOTHER_OWNER_PICKED = 882915433;
    public static final int CALLER_NAME = 882904032;
    public static final int CHANGED_OWNER_FOCUS = 882903501;
    public static final int LOADED_OWNERS = 882913345;
    public static final int LOADED_OWNERS_TEST = 882917088;
    public static final short MODULE_ID = 13472;
    public static final int SWITCHED_TO_OPEN_ACCESS = 882906292;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2509) {
            return "ALOHA_GLOBAL_PICKER_FUNNEL_CHANGED_OWNER_FOCUS";
        }
        if (moduleInternalMarkerId == 3040) {
            return "ALOHA_GLOBAL_PICKER_FUNNEL_CALLER_NAME";
        }
        if (moduleInternalMarkerId == 5300) {
            return "ALOHA_GLOBAL_PICKER_FUNNEL_SWITCHED_TO_OPEN_ACCESS";
        }
        if (moduleInternalMarkerId == 12185) {
            return "ALOHA_GLOBAL_PICKER_FUNNEL_ADD_NEW_OWNER_CLICKED";
        }
        if (moduleInternalMarkerId == 12353) {
            return "ALOHA_GLOBAL_PICKER_FUNNEL_LOADED_OWNERS";
        }
        if (moduleInternalMarkerId == 14441) {
            return "ALOHA_GLOBAL_PICKER_FUNNEL_ANOTHER_OWNER_PICKED";
        }
        if (moduleInternalMarkerId == 16096) {
            return "ALOHA_GLOBAL_PICKER_FUNNEL_LOADED_OWNERS_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
