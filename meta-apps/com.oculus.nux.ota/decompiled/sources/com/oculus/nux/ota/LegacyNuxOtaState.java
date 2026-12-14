package com.oculus.nux.ota;

import android.text.TextUtils;
import android.util.Log;
import java.util.Locale;

/* loaded from: classes.dex */
public enum LegacyNuxOtaState {
    NEW_DEVICE,
    APP_NUX_COMPLETE,
    DAY0_OTA_READY,
    DAY0_NO_OTA,
    WAITING_FOR_REBOOT,
    REBOOTING,
    WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD,
    NOTIFY_ENDPOINT,
    NUX_COMPLETE;

    private static final String TAG = LegacyNuxOtaState.class.getSimpleName();

    public static LegacyNuxOtaState fromString(String str) {
        if (!TextUtils.isEmpty(str)) {
            try {
                return valueOf(str.toUpperCase(Locale.ENGLISH));
            } catch (IllegalArgumentException unused) {
                Log.e(TAG, "Unable to convert " + str + " to LegacyNuxOtaState.");
            }
        } else {
            Log.e(TAG, "Received null or empty value in LegacyNuxOtaState.fromString");
        }
        return NEW_DEVICE;
    }

    /* renamed from: com.oculus.nux.ota.LegacyNuxOtaState$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState = new int[LegacyNuxOtaState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[LegacyNuxOtaState.NEW_DEVICE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[LegacyNuxOtaState.APP_NUX_COMPLETE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[LegacyNuxOtaState.DAY0_OTA_READY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[LegacyNuxOtaState.DAY0_NO_OTA.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[LegacyNuxOtaState.WAITING_FOR_REBOOT.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[LegacyNuxOtaState.REBOOTING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[LegacyNuxOtaState.WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[LegacyNuxOtaState.NOTIFY_ENDPOINT.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[LegacyNuxOtaState.NUX_COMPLETE.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
        }
    }

    public NuxOtaState toNuxOtaState() {
        switch (AnonymousClass1.$SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[ordinal()]) {
            case 1:
                return NuxOtaState.NEW_DEVICE;
            case 2:
                return NuxOtaState.OKAY_TO_REBOOT;
            case 3:
                return NuxOtaState.OTA_READY;
            case 4:
                return NuxOtaState.NO_OTA;
            case 5:
                return NuxOtaState.WAITING_FOR_REBOOT;
            case 6:
                return NuxOtaState.REBOOTING;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return NuxOtaState.WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return NuxOtaState.NOTIFY_ENDPOINT;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return NuxOtaState.COMPLETE;
            default:
                Log.e(TAG, "Unable to convert " + toString() + " to NuxOtaState.");
                return NuxOtaState.NEW_DEVICE;
        }
    }

    public static boolean isNuxCompleteInState(String str) {
        return fromString(str).isNuxCompleteInState();
    }

    public boolean isNuxCompleteInState() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$nux$ota$LegacyNuxOtaState[ordinal()];
        return i == 2 || i == 9 || i == 5 || i == 6;
    }
}
