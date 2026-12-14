package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgSmbPromoteMessagingAppSelection {
    public static final int IG_BOOST_CTWA_RENDERED = 208409071;
    public static final int IG_BOOST_MESSAGING_APP_SELECTION_RENDERED = 208414543;
    public static final int IG_CTD_MESSAGING_APP_SELECTION = 208419058;
    public static final short MODULE_ID = 3180;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4591) {
            return "IG_SMB_PROMOTE_MESSAGING_APP_SELECTION_IG_BOOST_CTWA_RENDERED";
        }
        if (moduleInternalMarkerId == 10063) {
            return "IG_SMB_PROMOTE_MESSAGING_APP_SELECTION_IG_BOOST_MESSAGING_APP_SELECTION_RENDERED";
        }
        if (moduleInternalMarkerId == 14578) {
            return "IG_SMB_PROMOTE_MESSAGING_APP_SELECTION_IG_CTD_MESSAGING_APP_SELECTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
