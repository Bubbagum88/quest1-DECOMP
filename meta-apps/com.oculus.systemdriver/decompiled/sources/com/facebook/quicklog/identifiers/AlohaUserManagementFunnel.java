package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaUserManagementFunnel {
    public static final int ALOHA_ACCOUNTS_REMOVAL_FUNNEL_EVENT = 645534318;
    public static final int ALOHA_ADD_ACCOUNT_FUNNEL_EVENT = 645537089;
    public static final int ALOHA_ADD_OWNER_FUNNEL_EVENT = 645537388;
    public static final int ALOHA_OOBE_IDENTITY_FUNNEL_EVENT2 = 645537669;
    public static final short MODULE_ID = 9850;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4718) {
            return "ALOHA_USER_MANAGEMENT_FUNNEL_ALOHA_ACCOUNTS_REMOVAL_FUNNEL_EVENT";
        }
        if (moduleInternalMarkerId == 7489) {
            return "ALOHA_USER_MANAGEMENT_FUNNEL_ALOHA_ADD_ACCOUNT_FUNNEL_EVENT";
        }
        if (moduleInternalMarkerId == 7788) {
            return "ALOHA_USER_MANAGEMENT_FUNNEL_ALOHA_ADD_OWNER_FUNNEL_EVENT";
        }
        if (moduleInternalMarkerId == 8069) {
            return "ALOHA_USER_MANAGEMENT_FUNNEL_ALOHA_OOBE_IDENTITY_FUNNEL_EVENT2";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
