package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupsCreate {
    public static final int GROUPS_COMET_CREATE_BUTTON_CLICK = 133629496;
    public static final int GROUPS_CREATE_FORM_LOAD = 133629646;
    public static final int GROUPS_CREATION_WWW = 133643077;
    public static final short MODULE_ID = 2039;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1592) {
            return "GROUPS_CREATE_GROUPS_COMET_CREATE_BUTTON_CLICK";
        }
        if (moduleInternalMarkerId == 1742) {
            return "GROUPS_CREATE_GROUPS_CREATE_FORM_LOAD";
        }
        if (moduleInternalMarkerId == 15173) {
            return "GROUPS_CREATE_GROUPS_CREATION_WWW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
