package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PageToWhatsappLinking {
    public static final int CTWA_NT_CHECK_PHONE_NUMBER = 695799416;
    public static final int CTWA_NT_CHECK_VERIFICATION = 695806386;
    public static final short MODULE_ID = 10617;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3704) {
            return "PAGE_TO_WHATSAPP_LINKING_CTWA_NT_CHECK_PHONE_NUMBER";
        }
        if (moduleInternalMarkerId == 10674) {
            return "PAGE_TO_WHATSAPP_LINKING_CTWA_NT_CHECK_VERIFICATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
