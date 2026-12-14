package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CpgFnrlUserFlow {
    public static final int CREATE_GROUP = 267198566;
    public static final int CREATE_OPTIMISTIC_POST = 267200083;
    public static final short MODULE_ID = 4077;
    public static final int PUBLISH_POST = 267199431;
    public static final int REACT_POST = 267205797;
    public static final int SELF_JOIN_GROUP = 267192921;
    public static final int SEND_GROUP_JOIN_INVITE = 267200632;
    public static final int TAP_GROUP_INLINE_COMPOSER = 267204129;
    public static final int TAP_GROUP_MALL_RIGHT_BAR_BUTTON = 267192030;
    public static final int UPLOAD_CONTENT = 267193537;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1758) {
            return "CPG_FNRL_USER_FLOW_TAP_GROUP_MALL_RIGHT_BAR_BUTTON";
        }
        if (moduleInternalMarkerId == 2649) {
            return "CPG_FNRL_USER_FLOW_SELF_JOIN_GROUP";
        }
        if (moduleInternalMarkerId == 3265) {
            return "CPG_FNRL_USER_FLOW_UPLOAD_CONTENT";
        }
        if (moduleInternalMarkerId == 8294) {
            return "CPG_FNRL_USER_FLOW_CREATE_GROUP";
        }
        if (moduleInternalMarkerId == 9159) {
            return "CPG_FNRL_USER_FLOW_PUBLISH_POST";
        }
        if (moduleInternalMarkerId == 9811) {
            return "CPG_FNRL_USER_FLOW_CREATE_OPTIMISTIC_POST";
        }
        if (moduleInternalMarkerId == 10360) {
            return "CPG_FNRL_USER_FLOW_SEND_GROUP_JOIN_INVITE";
        }
        if (moduleInternalMarkerId == 13857) {
            return "CPG_FNRL_USER_FLOW_TAP_GROUP_INLINE_COMPOSER";
        }
        if (moduleInternalMarkerId == 15525) {
            return "CPG_FNRL_USER_FLOW_REACT_POST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
