package com.oculus.nux.ota;

import android.text.TextUtils;
import android.util.Log;
import java.util.Locale;

/* loaded from: classes.dex */
public enum NuxOtaState {
    NEW_DEVICE,
    NO_OTA,
    OTA_READY,
    OKAY_TO_REBOOT,
    WAITING_FOR_REBOOT,
    REBOOTING,
    WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD,
    NOTIFY_ENDPOINT,
    CRITICAL_ERROR,
    COMPLETE;

    private static final String TAG = NuxOtaState.class.getSimpleName();

    public static boolean isValidStringValue(String str) {
        if (!TextUtils.isEmpty(str)) {
            for (NuxOtaState nuxOtaState : values()) {
                if (nuxOtaState.name().equals(str.toUpperCase(Locale.ENGLISH))) {
                    return true;
                }
            }
        } else {
            Log.e(TAG, "Received null or empty value in NuxOtaState.isValidStringValue");
        }
        return false;
    }

    public static NuxOtaState fromString(String str) {
        if (!TextUtils.isEmpty(str)) {
            try {
                return valueOf(str.toUpperCase(Locale.ENGLISH));
            } catch (IllegalArgumentException unused) {
                Log.e(TAG, "Unable to convert " + str + " to NuxOtaState.");
            }
        } else {
            Log.e(TAG, "Received null or empty value in NuxOtaState.fromString");
        }
        return CRITICAL_ERROR;
    }
}
