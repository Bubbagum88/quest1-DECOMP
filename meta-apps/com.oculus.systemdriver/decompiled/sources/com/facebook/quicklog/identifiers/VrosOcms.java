package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class VrosOcms {
    public static final short MODULE_ID = 13166;
    public static final int OCMS_GET_APP = 862848082;
    public static final int OCMS_GET_APPS = 862860666;
    public static final int OCMS_GET_ASSET = 862860963;
    public static final int OCMS_REFRESH = 862858441;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1106) {
            return "VROS_OCMS_OCMS_GET_APP";
        }
        if (moduleInternalMarkerId == 11465) {
            return "VROS_OCMS_OCMS_REFRESH";
        }
        if (moduleInternalMarkerId == 13690) {
            return "VROS_OCMS_OCMS_GET_APPS";
        }
        if (moduleInternalMarkerId == 13987) {
            return "VROS_OCMS_OCMS_GET_ASSET";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
