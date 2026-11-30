package com.oculus.panelapp.keyboardv2;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum InputType {
    UNKNOWN,
    TEXT_SIMPLE,
    TEXT_DEFAULT,
    TEXT_URI,
    TEXT_BROWSER_ADDRESSBAR,
    EMAIL_DEFAULT,
    NUMBER_DEFAULT,
    NUMBER_COMPACT,
    PHONE_DEFAULT,
    TEXT_PHYSICAL,
    PASSWORD;

    private static final String TAG = "InputType";

    public static InputType getInputType(String str) {
        if (str.equalsIgnoreCase("TEXT_SIMPLE")) {
            return TEXT_SIMPLE;
        }
        if (str.equalsIgnoreCase("TEXT_DEFAULT") || str.isEmpty()) {
            return TEXT_DEFAULT;
        }
        if (str.equalsIgnoreCase("TEXT_EMAIL")) {
            return TEXT_DEFAULT;
        }
        if (str.equalsIgnoreCase("TEXT_URI")) {
            return TEXT_URI;
        }
        if (str.equalsIgnoreCase("TEXT_BROWSER_ADDRESSBAR")) {
            return TEXT_BROWSER_ADDRESSBAR;
        }
        if (str.equalsIgnoreCase("EMAIL_DEFAULT")) {
            return EMAIL_DEFAULT;
        }
        if (str.equalsIgnoreCase("NUMBER_DEFAULT")) {
            return NUMBER_DEFAULT;
        }
        if (str.equalsIgnoreCase("NUMBER_COMPACT")) {
            return NUMBER_COMPACT;
        }
        if (str.equalsIgnoreCase("PHONE_DEFAULT")) {
            return PHONE_DEFAULT;
        }
        if (str.equalsIgnoreCase("TEXT_PHYSICAL")) {
            return TEXT_PHYSICAL;
        }
        if (str.equalsIgnoreCase("PASSWORD")) {
            return PASSWORD;
        }
        Log.d(TAG, String.format("Unknown InputType: %s", str));
        return TEXT_DEFAULT;
    }

    public static String toString(InputType inputType) {
        switch (inputType) {
            case TEXT_SIMPLE:
                break;
            case TEXT_DEFAULT:
                break;
            case TEXT_URI:
                break;
            case TEXT_BROWSER_ADDRESSBAR:
                break;
            case EMAIL_DEFAULT:
                break;
            case NUMBER_DEFAULT:
                break;
            case NUMBER_COMPACT:
                break;
            case PHONE_DEFAULT:
                break;
            case TEXT_PHYSICAL:
                break;
            case PASSWORD:
                break;
            default:
                Log.d(TAG, String.format("Unknown type: %i", inputType.toString()));
                break;
        }
        return "text_default";
    }

    public static boolean isNumeric(InputType inputType) {
        return inputType == NUMBER_COMPACT || inputType == NUMBER_DEFAULT;
    }
}
