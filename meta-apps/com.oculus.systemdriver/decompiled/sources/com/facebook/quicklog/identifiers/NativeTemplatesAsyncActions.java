package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NativeTemplatesAsyncActions {
    public static final int ASYNC_ACTION = 62717953;
    public static final int ASYNC_ACTIONS_GROUP_ROOMS = 62729672;
    public static final int ASYNC_ACTION_ROOMS = 62717954;
    public static final short MODULE_ID = 957;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "NATIVE_TEMPLATES_ASYNC_ACTIONS_ASYNC_ACTION";
        }
        if (moduleInternalMarkerId == 2) {
            return "NATIVE_TEMPLATES_ASYNC_ACTIONS_ASYNC_ACTION_ROOMS";
        }
        if (moduleInternalMarkerId == 11720) {
            return "NATIVE_TEMPLATES_ASYNC_ACTIONS_ASYNC_ACTIONS_GROUP_ROOMS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
