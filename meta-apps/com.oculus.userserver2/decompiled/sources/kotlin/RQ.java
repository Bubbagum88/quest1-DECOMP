package kotlin;

import androidx.core.app.NotificationCompat$MessagingStyle;
import com.facebook.infer.annotation.Nullsafe;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class RQ {
    public static final /* synthetic */ RQ[] $VALUES;
    public static final RQ ACCOUNT_ID;
    public static final RQ BLUETOOTH_INFO;
    public static final RQ CALL_ID;
    public static final RQ CALL_TIMESTAMP;
    public static final RQ CALL_USER_ID;
    public static final RQ CALL_USER_NAME;
    public static final RQ CELL_INFO;
    public static final RQ EMAIL;
    public static final RQ EXIF_LOCATION;
    public static final RQ FUZZY_LOCATION;
    public static final RQ IP_ADDRESS;
    public static final RQ LOCATION;
    public static final RQ LOCATION_ADDRESS;
    public static final RQ LOCATION_CITY;
    public static final RQ LOCATION_COUNTRY;
    public static final RQ LOCATION_GPS;
    public static final RQ LOCATION_PRECISE;
    public static final RQ LOCATION_REGION;
    public static final RQ LOCATION_STATE;
    public static final RQ LOCATION_ZIP_CODE;
    public static final RQ MESSAGE_CONTENT;
    public static final RQ MESSAGE_ID;
    public static final RQ MESSAGE_REACTION;
    public static final RQ MESSAGE_TIMESTAMP;
    public static final RQ MESSAGE_USER_ID;
    public static final RQ MESSAGE_USER_NAME;
    public static final RQ OTHER;
    public static final RQ PHONE_NUMBER;
    public static final RQ THREAD_ID;
    public static final RQ THREAD_NAME;
    public static final RQ UGC;
    public static final RQ UGC_AUDIO;
    public static final RQ UGC_IMAGE;
    public static final RQ UGC_VIDEO;
    public static final RQ USE_CANONICAL_SEMANTIC;
    public static final RQ WIFI_INFO;

    static {
        RQ A00 = A00("LOCATION", 0);
        LOCATION = A00;
        RQ A002 = A00("EXIF_LOCATION", 1);
        EXIF_LOCATION = A002;
        RQ A003 = A00("FUZZY_LOCATION", 2);
        FUZZY_LOCATION = A003;
        RQ A004 = A00("WIFI_INFO", 3);
        WIFI_INFO = A004;
        RQ A005 = A00("CELL_INFO", 4);
        CELL_INFO = A005;
        RQ A006 = A00("BLUETOOTH_INFO", 5);
        BLUETOOTH_INFO = A006;
        RQ A007 = A00("LOCATION_ADDRESS", 6);
        LOCATION_ADDRESS = A007;
        RQ A008 = A00("LOCATION_COUNTRY", 7);
        LOCATION_COUNTRY = A008;
        RQ A009 = A00("LOCATION_CITY", 8);
        LOCATION_CITY = A009;
        RQ A0010 = A00("LOCATION_GPS", 9);
        LOCATION_GPS = A0010;
        RQ A0011 = A00("LOCATION_REGION", 10);
        LOCATION_REGION = A0011;
        RQ A0012 = A00("LOCATION_PRECISE", 11);
        LOCATION_PRECISE = A0012;
        RQ A0013 = A00("LOCATION_STATE", 12);
        LOCATION_STATE = A0013;
        RQ A0014 = A00("LOCATION_ZIP_CODE", 13);
        LOCATION_ZIP_CODE = A0014;
        RQ A0015 = A00("IP_ADDRESS", 14);
        IP_ADDRESS = A0015;
        RQ A0016 = A00("ACCOUNT_ID", 15);
        ACCOUNT_ID = A0016;
        RQ A0017 = A00("MESSAGE_ID", 16);
        MESSAGE_ID = A0017;
        RQ A0018 = A00("MESSAGE_CONTENT", 17);
        MESSAGE_CONTENT = A0018;
        RQ A0019 = A00("MESSAGE_USER_NAME", 18);
        MESSAGE_USER_NAME = A0019;
        RQ A0020 = A00("MESSAGE_USER_ID", 19);
        MESSAGE_USER_ID = A0020;
        RQ A0021 = A00("MESSAGE_TIMESTAMP", 20);
        MESSAGE_TIMESTAMP = A0021;
        RQ A0022 = A00("MESSAGE_REACTION", 21);
        MESSAGE_REACTION = A0022;
        RQ A0023 = A00("THREAD_ID", 22);
        THREAD_ID = A0023;
        RQ A0024 = A00("THREAD_NAME", 23);
        THREAD_NAME = A0024;
        RQ A0025 = A00("PHONE_NUMBER", 24);
        PHONE_NUMBER = A0025;
        RQ A0026 = A00("EMAIL", 25);
        EMAIL = A0026;
        RQ A0027 = A00("UGC", 26);
        UGC = A0027;
        RQ A0028 = A00("UGC_AUDIO", 27);
        UGC_AUDIO = A0028;
        RQ A0029 = A00("UGC_VIDEO", 28);
        UGC_VIDEO = A0029;
        RQ A0030 = A00("UGC_IMAGE", 29);
        UGC_IMAGE = A0030;
        RQ A0031 = A00("CALL_ID", 30);
        CALL_ID = A0031;
        RQ A0032 = A00("CALL_USER_ID", 31);
        CALL_USER_ID = A0032;
        RQ A0033 = A00("CALL_USER_NAME", 32);
        CALL_USER_NAME = A0033;
        RQ A0034 = A00("CALL_TIMESTAMP", 33);
        CALL_TIMESTAMP = A0034;
        RQ A0035 = A00("OTHER", 34);
        OTHER = A0035;
        RQ A0036 = A00("USE_CANONICAL_SEMANTIC", 35);
        USE_CANONICAL_SEMANTIC = A0036;
        RQ[] rqArr = new RQ[36];
        System.arraycopy(new RQ[]{A00, A002, A003, A004, A005, A006, A007, A008, A009, A0010, A0011, A0012, A0013, A0014, A0015, A0016, A0017, A0018, A0019, A0020, A0021, A0022, A0023, A0024, A0025, A0026, A0027}, 0, rqArr, 0, 27);
        System.arraycopy(new RQ[]{A0028, A0029, A0030, A0031, A0032, A0033, A0034, A0035, A0036}, 0, rqArr, 27, 9);
        $VALUES = rqArr;
    }

    public static RQ A00(String str, int i) {
        return new RQ(str, i);
    }

    public static RQ valueOf(String str) {
        return (RQ) Enum.valueOf(RQ.class, str);
    }

    public static RQ[] values() {
        return (RQ[]) $VALUES.clone();
    }

    public RQ(String str, int i) {
    }

    public static boolean shouldRequirePrivacyDecisionOnUsage(RQ rq) {
        switch (rq.ordinal()) {
            case 0:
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
                return true;
            case 15:
            case 16:
            case C0228fR.A0F /* 17 */:
            case C0228fR.A0G /* 18 */:
            case C0228fR.A0H /* 19 */:
            case 20:
            case C0228fR.A0J /* 21 */:
            case C0228fR.A0K /* 22 */:
            case C0228fR.A0L /* 23 */:
            case 24:
            case NotificationCompat$MessagingStyle.MAXIMUM_RETAINED_MESSAGES /* 25 */:
            case C0228fR.A0N /* 26 */:
            case C0228fR.A0O /* 27 */:
            case C0228fR.A0P /* 28 */:
            case C0228fR.A0Q /* 29 */:
            case C0228fR.A0R /* 30 */:
            case 31:
            case 32:
            case C0228fR.A0U /* 33 */:
            case C0228fR.A0V /* 34 */:
            case C0228fR.A0W /* 35 */:
                return false;
            default:
                throw AnonymousClass00.A09(rq, "Specify whether privacy decision is required for callsites of: ");
        }
    }
}
