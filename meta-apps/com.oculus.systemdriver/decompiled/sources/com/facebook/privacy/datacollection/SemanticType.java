package com.facebook.privacy.datacollection;

import androidx.core.view.MotionEventCompat;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SemanticType {
    LOCATION,
    EXIF_LOCATION,
    FUZZY_LOCATION,
    WIFI_INFO,
    CELL_INFO,
    BLUETOOTH_INFO,
    LOCATION_ADDRESS,
    LOCATION_COUNTRY,
    LOCATION_CITY,
    LOCATION_GPS,
    LOCATION_REGION,
    LOCATION_PRECISE,
    LOCATION_STATE,
    LOCATION_ZIP_CODE,
    IP_ADDRESS,
    ACCOUNT_ID,
    MESSAGE_ID,
    MESSAGE_CONTENT,
    MESSAGE_USER_NAME,
    MESSAGE_USER_ID,
    MESSAGE_TIMESTAMP,
    MESSAGE_REACTION,
    THREAD_ID,
    THREAD_NAME,
    PHONE_NUMBER,
    EMAIL,
    UGC,
    UGC_AUDIO,
    UGC_VIDEO,
    UGC_IMAGE,
    CALL_ID,
    CALL_USER_ID,
    CALL_USER_NAME,
    CALL_TIMESTAMP,
    OTHER,
    USE_CANONICAL_SEMANTIC;

    /* renamed from: com.facebook.privacy.datacollection.SemanticType$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$privacy$datacollection$SemanticType = new int[SemanticType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.EXIF_LOCATION.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.FUZZY_LOCATION.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.WIFI_INFO.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.CELL_INFO.ordinal()] = 5;
            } catch (NoSuchFieldError e5) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.BLUETOOTH_INFO.ordinal()] = 6;
            } catch (NoSuchFieldError e6) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_ADDRESS.ordinal()] = 7;
            } catch (NoSuchFieldError e7) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_COUNTRY.ordinal()] = 8;
            } catch (NoSuchFieldError e8) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_CITY.ordinal()] = 9;
            } catch (NoSuchFieldError e9) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_GPS.ordinal()] = 10;
            } catch (NoSuchFieldError e10) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_REGION.ordinal()] = 11;
            } catch (NoSuchFieldError e11) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_PRECISE.ordinal()] = 12;
            } catch (NoSuchFieldError e12) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_STATE.ordinal()] = 13;
            } catch (NoSuchFieldError e13) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_ZIP_CODE.ordinal()] = 14;
            } catch (NoSuchFieldError e14) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.IP_ADDRESS.ordinal()] = 15;
            } catch (NoSuchFieldError e15) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.ACCOUNT_ID.ordinal()] = 16;
            } catch (NoSuchFieldError e16) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_ID.ordinal()] = 17;
            } catch (NoSuchFieldError e17) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_CONTENT.ordinal()] = 18;
            } catch (NoSuchFieldError e18) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_USER_ID.ordinal()] = 19;
            } catch (NoSuchFieldError e19) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_USER_NAME.ordinal()] = 20;
            } catch (NoSuchFieldError e20) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_TIMESTAMP.ordinal()] = 21;
            } catch (NoSuchFieldError e21) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_REACTION.ordinal()] = 22;
            } catch (NoSuchFieldError e22) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.THREAD_ID.ordinal()] = 23;
            } catch (NoSuchFieldError e23) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.THREAD_NAME.ordinal()] = 24;
            } catch (NoSuchFieldError e24) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.CALL_ID.ordinal()] = 25;
            } catch (NoSuchFieldError e25) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.CALL_USER_ID.ordinal()] = 26;
            } catch (NoSuchFieldError e26) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.CALL_USER_NAME.ordinal()] = 27;
            } catch (NoSuchFieldError e27) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.CALL_TIMESTAMP.ordinal()] = 28;
            } catch (NoSuchFieldError e28) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.PHONE_NUMBER.ordinal()] = 29;
            } catch (NoSuchFieldError e29) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.EMAIL.ordinal()] = 30;
            } catch (NoSuchFieldError e30) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.UGC.ordinal()] = 31;
            } catch (NoSuchFieldError e31) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.UGC_AUDIO.ordinal()] = 32;
            } catch (NoSuchFieldError e32) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.UGC_VIDEO.ordinal()] = 33;
            } catch (NoSuchFieldError e33) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.UGC_IMAGE.ordinal()] = 34;
            } catch (NoSuchFieldError e34) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.OTHER.ordinal()] = 35;
            } catch (NoSuchFieldError e35) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.USE_CANONICAL_SEMANTIC.ordinal()] = 36;
            } catch (NoSuchFieldError e36) {
            }
        }
    }

    public static boolean shouldRequirePrivacyDecisionOnUsage(SemanticType type) {
        switch (AnonymousClass1.$SwitchMap$com$facebook$privacy$datacollection$SemanticType[type.ordinal()]) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case MotionEventCompat.AXIS_RY /* 13 */:
            case MotionEventCompat.AXIS_RZ /* 14 */:
            case 15:
                return true;
            case 16:
            case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
            case 18:
            case 19:
            case 20:
            case MotionEventCompat.AXIS_WHEEL /* 21 */:
            case MotionEventCompat.AXIS_GAS /* 22 */:
            case MotionEventCompat.AXIS_BRAKE /* 23 */:
            case 24:
            case 25:
            case 26:
            case MotionEventCompat.AXIS_RELATIVE_X /* 27 */:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case MotionEventCompat.AXIS_GENERIC_3 /* 34 */:
            case 35:
            case 36:
                return false;
            default:
                throw new IllegalStateException("Specify whether privacy decision is required for callsites of: " + type);
        }
    }
}
