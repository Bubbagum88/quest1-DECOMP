package com.facebook.quicklog.identifiers;

import androidx.core.view.InputDeviceCompat;
import androidx.core.view.PointerIconCompat;

/* loaded from: classes.dex */
public class LoginOauth {
    public static final int DIALOG_ACCEPT = 987104250;
    public static final int DIALOG_DENY = 987113824;
    public static final int DIALOG_SHOWN = 987110118;
    public static final int FAIL_OTHER = 987115291;
    public static final int FAIL_TIMEOUT = 987112165;
    public static final int HAVE_EXACTLY_ONE_GMAIL = 987115605;
    public static final int HAVE_ONE_GMAIL_MATCHED_CP = 987105778;
    public static final short MODULE_ID = 15062;
    public static final int NO_EMAIL_FETCHED = 987109656;
    public static final int NO_GMAIL_MATCHED = 987111426;
    public static final int NUMBER_OF_GMAILS = 987107107;
    public static final int PASSWORD_FAILURE = 987115762;
    public static final int PERMISSION_DIALOG_SHOWN = 987105325;
    public static final int SUCCESS = 987107859;
    public static final int TOKEN_FAILURE = 987107036;
    public static final int TOKEN_FETCHED = 987112390;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case PointerIconCompat.TYPE_ZOOM_IN /* 1018 */:
                return "LOGIN_OAUTH_DIALOG_ACCEPT";
            case 2093:
                return "LOGIN_OAUTH_PERMISSION_DIALOG_SHOWN";
            case 2546:
                return "LOGIN_OAUTH_HAVE_ONE_GMAIL_MATCHED_CP";
            case 3804:
                return "LOGIN_OAUTH_TOKEN_FAILURE";
            case 3875:
                return "LOGIN_OAUTH_NUMBER_OF_GMAILS";
            case 4627:
                return "LOGIN_OAUTH_SUCCESS";
            case 6424:
                return "LOGIN_OAUTH_NO_EMAIL_FETCHED";
            case 6886:
                return "LOGIN_OAUTH_DIALOG_SHOWN";
            case InputDeviceCompat.SOURCE_MOUSE /* 8194 */:
                return "LOGIN_OAUTH_NO_GMAIL_MATCHED";
            case 8933:
                return "LOGIN_OAUTH_FAIL_TIMEOUT";
            case 9158:
                return "LOGIN_OAUTH_TOKEN_FETCHED";
            case 10592:
                return "LOGIN_OAUTH_DIALOG_DENY";
            case 12059:
                return "LOGIN_OAUTH_FAIL_OTHER";
            case 12373:
                return "LOGIN_OAUTH_HAVE_EXACTLY_ONE_GMAIL";
            case 12530:
                return "LOGIN_OAUTH_PASSWORD_FAILURE";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
