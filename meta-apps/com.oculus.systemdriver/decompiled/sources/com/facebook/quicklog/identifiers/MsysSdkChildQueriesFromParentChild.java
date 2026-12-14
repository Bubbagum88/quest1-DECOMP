package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MsysSdkChildQueriesFromParentChild {
    public static final int FBLITE_LOAD_MESSAGE_LIST_VIEWMODEL_NATIVE_CQL = 926621613;
    public static final int FBLITE_LOAD_MESSAGE_LIST_VIEWMODEL_NON_NATIVE_CQL = 926621248;
    public static final int GETSDKMESSAGEANDCHILDRENLIST = 926625321;
    public static final int GETSDKMESSAGEATTACHMENTITEMLIST = 926616185;
    public static final int GETSDKMESSAGEATTACHMENTLIST = 926622546;
    public static final int GETSDKMESSAGEREACTIONLIST = 926618685;
    public static final short MODULE_ID = 14139;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2681) {
            return "MSYS_SDK_CHILD_QUERIES_FROM_PARENT_CHILD_GETSDKMESSAGEATTACHMENTITEMLIST";
        }
        if (moduleInternalMarkerId == 5181) {
            return "MSYS_SDK_CHILD_QUERIES_FROM_PARENT_CHILD_GETSDKMESSAGEREACTIONLIST";
        }
        if (moduleInternalMarkerId == 7744) {
            return "MSYS_SDK_CHILD_QUERIES_FROM_PARENT_CHILD_FBLITE_LOAD_MESSAGE_LIST_VIEWMODEL_NON_NATIVE_CQL";
        }
        if (moduleInternalMarkerId == 8109) {
            return "MSYS_SDK_CHILD_QUERIES_FROM_PARENT_CHILD_FBLITE_LOAD_MESSAGE_LIST_VIEWMODEL_NATIVE_CQL";
        }
        if (moduleInternalMarkerId == 9042) {
            return "MSYS_SDK_CHILD_QUERIES_FROM_PARENT_CHILD_GETSDKMESSAGEATTACHMENTLIST";
        }
        if (moduleInternalMarkerId == 11817) {
            return "MSYS_SDK_CHILD_QUERIES_FROM_PARENT_CHILD_GETSDKMESSAGEANDCHILDRENLIST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
