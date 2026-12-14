package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;
import com.facebook.secure.uriparser.RFC3986Utils;
import com.facebook.soloader.Elf64_Ehdr;

/* loaded from: classes.dex */
public class AlohaTti {
    public static final int AFTER_2FA_ENTERED_LOADING = 19660837;
    public static final int AFTER_CONFIRMATION_CODE_ENTERED_LOADING = 19660833;
    public static final int AFTER_FB_CREDENTIALS_ENTERED_LOADING = 19660835;
    public static final int APP_STORE_OPEN = 19660851;
    public static final int ASSISTANT_RESPONSE_LATENCY = 19660808;
    public static final int BIOMETRIC_SYSTEM_RESPONSE_TIME = 19660852;
    public static final int DOWNLOAD_OTA_TOUR_PACKAGE = 19660806;
    public static final int EFFECT_LOAD_TO_RENDER_DELAY = 19660826;
    public static final int EFFECT_SELECT_TO_RENDER_DELAY = 19660819;
    public static final int EFFECT_SET_TO_LOAD_DELAY = 19660825;
    public static final int FACEBOOK_ADD_ACCOUNT_SETUP = 19660857;
    public static final int FACEBOOK_LOGIN_SETUP = 19660855;
    public static final int INITIAL_WIFI_SCAN_LOADING = 19660828;
    public static final int LOAD_OA_ENROLLMENT = 19665954;
    public static final short MODULE_ID = 300;
    public static final int OTA_CHECK_LOADING = 19660832;
    public static final int REMOTE_CONNECTING = 19660849;
    public static final int REMOTE_CONNECTION_OVERALL = 19660846;
    public static final int REMOTE_FALLBACK_CONNECTION_OVERALL = 19660847;
    public static final int REMOTE_FOUND = 19660848;
    public static final int SAVE_NAME_LOADING = 19660829;
    public static final int STORYTELLING_INITIAL_LOAD = 19660815;
    public static final int STORYTELLING_PAGE_TO_PAGE = 19660816;
    public static final int STORYTELLING_PRELOADING_DELAY = 19660817;
    public static final int STORYTELLING_RENDER_TO_SEEN = 19660853;
    public static final int STORYTELLING_TRAY_LOAD = 19668065;
    public static final int WHATSAPP_ADD_ACCOUNT_SETUP = 19660858;
    public static final int WHATSAPP_LOGIN_SETUP = 19660854;
    public static final int WIFI_CONNECTION_LOADING = 19660834;
    public static final int WORKPLACE_LOGIN_SETUP = 19660856;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6) {
            return "ALOHA_TTI_DOWNLOAD_OTA_TOUR_PACKAGE";
        }
        if (moduleInternalMarkerId == 8) {
            return "ALOHA_TTI_ASSISTANT_RESPONSE_LATENCY";
        }
        if (moduleInternalMarkerId == 19) {
            return "ALOHA_TTI_EFFECT_SELECT_TO_RENDER_DELAY";
        }
        if (moduleInternalMarkerId == 37) {
            return "ALOHA_TTI_AFTER_2FA_ENTERED_LOADING";
        }
        if (moduleInternalMarkerId == 5154) {
            return "ALOHA_TTI_LOAD_OA_ENROLLMENT";
        }
        if (moduleInternalMarkerId == 7265) {
            return "ALOHA_TTI_STORYTELLING_TRAY_LOAD";
        }
        if (moduleInternalMarkerId == 25) {
            return "ALOHA_TTI_EFFECT_SET_TO_LOAD_DELAY";
        }
        if (moduleInternalMarkerId == 26) {
            return "ALOHA_TTI_EFFECT_LOAD_TO_RENDER_DELAY";
        }
        if (moduleInternalMarkerId == 28) {
            return "ALOHA_TTI_INITIAL_WIFI_SCAN_LOADING";
        }
        if (moduleInternalMarkerId != 29) {
            switch (moduleInternalMarkerId) {
                case 15:
                    return "ALOHA_TTI_STORYTELLING_INITIAL_LOAD";
                case 16:
                    return "ALOHA_TTI_STORYTELLING_PAGE_TO_PAGE";
                case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                    return "ALOHA_TTI_STORYTELLING_PRELOADING_DELAY";
                default:
                    switch (moduleInternalMarkerId) {
                        case 32:
                            return "ALOHA_TTI_OTA_CHECK_LOADING";
                        case 33:
                            return "ALOHA_TTI_AFTER_CONFIRMATION_CODE_ENTERED_LOADING";
                        case MotionEventCompat.AXIS_GENERIC_3 /* 34 */:
                            return "ALOHA_TTI_WIFI_CONNECTION_LOADING";
                        case 35:
                            return "ALOHA_TTI_AFTER_FB_CREDENTIALS_ENTERED_LOADING";
                        default:
                            switch (moduleInternalMarkerId) {
                                case 46:
                                    return "ALOHA_TTI_REMOTE_CONNECTION_OVERALL";
                                case 47:
                                    return "ALOHA_TTI_REMOTE_FALLBACK_CONNECTION_OVERALL";
                                case 48:
                                    return "ALOHA_TTI_REMOTE_FOUND";
                                case 49:
                                    return "ALOHA_TTI_REMOTE_CONNECTING";
                                default:
                                    switch (moduleInternalMarkerId) {
                                        case 51:
                                            return "ALOHA_TTI_APP_STORE_OPEN";
                                        case Elf64_Ehdr.e_ehsize /* 52 */:
                                            return "Biometric System Response Time";
                                        case 53:
                                            return "ALOHA_TTI_STORYTELLING_RENDER_TO_SEEN";
                                        case Elf64_Ehdr.e_phentsize /* 54 */:
                                            return "ALOHA_TTI_WHATSAPP_LOGIN_SETUP";
                                        case 55:
                                            return "ALOHA_TTI_FACEBOOK_LOGIN_SETUP";
                                        case 56:
                                            return "ALOHA_TTI_WORKPLACE_LOGIN_SETUP";
                                        case RFC3986Utils.ASCII_DIGIT_NINE /* 57 */:
                                            return "ALOHA_TTI_FACEBOOK_ADD_ACCOUNT_SETUP";
                                        case 58:
                                            return "ALOHA_TTI_WHATSAPP_ADD_ACCOUNT_SETUP";
                                        default:
                                            return "UNDEFINED_QPL_EVENT";
                                    }
                            }
                    }
            }
        }
        return "ALOHA_TTI_SAVE_NAME_LOADING";
    }
}
