package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.QPLConfigConstants;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.5p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC00505p {
    public static final /* synthetic */ EnumC00505p[] $VALUES;
    public static final EnumC00505p ACCOUNT_ID;
    public static final EnumC00505p BLUETOOTH_INFO;
    public static final EnumC00505p CALL_ID;
    public static final EnumC00505p CALL_TIMESTAMP;
    public static final EnumC00505p CALL_USER_ID;
    public static final EnumC00505p CALL_USER_NAME;
    public static final EnumC00505p CELL_INFO;
    public static final EnumC00505p EMAIL;
    public static final EnumC00505p EXIF_LOCATION;
    public static final EnumC00505p FUZZY_LOCATION;
    public static final EnumC00505p IP_ADDRESS;
    public static final EnumC00505p LOCATION;
    public static final EnumC00505p LOCATION_ADDRESS;
    public static final EnumC00505p LOCATION_CITY;
    public static final EnumC00505p LOCATION_COUNTRY;
    public static final EnumC00505p LOCATION_GPS;
    public static final EnumC00505p LOCATION_PRECISE;
    public static final EnumC00505p LOCATION_REGION;
    public static final EnumC00505p LOCATION_STATE;
    public static final EnumC00505p LOCATION_ZIP_CODE;
    public static final EnumC00505p MESSAGE_CONTENT;
    public static final EnumC00505p MESSAGE_ID;
    public static final EnumC00505p MESSAGE_REACTION;
    public static final EnumC00505p MESSAGE_TIMESTAMP;
    public static final EnumC00505p MESSAGE_USER_ID;
    public static final EnumC00505p MESSAGE_USER_NAME;
    public static final EnumC00505p OTHER;
    public static final EnumC00505p PHONE_NUMBER;
    public static final EnumC00505p THREAD_ID;
    public static final EnumC00505p THREAD_NAME;
    public static final EnumC00505p UGC;
    public static final EnumC00505p UGC_AUDIO;
    public static final EnumC00505p UGC_IMAGE;
    public static final EnumC00505p UGC_VIDEO;
    public static final EnumC00505p USE_CANONICAL_SEMANTIC;
    public static final EnumC00505p WIFI_INFO;

    static {
        EnumC00505p A00 = A00("LOCATION", 0);
        LOCATION = A00;
        EnumC00505p A002 = A00("EXIF_LOCATION", 1);
        EXIF_LOCATION = A002;
        EnumC00505p A003 = A00("FUZZY_LOCATION", 2);
        FUZZY_LOCATION = A003;
        EnumC00505p A004 = A00("WIFI_INFO", 3);
        WIFI_INFO = A004;
        EnumC00505p A005 = A00("CELL_INFO", 4);
        CELL_INFO = A005;
        EnumC00505p A006 = A00("BLUETOOTH_INFO", 5);
        BLUETOOTH_INFO = A006;
        EnumC00505p A007 = A00("LOCATION_ADDRESS", 6);
        LOCATION_ADDRESS = A007;
        EnumC00505p A008 = A00("LOCATION_COUNTRY", 7);
        LOCATION_COUNTRY = A008;
        EnumC00505p A009 = A00("LOCATION_CITY", 8);
        LOCATION_CITY = A009;
        EnumC00505p A0010 = A00("LOCATION_GPS", 9);
        LOCATION_GPS = A0010;
        EnumC00505p A0011 = A00("LOCATION_REGION", 10);
        LOCATION_REGION = A0011;
        EnumC00505p A0012 = A00("LOCATION_PRECISE", 11);
        LOCATION_PRECISE = A0012;
        EnumC00505p A0013 = A00("LOCATION_STATE", 12);
        LOCATION_STATE = A0013;
        EnumC00505p A0014 = A00("LOCATION_ZIP_CODE", 13);
        LOCATION_ZIP_CODE = A0014;
        EnumC00505p A0015 = A00("IP_ADDRESS", 14);
        IP_ADDRESS = A0015;
        EnumC00505p A0016 = A00("ACCOUNT_ID", 15);
        ACCOUNT_ID = A0016;
        EnumC00505p A0017 = A00("MESSAGE_ID", 16);
        MESSAGE_ID = A0017;
        EnumC00505p A0018 = A00("MESSAGE_CONTENT", 17);
        MESSAGE_CONTENT = A0018;
        EnumC00505p A0019 = A00("MESSAGE_USER_NAME", 18);
        MESSAGE_USER_NAME = A0019;
        EnumC00505p A0020 = A00("MESSAGE_USER_ID", 19);
        MESSAGE_USER_ID = A0020;
        EnumC00505p A0021 = A00("MESSAGE_TIMESTAMP", 20);
        MESSAGE_TIMESTAMP = A0021;
        EnumC00505p A0022 = A00("MESSAGE_REACTION", 21);
        MESSAGE_REACTION = A0022;
        EnumC00505p A0023 = A00("THREAD_ID", 22);
        THREAD_ID = A0023;
        EnumC00505p A0024 = A00("THREAD_NAME", 23);
        THREAD_NAME = A0024;
        EnumC00505p A0025 = A00("PHONE_NUMBER", 24);
        PHONE_NUMBER = A0025;
        EnumC00505p A0026 = A00("EMAIL", 25);
        EMAIL = A0026;
        EnumC00505p A0027 = A00("UGC", 26);
        UGC = A0027;
        EnumC00505p A0028 = A00("UGC_AUDIO", 27);
        UGC_AUDIO = A0028;
        EnumC00505p A0029 = A00("UGC_VIDEO", 28);
        UGC_VIDEO = A0029;
        EnumC00505p A0030 = A00("UGC_IMAGE", 29);
        UGC_IMAGE = A0030;
        EnumC00505p A0031 = A00("CALL_ID", 30);
        CALL_ID = A0031;
        EnumC00505p A0032 = A00("CALL_USER_ID", 31);
        CALL_USER_ID = A0032;
        EnumC00505p A0033 = A00("CALL_USER_NAME", 32);
        CALL_USER_NAME = A0033;
        EnumC00505p A0034 = A00("CALL_TIMESTAMP", 33);
        CALL_TIMESTAMP = A0034;
        EnumC00505p A0035 = A00("OTHER", 34);
        OTHER = A0035;
        EnumC00505p A0036 = A00("USE_CANONICAL_SEMANTIC", 35);
        USE_CANONICAL_SEMANTIC = A0036;
        EnumC00505p[] enumC00505pArr = new EnumC00505p[36];
        System.arraycopy(new EnumC00505p[]{A00, A002, A003, A004, A005, A006, A007, A008, A009, A0010, A0011, A0012, A0013, A0014, A0015, A0016, A0017, A0018, A0019, A0020, A0021, A0022, A0023, A0024, A0025, A0026, A0027}, 0, enumC00505pArr, 0, 27);
        System.arraycopy(new EnumC00505p[]{A0028, A0029, A0030, A0031, A0032, A0033, A0034, A0035, A0036}, 0, enumC00505pArr, 27, 9);
        $VALUES = enumC00505pArr;
    }

    public static EnumC00505p A00(String str, int i) {
        return new EnumC00505p(str, i);
    }

    public static EnumC00505p valueOf(String str) {
        return (EnumC00505p) Enum.valueOf(EnumC00505p.class, str);
    }

    public static EnumC00505p[] values() {
        return (EnumC00505p[]) $VALUES.clone();
    }

    public static boolean shouldRequirePrivacyDecisionOnUsage(EnumC00505p enumC00505p) {
        switch (enumC00505p.ordinal()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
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
                return false;
            default:
                throw new IllegalStateException(AnonymousClass00.A07("Specify whether privacy decision is required for callsites of: ", enumC00505p));
        }
    }

    public EnumC00505p(String str, int i) {
    }
}
