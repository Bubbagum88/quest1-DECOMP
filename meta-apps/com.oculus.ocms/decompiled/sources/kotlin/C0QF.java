package kotlin;

import androidx.core.app.NotificationCompat$WearableExtender;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import com.oculus.userserver.managerservice.IOculusUserManager;
import com.squareup.okhttp.internal.framed.Hpack;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0QF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QF {
    public static final /* synthetic */ C0QF[] $VALUES;
    public static final C0QF ACCOUNT_ID;
    public static final C0QF BLUETOOTH_INFO;
    public static final C0QF CALL_ID;
    public static final C0QF CALL_TIMESTAMP;
    public static final C0QF CALL_USER_ID;
    public static final C0QF CALL_USER_NAME;
    public static final C0QF CELL_INFO;
    public static final C0QF EMAIL;
    public static final C0QF EXIF_LOCATION;
    public static final C0QF FUZZY_LOCATION;
    public static final C0QF IP_ADDRESS;
    public static final C0QF LOCATION;
    public static final C0QF LOCATION_ADDRESS;
    public static final C0QF LOCATION_CITY;
    public static final C0QF LOCATION_COUNTRY;
    public static final C0QF LOCATION_GPS;
    public static final C0QF LOCATION_PRECISE;
    public static final C0QF LOCATION_REGION;
    public static final C0QF LOCATION_STATE;
    public static final C0QF LOCATION_ZIP_CODE;
    public static final C0QF MESSAGE_CONTENT;
    public static final C0QF MESSAGE_ID;
    public static final C0QF MESSAGE_REACTION;
    public static final C0QF MESSAGE_TIMESTAMP;
    public static final C0QF MESSAGE_USER_ID;
    public static final C0QF MESSAGE_USER_NAME;
    public static final C0QF OTHER;
    public static final C0QF PHONE_NUMBER;
    public static final C0QF THREAD_ID;
    public static final C0QF THREAD_NAME;
    public static final C0QF UGC;
    public static final C0QF UGC_AUDIO;
    public static final C0QF UGC_IMAGE;
    public static final C0QF UGC_VIDEO;
    public static final C0QF USE_CANONICAL_SEMANTIC;
    public static final C0QF WIFI_INFO;

    static {
        C0QF c0qfA00 = A00("LOCATION", 0);
        LOCATION = c0qfA00;
        C0QF c0qfA002 = A00("EXIF_LOCATION", 1);
        EXIF_LOCATION = c0qfA002;
        C0QF c0qfA003 = A00("FUZZY_LOCATION", 2);
        FUZZY_LOCATION = c0qfA003;
        C0QF c0qfA004 = A00("WIFI_INFO", 3);
        WIFI_INFO = c0qfA004;
        C0QF c0qfA005 = A00("CELL_INFO", 4);
        CELL_INFO = c0qfA005;
        C0QF c0qfA006 = A00("BLUETOOTH_INFO", 5);
        BLUETOOTH_INFO = c0qfA006;
        C0QF c0qfA007 = A00("LOCATION_ADDRESS", 6);
        LOCATION_ADDRESS = c0qfA007;
        C0QF c0qfA008 = A00("LOCATION_COUNTRY", 7);
        LOCATION_COUNTRY = c0qfA008;
        C0QF c0qfA009 = A00("LOCATION_CITY", 8);
        LOCATION_CITY = c0qfA009;
        C0QF c0qfA0010 = A00("LOCATION_GPS", 9);
        LOCATION_GPS = c0qfA0010;
        C0QF c0qfA0011 = A00("LOCATION_REGION", 10);
        LOCATION_REGION = c0qfA0011;
        C0QF c0qfA0012 = A00("LOCATION_PRECISE", 11);
        LOCATION_PRECISE = c0qfA0012;
        C0QF c0qfA0013 = A00("LOCATION_STATE", 12);
        LOCATION_STATE = c0qfA0013;
        C0QF c0qfA0014 = A00("LOCATION_ZIP_CODE", 13);
        LOCATION_ZIP_CODE = c0qfA0014;
        C0QF c0qfA0015 = A00("IP_ADDRESS", 14);
        IP_ADDRESS = c0qfA0015;
        C0QF c0qfA0016 = A00("ACCOUNT_ID", 15);
        ACCOUNT_ID = c0qfA0016;
        C0QF c0qfA0017 = A00("MESSAGE_ID", 16);
        MESSAGE_ID = c0qfA0017;
        C0QF c0qfA0018 = A00("MESSAGE_CONTENT", 17);
        MESSAGE_CONTENT = c0qfA0018;
        C0QF c0qfA0019 = A00("MESSAGE_USER_NAME", 18);
        MESSAGE_USER_NAME = c0qfA0019;
        C0QF c0qfA0020 = A00("MESSAGE_USER_ID", 19);
        MESSAGE_USER_ID = c0qfA0020;
        C0QF c0qfA0021 = A00("MESSAGE_TIMESTAMP", 20);
        MESSAGE_TIMESTAMP = c0qfA0021;
        C0QF c0qfA0022 = A00("MESSAGE_REACTION", 21);
        MESSAGE_REACTION = c0qfA0022;
        C0QF c0qfA0023 = A00("THREAD_ID", 22);
        THREAD_ID = c0qfA0023;
        C0QF c0qfA0024 = A00("THREAD_NAME", 23);
        THREAD_NAME = c0qfA0024;
        C0QF c0qfA0025 = A00("PHONE_NUMBER", 24);
        PHONE_NUMBER = c0qfA0025;
        C0QF c0qfA0026 = A00("EMAIL", 25);
        EMAIL = c0qfA0026;
        C0QF c0qfA0027 = A00("UGC", 26);
        UGC = c0qfA0027;
        C0QF c0qfA0028 = A00("UGC_AUDIO", 27);
        UGC_AUDIO = c0qfA0028;
        C0QF c0qfA0029 = A00("UGC_VIDEO", 28);
        UGC_VIDEO = c0qfA0029;
        C0QF c0qfA0030 = A00("UGC_IMAGE", 29);
        UGC_IMAGE = c0qfA0030;
        C0QF c0qfA0031 = A00("CALL_ID", 30);
        CALL_ID = c0qfA0031;
        C0QF c0qfA0032 = A00("CALL_USER_ID", 31);
        CALL_USER_ID = c0qfA0032;
        C0QF c0qfA0033 = A00("CALL_USER_NAME", 32);
        CALL_USER_NAME = c0qfA0033;
        C0QF c0qfA0034 = A00("CALL_TIMESTAMP", 33);
        CALL_TIMESTAMP = c0qfA0034;
        C0QF c0qfA0035 = A00(FriendingChannel.OTHER, 34);
        OTHER = c0qfA0035;
        C0QF c0qfA0036 = A00("USE_CANONICAL_SEMANTIC", 35);
        USE_CANONICAL_SEMANTIC = c0qfA0036;
        C0QF[] c0qfArr = new C0QF[36];
        c0qfArr[0] = c0qfA00;
        c0qfArr[1] = c0qfA002;
        c0qfArr[2] = c0qfA003;
        c0qfArr[3] = c0qfA004;
        c0qfArr[4] = c0qfA005;
        c0qfArr[5] = c0qfA006;
        c0qfArr[6] = c0qfA007;
        c0qfArr[7] = c0qfA008;
        c0qfArr[8] = c0qfA009;
        c0qfArr[9] = c0qfA0010;
        c0qfArr[10] = c0qfA0011;
        c0qfArr[11] = c0qfA0012;
        c0qfArr[12] = c0qfA0013;
        AnonymousClass000.A0u(c0qfA0014, c0qfA0015, c0qfA0016, c0qfA0017, c0qfArr);
        AnonymousClass000.A0v(c0qfA0018, c0qfA0019, c0qfA0020, c0qfA0021, c0qfArr);
        c0qfArr[21] = c0qfA0022;
        c0qfArr[22] = c0qfA0023;
        AnonymousClass000.A0w(c0qfA0024, c0qfA0025, c0qfA0026, c0qfA0027, c0qfArr);
        AnonymousClass000.A0x(c0qfA0028, c0qfA0029, c0qfA0030, c0qfA0031, c0qfArr);
        AnonymousClass000.A0y(c0qfA0032, c0qfA0033, c0qfA0034, c0qfA0035, c0qfArr);
        c0qfArr[35] = c0qfA0036;
        $VALUES = c0qfArr;
    }

    public static C0QF A00(String str, int i) {
        return new C0QF(str, i);
    }

    public static C0QF valueOf(String str) {
        return (C0QF) Enum.valueOf(C0QF.class, str);
    }

    public static C0QF[] values() {
        return (C0QF[]) $VALUES.clone();
    }

    public static boolean shouldRequirePrivacyDecisionOnUsage(C0QF c0qf) {
        switch (c0qf.ordinal()) {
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
            case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
            case IOculusUserManager.Stub.TRANSACTION_removeUnclaimedUser /* 13 */:
            case IOculusUserManager.Stub.TRANSACTION_isUserForeground /* 14 */:
                return true;
            case Hpack.PREFIX_4_BITS /* 15 */:
            case 16:
            case 17:
            case 18:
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
            case Hpack.PREFIX_5_BITS /* 31 */:
            case NotificationCompat$WearableExtender.FLAG_BIG_PICTURE_AMBIENT /* 32 */:
            case 33:
            case 34:
            case 35:
                return false;
            default:
                throw AnonymousClass000.A0H(AnonymousClass000.A0P("Specify whether privacy decision is required for callsites of: ", c0qf));
        }
    }

    public C0QF(String str, int i) {
    }
}
