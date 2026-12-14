package X;

/* renamed from: X.0qz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC10170qz {
    UNKNOWN,
    ANDROID_6DOF,
    ANDROID,
    ANDROID_XROS;

    public static EnumC10170qz fromString(String str) {
        for (EnumC10170qz enumC10170qz : values()) {
            if (enumC10170qz.name().equals(str)) {
                return enumC10170qz;
            }
        }
        return UNKNOWN;
    }
}
