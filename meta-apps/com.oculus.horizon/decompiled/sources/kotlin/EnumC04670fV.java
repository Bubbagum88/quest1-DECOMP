package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.OCLivingRoomSupportedTypesEnum;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0fV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC04670fV {
    public static final /* synthetic */ EnumC04670fV[] $VALUES;
    public static final EnumC04670fV ACTIVE_BEEPER_ENABLED;
    public static final EnumC04670fV ACTIVE_BY_LAT;
    public static final EnumC04670fV ACTIVE_ON_DESKTOP_APP;
    public static final EnumC04670fV ACTIVE_ON_FACEBOOK_APP;
    public static final EnumC04670fV ACTIVE_ON_MESSENGER_APP;
    public static final EnumC04670fV ACTIVE_ON_WEB;
    public static final EnumC04670fV ACTIVE_STATUS_TURNED_OFF_IN_FACEBOOK_APP;
    public static final EnumC04670fV ACTIVE_STATUS_TURNED_OFF_IN_MESSENGER_APP;
    public static final EnumC04670fV ALOHA_ENABLED;
    public static final EnumC04670fV ALOHA_PRIVATE_MODE;
    public static final EnumC04670fV BACKGROUND_LOCATION;
    public static final EnumC04670fV ENDPOINT_IS_FACEBOOK;
    public static final EnumC04670fV ENDPOINT_IS_INSTAGRAM;
    public static final EnumC04670fV ENDPOINT_IS_INTERN_FACEBOOK;
    public static final EnumC04670fV ENDPOINT_IS_MESSENGER;
    public static final EnumC04670fV ENDPOINT_IS_MOBILE_WEB;
    public static final EnumC04670fV ENDPOINT_IS_PLACEHOLDER1;
    public static final EnumC04670fV ENDPOINT_IS_PLACEHOLDER2;
    public static final EnumC04670fV INITIAL_FETCH_AND_REALTIME_UPDATES_BUDDY;
    public static final EnumC04670fV IS_ACTIVE_STATUS_VIEWABLE_ON_FACEBOOK;
    public static final EnumC04670fV IS_ACTIVE_STATUS_VIEWABLE_ON_MESSENGER;
    public static final EnumC04670fV IS_NON_CONTACT_CLASSMATE;
    public static final EnumC04670fV IS_VSC_CAPABLE_SESSION;
    public static final EnumC04670fV LAST_ACTIVE_TIME_HOLDOUT;
    public static final EnumC04670fV LOGGABLE;
    public static final EnumC04670fV LOGGABLE_E2E;
    public static final EnumC04670fV MQTT_AGGRESSIVELY_NOTIFY;
    public static final EnumC04670fV ONE_ON_ONE_OVER_MULTIWAY;
    public static final EnumC04670fV PLAYING_INSTANT_GAME;
    public static final EnumC04670fV PRIVACY_UNSAFE_IS_FOREGROUNDED;
    public static final EnumC04670fV REALTIME_DELIVERY;
    public static final EnumC04670fV RTC_DROP_IN_CAPABLE;
    public static final EnumC04670fV SHARED_SECRET;
    public static final EnumC04670fV UNUSED;
    public static final EnumC04670fV USER_AND_DEVICE_AUTH;
    public static final EnumC04670fV VIDEO;
    public static final EnumC04670fV VOIP;
    public static final EnumC04670fV VOIP_WEB;

    static {
        EnumC04670fV enumC04670fVA00 = A00("UNUSED", 0);
        UNUSED = enumC04670fVA00;
        EnumC04670fV enumC04670fVA002 = A00("VOIP", 1);
        VOIP = enumC04670fVA002;
        EnumC04670fV enumC04670fVA003 = A00("BACKGROUND_LOCATION", 2);
        BACKGROUND_LOCATION = enumC04670fVA003;
        EnumC04670fV enumC04670fVA004 = A00("VOIP_WEB", 3);
        VOIP_WEB = enumC04670fVA004;
        EnumC04670fV enumC04670fVA005 = A00("MQTT_AGGRESSIVELY_NOTIFY", 4);
        MQTT_AGGRESSIVELY_NOTIFY = enumC04670fVA005;
        EnumC04670fV enumC04670fVA006 = A00(OCLivingRoomSupportedTypesEnum.VIDEO, 5);
        VIDEO = enumC04670fVA006;
        EnumC04670fV enumC04670fVA007 = A00("ONE_ON_ONE_OVER_MULTIWAY", 6);
        ONE_ON_ONE_OVER_MULTIWAY = enumC04670fVA007;
        EnumC04670fV enumC04670fVA008 = A00("SHARED_SECRET", 7);
        SHARED_SECRET = enumC04670fVA008;
        EnumC04670fV enumC04670fVA009 = A00("USER_AND_DEVICE_AUTH", 8);
        USER_AND_DEVICE_AUTH = enumC04670fVA009;
        EnumC04670fV enumC04670fVA0010 = A00("ALOHA_ENABLED", 9);
        ALOHA_ENABLED = enumC04670fVA0010;
        EnumC04670fV enumC04670fVA0011 = A00("ALOHA_PRIVATE_MODE", 10);
        ALOHA_PRIVATE_MODE = enumC04670fVA0011;
        EnumC04670fV enumC04670fVA0012 = A00("ACTIVE_ON_WEB", 11);
        ACTIVE_ON_WEB = enumC04670fVA0012;
        EnumC04670fV enumC04670fVA0013 = A00("ACTIVE_ON_MESSENGER_APP", 12);
        ACTIVE_ON_MESSENGER_APP = enumC04670fVA0013;
        EnumC04670fV enumC04670fVA0014 = A00("ACTIVE_ON_FACEBOOK_APP", 13);
        ACTIVE_ON_FACEBOOK_APP = enumC04670fVA0014;
        EnumC04670fV enumC04670fVA0015 = A00("ACTIVE_ON_DESKTOP_APP", 14);
        ACTIVE_ON_DESKTOP_APP = enumC04670fVA0015;
        EnumC04670fV enumC04670fVA0016 = A00("LOGGABLE", 15);
        LOGGABLE = enumC04670fVA0016;
        EnumC04670fV enumC04670fVA0017 = A00("ACTIVE_BEEPER_ENABLED", 16);
        ACTIVE_BEEPER_ENABLED = enumC04670fVA0017;
        EnumC04670fV enumC04670fVA0018 = A00("LAST_ACTIVE_TIME_HOLDOUT", 17);
        LAST_ACTIVE_TIME_HOLDOUT = enumC04670fVA0018;
        EnumC04670fV enumC04670fVA0019 = A00("IS_NON_CONTACT_CLASSMATE", 18);
        IS_NON_CONTACT_CLASSMATE = enumC04670fVA0019;
        EnumC04670fV enumC04670fVA0020 = A00("IS_ACTIVE_STATUS_VIEWABLE_ON_FACEBOOK", 19);
        IS_ACTIVE_STATUS_VIEWABLE_ON_FACEBOOK = enumC04670fVA0020;
        EnumC04670fV enumC04670fVA0021 = A00("IS_ACTIVE_STATUS_VIEWABLE_ON_MESSENGER", 20);
        IS_ACTIVE_STATUS_VIEWABLE_ON_MESSENGER = enumC04670fVA0021;
        EnumC04670fV enumC04670fVA0022 = A00("PLAYING_INSTANT_GAME", 21);
        PLAYING_INSTANT_GAME = enumC04670fVA0022;
        EnumC04670fV enumC04670fVA0023 = A00("ENDPOINT_IS_MESSENGER", 22);
        ENDPOINT_IS_MESSENGER = enumC04670fVA0023;
        EnumC04670fV enumC04670fVA0024 = A00("ENDPOINT_IS_FACEBOOK", 23);
        ENDPOINT_IS_FACEBOOK = enumC04670fVA0024;
        EnumC04670fV enumC04670fVA0025 = A00("ENDPOINT_IS_INTERN_FACEBOOK", 24);
        ENDPOINT_IS_INTERN_FACEBOOK = enumC04670fVA0025;
        EnumC04670fV enumC04670fVA0026 = A00("ENDPOINT_IS_MOBILE_WEB", 25);
        ENDPOINT_IS_MOBILE_WEB = enumC04670fVA0026;
        EnumC04670fV enumC04670fVA0027 = A00("ENDPOINT_IS_INSTAGRAM", 26);
        ENDPOINT_IS_INSTAGRAM = enumC04670fVA0027;
        EnumC04670fV enumC04670fVA0028 = A00("ENDPOINT_IS_PLACEHOLDER1", 27);
        ENDPOINT_IS_PLACEHOLDER1 = enumC04670fVA0028;
        EnumC04670fV enumC04670fVA0029 = A00("ENDPOINT_IS_PLACEHOLDER2", 28);
        ENDPOINT_IS_PLACEHOLDER2 = enumC04670fVA0029;
        EnumC04670fV enumC04670fVA0030 = A00("IS_VSC_CAPABLE_SESSION", 29);
        IS_VSC_CAPABLE_SESSION = enumC04670fVA0030;
        EnumC04670fV enumC04670fVA0031 = A00("LOGGABLE_E2E", 30);
        LOGGABLE_E2E = enumC04670fVA0031;
        EnumC04670fV enumC04670fVA0032 = A00("REALTIME_DELIVERY", 31);
        REALTIME_DELIVERY = enumC04670fVA0032;
        EnumC04670fV enumC04670fVA0033 = A00("ACTIVE_BY_LAT", 32);
        ACTIVE_BY_LAT = enumC04670fVA0033;
        EnumC04670fV enumC04670fVA0034 = A00("PRIVACY_UNSAFE_IS_FOREGROUNDED", 33);
        PRIVACY_UNSAFE_IS_FOREGROUNDED = enumC04670fVA0034;
        EnumC04670fV enumC04670fVA0035 = A00("ACTIVE_STATUS_TURNED_OFF_IN_FACEBOOK_APP", 34);
        ACTIVE_STATUS_TURNED_OFF_IN_FACEBOOK_APP = enumC04670fVA0035;
        EnumC04670fV enumC04670fVA0036 = A00("ACTIVE_STATUS_TURNED_OFF_IN_MESSENGER_APP", 35);
        ACTIVE_STATUS_TURNED_OFF_IN_MESSENGER_APP = enumC04670fVA0036;
        EnumC04670fV enumC04670fVA0037 = A00("INITIAL_FETCH_AND_REALTIME_UPDATES_BUDDY", 36);
        INITIAL_FETCH_AND_REALTIME_UPDATES_BUDDY = enumC04670fVA0037;
        EnumC04670fV enumC04670fVA0038 = A00("RTC_DROP_IN_CAPABLE", 37);
        RTC_DROP_IN_CAPABLE = enumC04670fVA0038;
        EnumC04670fV[] enumC04670fVArr = new EnumC04670fV[38];
        enumC04670fVArr[0] = enumC04670fVA00;
        enumC04670fVArr[1] = enumC04670fVA002;
        enumC04670fVArr[2] = enumC04670fVA003;
        enumC04670fVArr[3] = enumC04670fVA004;
        enumC04670fVArr[4] = enumC04670fVA005;
        enumC04670fVArr[5] = enumC04670fVA006;
        enumC04670fVArr[6] = enumC04670fVA007;
        enumC04670fVArr[7] = enumC04670fVA008;
        enumC04670fVArr[8] = enumC04670fVA009;
        enumC04670fVArr[9] = enumC04670fVA0010;
        enumC04670fVArr[10] = enumC04670fVA0011;
        enumC04670fVArr[11] = enumC04670fVA0012;
        enumC04670fVArr[12] = enumC04670fVA0013;
        AnonymousClass000.A0z(enumC04670fVA0014, enumC04670fVA0015, enumC04670fVA0016, enumC04670fVA0017, enumC04670fVArr);
        AnonymousClass000.A1J(enumC04670fVArr, enumC04670fVA0018, enumC04670fVA0019);
        AnonymousClass000.A10(enumC04670fVA0020, enumC04670fVA0021, enumC04670fVA0022, enumC04670fVA0023, enumC04670fVArr);
        AnonymousClass000.A11(enumC04670fVA0024, enumC04670fVA0025, enumC04670fVA0026, enumC04670fVA0027, enumC04670fVArr);
        enumC04670fVArr[27] = enumC04670fVA0028;
        enumC04670fVArr[28] = enumC04670fVA0029;
        AnonymousClass000.A12(enumC04670fVA0030, enumC04670fVA0031, enumC04670fVA0032, enumC04670fVA0033, enumC04670fVArr);
        AnonymousClass000.A13(enumC04670fVA0034, enumC04670fVA0035, enumC04670fVA0036, enumC04670fVA0037, enumC04670fVArr);
        enumC04670fVArr[37] = enumC04670fVA0038;
        $VALUES = enumC04670fVArr;
    }

    public static EnumC04670fV A00(String str, int i) {
        return new EnumC04670fV(str, i);
    }

    public static EnumC04670fV valueOf(String str) {
        return (EnumC04670fV) Enum.valueOf(EnumC04670fV.class, str);
    }

    public static EnumC04670fV[] values() {
        return (EnumC04670fV[]) $VALUES.clone();
    }

    public EnumC04670fV(String str, int i) {
    }
}
