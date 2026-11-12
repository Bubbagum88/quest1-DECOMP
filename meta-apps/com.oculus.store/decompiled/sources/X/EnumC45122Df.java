package X;

import java.util.Map;

/* renamed from: X.2Df, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC45122Df {
    Normal("normal"),
    Bold("bold"),
    w100("100"),
    w200("200"),
    w300("300"),
    w400("400"),
    w500("500"),
    w600("600"),
    w700("700"),
    w800("800"),
    w900("900"),
    Bolder("bolder"),
    Lighter("lighter");

    public static final Map<String, EnumC45122Df> A00 = AnonymousClass000.A0w();
    public final String weight;

    static {
        for (EnumC45122Df enumC45122Df : values()) {
            A00.put(enumC45122Df.weight, enumC45122Df);
        }
    }

    EnumC45122Df(String str) {
        this.weight = str;
    }

    @Override // java.lang.Enum
    public final String toString() {
        return this.weight;
    }
}
