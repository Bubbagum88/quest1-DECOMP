package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappSmbPremium {
    public static final short MODULE_ID = 10699;
    public static final int WHATSAPP_ASSIGN_CHAT = 701185297;
    public static final int WHATSAPP_BILLING_SETTING_CLICK = 701174777;
    public static final int WHATSAPP_BILLING_UPSELL_HANDLE_PAYMENT_RESPONSE = 701180430;
    public static final int WHATSAPP_BILLING_UPSELL_LAUNCH_PAYMENT = 701183575;
    public static final int WHATSAPP_BILLING_UPSELL_VIEW = 701179804;
    public static final int WHATSAPP_CUSTOM_URL_CHANGE = 701181232;
    public static final int WHATSAPP_CUSTOM_URL_CHECK_AVAILABILITY = 701182711;
    public static final int WHATSAPP_CUSTOM_URL_DELETE = 701183848;
    public static final int WHATSAPP_CUSTOM_URL_FETCH_BIZ_INFO = 701183835;
    public static final int WHATSAPP_CUSTOM_URL_MANAGER = 701171728;
    public static final int WHATSAPP_CUSTOM_URL_REGISTER = 701183552;
    public static final int WHATSAPP_CUSTOM_URL_VIEW_WEB_PAGE = 701178521;
    public static final int WHATSAPP_FETCH_ASSIGN_CHAT_AGENT_LIST = 701183376;
    public static final int WHATSAPP_LINK_DEVICE = 701182610;
    public static final int WHATSAPP_MESSAGE_INFO_VIEW = 701177629;
    public static final int WHATSAPP_NAME_DEVICE = 701185276;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 2064:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_CUSTOM_URL_MANAGER";
            case 5113:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_BILLING_SETTING_CLICK";
            case 7965:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_MESSAGE_INFO_VIEW";
            case 8857:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_CUSTOM_URL_VIEW_WEB_PAGE";
            case 10140:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_BILLING_UPSELL_VIEW";
            case 10766:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_BILLING_UPSELL_HANDLE_PAYMENT_RESPONSE";
            case 11568:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_CUSTOM_URL_CHANGE";
            case 12946:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_LINK_DEVICE";
            case 13047:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_CUSTOM_URL_CHECK_AVAILABILITY";
            case 13712:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_FETCH_ASSIGN_CHAT_AGENT_LIST";
            case 13888:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_CUSTOM_URL_REGISTER";
            case 13911:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_BILLING_UPSELL_LAUNCH_PAYMENT";
            case 14171:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_CUSTOM_URL_FETCH_BIZ_INFO";
            case 14184:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_CUSTOM_URL_DELETE";
            case 15612:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_NAME_DEVICE";
            case 15633:
                return "WHATSAPP_SMB_PREMIUM_WHATSAPP_ASSIGN_CHAT";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
