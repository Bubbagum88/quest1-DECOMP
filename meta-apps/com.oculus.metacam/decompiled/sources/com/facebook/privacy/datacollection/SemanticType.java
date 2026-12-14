package com.facebook.privacy.datacollection;

import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import org.webrtc.EglBase14Impl;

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
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$privacy$datacollection$SemanticType;

        static {
            int[] iArr = new int[SemanticType.values().length];
            $SwitchMap$com$facebook$privacy$datacollection$SemanticType = iArr;
            try {
                iArr[SemanticType.LOCATION.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SemanticType.EXIF_LOCATION.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SemanticType.FUZZY_LOCATION.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[SemanticType.WIFI_INFO.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[SemanticType.CELL_INFO.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[SemanticType.BLUETOOTH_INFO.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[SemanticType.LOCATION_ADDRESS.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[SemanticType.LOCATION_COUNTRY.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[SemanticType.LOCATION_CITY.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[SemanticType.LOCATION_GPS.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[SemanticType.LOCATION_REGION.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[SemanticType.LOCATION_PRECISE.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[SemanticType.LOCATION_STATE.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr[SemanticType.LOCATION_ZIP_CODE.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr[SemanticType.IP_ADDRESS.ordinal()] = 15;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr[SemanticType.ACCOUNT_ID.ordinal()] = 16;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                iArr[SemanticType.MESSAGE_ID.ordinal()] = 17;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                iArr[SemanticType.MESSAGE_CONTENT.ordinal()] = 18;
            } catch (NoSuchFieldError unused18) {
            }
            try {
                iArr[SemanticType.MESSAGE_USER_ID.ordinal()] = 19;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                iArr[SemanticType.MESSAGE_USER_NAME.ordinal()] = 20;
            } catch (NoSuchFieldError unused20) {
            }
            try {
                iArr[SemanticType.MESSAGE_TIMESTAMP.ordinal()] = 21;
            } catch (NoSuchFieldError unused21) {
            }
            try {
                iArr[SemanticType.MESSAGE_REACTION.ordinal()] = 22;
            } catch (NoSuchFieldError unused22) {
            }
            try {
                iArr[SemanticType.THREAD_ID.ordinal()] = 23;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                iArr[SemanticType.THREAD_NAME.ordinal()] = 24;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                iArr[SemanticType.CALL_ID.ordinal()] = 25;
            } catch (NoSuchFieldError unused25) {
            }
            try {
                iArr[SemanticType.CALL_USER_ID.ordinal()] = 26;
            } catch (NoSuchFieldError unused26) {
            }
            try {
                iArr[SemanticType.CALL_USER_NAME.ordinal()] = 27;
            } catch (NoSuchFieldError unused27) {
            }
            try {
                iArr[SemanticType.CALL_TIMESTAMP.ordinal()] = 28;
            } catch (NoSuchFieldError unused28) {
            }
            try {
                iArr[SemanticType.PHONE_NUMBER.ordinal()] = 29;
            } catch (NoSuchFieldError unused29) {
            }
            try {
                iArr[SemanticType.EMAIL.ordinal()] = 30;
            } catch (NoSuchFieldError unused30) {
            }
            try {
                iArr[SemanticType.UGC.ordinal()] = 31;
            } catch (NoSuchFieldError unused31) {
            }
            try {
                iArr[SemanticType.UGC_AUDIO.ordinal()] = 32;
            } catch (NoSuchFieldError unused32) {
            }
            try {
                iArr[SemanticType.UGC_VIDEO.ordinal()] = 33;
            } catch (NoSuchFieldError unused33) {
            }
            try {
                iArr[SemanticType.UGC_IMAGE.ordinal()] = 34;
            } catch (NoSuchFieldError unused34) {
            }
            try {
                iArr[SemanticType.OTHER.ordinal()] = 35;
            } catch (NoSuchFieldError unused35) {
            }
            try {
                iArr[SemanticType.USE_CANONICAL_SEMANTIC.ordinal()] = 36;
            } catch (NoSuchFieldError unused36) {
            }
        }
    }

    public static boolean shouldRequirePrivacyDecisionOnUsage(SemanticType semanticType) {
        switch (AnonymousClass1.$SwitchMap$com$facebook$privacy$datacollection$SemanticType[semanticType.ordinal()]) {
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
            case 13:
            case 14:
            case 15:
                return true;
            case 16:
            case 17:
            case EglBase14Impl.EGLExt_SDK_VERSION /* 18 */:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case MinidumpReader.MODULE_LIST_OFFSET /* 24 */:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
            case 32:
            case 33:
            case 34:
            case 35:
            case 36:
                return false;
            default:
                throw new IllegalStateException("Specify whether privacy decision is required for callsites of: " + semanticType);
        }
    }
}
