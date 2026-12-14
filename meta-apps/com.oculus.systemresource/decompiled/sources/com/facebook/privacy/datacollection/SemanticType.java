package com.facebook.privacy.datacollection;

import androidx.constraintlayout.widget.R;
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
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.EXIF_LOCATION.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.FUZZY_LOCATION.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.WIFI_INFO.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.CELL_INFO.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.BLUETOOTH_INFO.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_ADDRESS.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_COUNTRY.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_CITY.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_GPS.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_REGION.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_PRECISE.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_STATE.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.LOCATION_ZIP_CODE.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.IP_ADDRESS.ordinal()] = 15;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.ACCOUNT_ID.ordinal()] = 16;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_ID.ordinal()] = 17;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_CONTENT.ordinal()] = 18;
            } catch (NoSuchFieldError unused18) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_USER_ID.ordinal()] = 19;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_USER_NAME.ordinal()] = 20;
            } catch (NoSuchFieldError unused20) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_TIMESTAMP.ordinal()] = 21;
            } catch (NoSuchFieldError unused21) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.MESSAGE_REACTION.ordinal()] = 22;
            } catch (NoSuchFieldError unused22) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.THREAD_ID.ordinal()] = 23;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.THREAD_NAME.ordinal()] = 24;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.CALL_ID.ordinal()] = 25;
            } catch (NoSuchFieldError unused25) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.CALL_USER_ID.ordinal()] = 26;
            } catch (NoSuchFieldError unused26) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.CALL_USER_NAME.ordinal()] = 27;
            } catch (NoSuchFieldError unused27) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.CALL_TIMESTAMP.ordinal()] = 28;
            } catch (NoSuchFieldError unused28) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.PHONE_NUMBER.ordinal()] = 29;
            } catch (NoSuchFieldError unused29) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.EMAIL.ordinal()] = 30;
            } catch (NoSuchFieldError unused30) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.UGC.ordinal()] = 31;
            } catch (NoSuchFieldError unused31) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.UGC_AUDIO.ordinal()] = 32;
            } catch (NoSuchFieldError unused32) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.UGC_VIDEO.ordinal()] = 33;
            } catch (NoSuchFieldError unused33) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.UGC_IMAGE.ordinal()] = 34;
            } catch (NoSuchFieldError unused34) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.OTHER.ordinal()] = 35;
            } catch (NoSuchFieldError unused35) {
            }
            try {
                $SwitchMap$com$facebook$privacy$datacollection$SemanticType[SemanticType.USE_CANONICAL_SEMANTIC.ordinal()] = 36;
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
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case R.styleable.ConstraintLayout_Layout_constraint_referenced_tags /* 36 */:
                return false;
            default:
                throw new IllegalStateException("Specify whether privacy decision is required for callsites of: ".concat(String.valueOf(semanticType)));
        }
    }
}
