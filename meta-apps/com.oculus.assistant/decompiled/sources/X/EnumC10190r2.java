package X;

/* renamed from: X.0r2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC10190r2 {
    UNKNOWN,
    LIVESTREAMING,
    VRCASTING,
    SCREENRECORDING;

    public static EnumC10190r2 fromString(String str) {
        for (EnumC10190r2 enumC10190r2 : values()) {
            if (enumC10190r2.name().equals(str)) {
                return enumC10190r2;
            }
        }
        return UNKNOWN;
    }
}
