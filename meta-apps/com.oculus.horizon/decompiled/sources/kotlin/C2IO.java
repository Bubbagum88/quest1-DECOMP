package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.aidl.OVRServiceInterface;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2IO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2IO {
    public static final /* synthetic */ C2IO[] $VALUES;
    public static final C2IO ACCOUNT_ID;
    public static final C2IO BLUETOOTH_INFO;
    public static final C2IO CALL_ID;
    public static final C2IO CALL_TIMESTAMP;
    public static final C2IO CALL_USER_ID;
    public static final C2IO CALL_USER_NAME;
    public static final C2IO CELL_INFO;
    public static final C2IO EMAIL;
    public static final C2IO EXIF_LOCATION;
    public static final C2IO FUZZY_LOCATION;
    public static final C2IO IP_ADDRESS;
    public static final C2IO LOCATION;
    public static final C2IO LOCATION_ADDRESS;
    public static final C2IO LOCATION_CITY;
    public static final C2IO LOCATION_COUNTRY;
    public static final C2IO LOCATION_GPS;
    public static final C2IO LOCATION_PRECISE;
    public static final C2IO LOCATION_REGION;
    public static final C2IO LOCATION_STATE;
    public static final C2IO LOCATION_ZIP_CODE;
    public static final C2IO MESSAGE_CONTENT;
    public static final C2IO MESSAGE_ID;
    public static final C2IO MESSAGE_REACTION;
    public static final C2IO MESSAGE_TIMESTAMP;
    public static final C2IO MESSAGE_USER_ID;
    public static final C2IO MESSAGE_USER_NAME;
    public static final C2IO OTHER;
    public static final C2IO PHONE_NUMBER;
    public static final C2IO THREAD_ID;
    public static final C2IO THREAD_NAME;
    public static final C2IO UGC;
    public static final C2IO UGC_AUDIO;
    public static final C2IO UGC_IMAGE;
    public static final C2IO UGC_VIDEO;
    public static final C2IO USE_CANONICAL_SEMANTIC;
    public static final C2IO WIFI_INFO;

    static {
        C2IO c2ioA00 = A00("LOCATION", 0);
        LOCATION = c2ioA00;
        C2IO c2ioA002 = A00("EXIF_LOCATION", 1);
        EXIF_LOCATION = c2ioA002;
        C2IO c2ioA003 = A00("FUZZY_LOCATION", 2);
        FUZZY_LOCATION = c2ioA003;
        C2IO c2ioA004 = A00("WIFI_INFO", 3);
        WIFI_INFO = c2ioA004;
        C2IO c2ioA005 = A00("CELL_INFO", 4);
        CELL_INFO = c2ioA005;
        C2IO c2ioA006 = A00("BLUETOOTH_INFO", 5);
        BLUETOOTH_INFO = c2ioA006;
        C2IO c2ioA007 = A00("LOCATION_ADDRESS", 6);
        LOCATION_ADDRESS = c2ioA007;
        C2IO c2ioA008 = A00("LOCATION_COUNTRY", 7);
        LOCATION_COUNTRY = c2ioA008;
        C2IO c2ioA009 = A00("LOCATION_CITY", 8);
        LOCATION_CITY = c2ioA009;
        C2IO c2ioA0010 = A00("LOCATION_GPS", 9);
        LOCATION_GPS = c2ioA0010;
        C2IO c2ioA0011 = A00("LOCATION_REGION", 10);
        LOCATION_REGION = c2ioA0011;
        C2IO c2ioA0012 = A00("LOCATION_PRECISE", 11);
        LOCATION_PRECISE = c2ioA0012;
        C2IO c2ioA0013 = A00("LOCATION_STATE", 12);
        LOCATION_STATE = c2ioA0013;
        C2IO c2ioA0014 = A00("LOCATION_ZIP_CODE", 13);
        LOCATION_ZIP_CODE = c2ioA0014;
        C2IO c2ioA0015 = A00("IP_ADDRESS", 14);
        IP_ADDRESS = c2ioA0015;
        C2IO c2ioA0016 = A00("ACCOUNT_ID", 15);
        ACCOUNT_ID = c2ioA0016;
        C2IO c2ioA0017 = A00("MESSAGE_ID", 16);
        MESSAGE_ID = c2ioA0017;
        C2IO c2ioA0018 = A00("MESSAGE_CONTENT", 17);
        MESSAGE_CONTENT = c2ioA0018;
        C2IO c2ioA0019 = A00("MESSAGE_USER_NAME", 18);
        MESSAGE_USER_NAME = c2ioA0019;
        C2IO c2ioA0020 = A00("MESSAGE_USER_ID", 19);
        MESSAGE_USER_ID = c2ioA0020;
        C2IO c2ioA0021 = A00("MESSAGE_TIMESTAMP", 20);
        MESSAGE_TIMESTAMP = c2ioA0021;
        C2IO c2ioA0022 = A00("MESSAGE_REACTION", 21);
        MESSAGE_REACTION = c2ioA0022;
        C2IO c2ioA0023 = A00("THREAD_ID", 22);
        THREAD_ID = c2ioA0023;
        C2IO c2ioA0024 = A00("THREAD_NAME", 23);
        THREAD_NAME = c2ioA0024;
        C2IO c2ioA0025 = A00("PHONE_NUMBER", 24);
        PHONE_NUMBER = c2ioA0025;
        C2IO c2ioA0026 = A00("EMAIL", 25);
        EMAIL = c2ioA0026;
        C2IO c2ioA0027 = A00("UGC", 26);
        UGC = c2ioA0027;
        C2IO c2ioA0028 = A00("UGC_AUDIO", 27);
        UGC_AUDIO = c2ioA0028;
        C2IO c2ioA0029 = A00("UGC_VIDEO", 28);
        UGC_VIDEO = c2ioA0029;
        C2IO c2ioA0030 = A00("UGC_IMAGE", 29);
        UGC_IMAGE = c2ioA0030;
        C2IO c2ioA0031 = A00("CALL_ID", 30);
        CALL_ID = c2ioA0031;
        C2IO c2ioA0032 = A00("CALL_USER_ID", 31);
        CALL_USER_ID = c2ioA0032;
        C2IO c2ioA0033 = A00("CALL_USER_NAME", 32);
        CALL_USER_NAME = c2ioA0033;
        C2IO c2ioA0034 = A00("CALL_TIMESTAMP", 33);
        CALL_TIMESTAMP = c2ioA0034;
        C2IO c2ioA0035 = A00("OTHER", 34);
        OTHER = c2ioA0035;
        C2IO c2ioA0036 = A00("USE_CANONICAL_SEMANTIC", 35);
        USE_CANONICAL_SEMANTIC = c2ioA0036;
        C2IO[] c2ioArr = new C2IO[36];
        c2ioArr[0] = c2ioA00;
        c2ioArr[1] = c2ioA002;
        c2ioArr[2] = c2ioA003;
        c2ioArr[3] = c2ioA004;
        c2ioArr[4] = c2ioA005;
        c2ioArr[5] = c2ioA006;
        c2ioArr[6] = c2ioA007;
        c2ioArr[7] = c2ioA008;
        c2ioArr[8] = c2ioA009;
        c2ioArr[9] = c2ioA0010;
        c2ioArr[10] = c2ioA0011;
        c2ioArr[11] = c2ioA0012;
        c2ioArr[12] = c2ioA0013;
        AnonymousClass000.A0z(c2ioA0014, c2ioA0015, c2ioA0016, c2ioA0017, c2ioArr);
        C08520qb.A1J(c2ioA0018, c2ioA0019, c2ioA0020, c2ioA0021, c2ioArr);
        C08520qb.A1W(c2ioArr, c2ioA0022, c2ioA0023);
        AnonymousClass000.A11(c2ioA0024, c2ioA0025, c2ioA0026, c2ioA0027, c2ioArr);
        C08520qb.A1K(c2ioA0028, c2ioA0029, c2ioA0030, c2ioA0031, c2ioArr);
        C08520qb.A1L(c2ioA0032, c2ioA0033, c2ioA0034, c2ioA0035, c2ioArr);
        c2ioArr[35] = c2ioA0036;
        $VALUES = c2ioArr;
    }

    public static C2IO A00(String str, int i) {
        return new C2IO(str, i);
    }

    public static C2IO valueOf(String str) {
        return (C2IO) Enum.valueOf(C2IO.class, str);
    }

    public static C2IO[] values() {
        return (C2IO[]) $VALUES.clone();
    }

    public C2IO(String str, int i) {
    }

    public static boolean shouldRequirePrivacyDecisionOnUsage(C2IO c2io) {
        switch (c2io.ordinal()) {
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
            case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteByName /* 34 */:
            case OVRServiceInterface.Stub.TRANSACTION_assetFileStatusById /* 35 */:
                return false;
            default:
                throw AnonymousClass000.A0J(AnonymousClass000.A0T("Specify whether privacy decision is required for callsites of: ", c2io));
        }
    }
}
