package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MsysSdkChildQueriesFromParent {
    public static final int GETSDKMESSAGEATTACHMENTITEMLISTFROMSDKMESSAGELIST = 86647584;
    public static final int GETSDKMESSAGEATTACHMENTLISTFROMSDKMESSAGELIST = 86643785;
    public static final int GETSDKMESSAGEREACTIONLISTFROMSDKMESSAGELIST = 86648404;
    public static final short MODULE_ID = 1322;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5193) {
            return "MSYS_SDK_CHILD_QUERIES_FROM_PARENT_GETSDKMESSAGEATTACHMENTLISTFROMSDKMESSAGELIST";
        }
        if (moduleInternalMarkerId == 8992) {
            return "MSYS_SDK_CHILD_QUERIES_FROM_PARENT_GETSDKMESSAGEATTACHMENTITEMLISTFROMSDKMESSAGELIST";
        }
        if (moduleInternalMarkerId == 9812) {
            return "MSYS_SDK_CHILD_QUERIES_FROM_PARENT_GETSDKMESSAGEREACTIONLISTFROMSDKMESSAGELIST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
