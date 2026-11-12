package X;

import com.facebook.common.dextricks.StringTreeSet;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1lp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC35161lp {
    public static final /* synthetic */ InterfaceC06680Rs $ENTRIES;
    public static final /* synthetic */ EnumC35161lp[] $VALUES;
    public static final C35391mC Companion;
    public static final EnumC35161lp ON_ANY;
    public static final EnumC35161lp ON_CREATE;
    public static final EnumC35161lp ON_DESTROY;
    public static final EnumC35161lp ON_PAUSE;
    public static final EnumC35161lp ON_RESUME;
    public static final EnumC35161lp ON_START;
    public static final EnumC35161lp ON_STOP;

    static {
        EnumC35161lp enumC35161lp = new EnumC35161lp("ON_CREATE", 0);
        ON_CREATE = enumC35161lp;
        EnumC35161lp enumC35161lp2 = new EnumC35161lp("ON_START", 1);
        ON_START = enumC35161lp2;
        EnumC35161lp enumC35161lp3 = new EnumC35161lp("ON_RESUME", 2);
        ON_RESUME = enumC35161lp3;
        EnumC35161lp enumC35161lp4 = new EnumC35161lp("ON_PAUSE", 3);
        ON_PAUSE = enumC35161lp4;
        EnumC35161lp enumC35161lp5 = new EnumC35161lp("ON_STOP", 4);
        ON_STOP = enumC35161lp5;
        EnumC35161lp enumC35161lp6 = new EnumC35161lp("ON_DESTROY", 5);
        ON_DESTROY = enumC35161lp6;
        EnumC35161lp enumC35161lp7 = new EnumC35161lp("ON_ANY", 6);
        ON_ANY = enumC35161lp7;
        EnumC35161lp[] enumC35161lpArr = {enumC35161lp, enumC35161lp2, enumC35161lp3, enumC35161lp4, enumC35161lp5, enumC35161lp6, enumC35161lp7};
        $VALUES = enumC35161lpArr;
        $ENTRIES = new C12770hQ(enumC35161lpArr);
        Companion = new C35391mC();
    }

    public EnumC35161lp(String str, int i) {
    }

    public static EnumC35161lp valueOf(String str) {
        return (EnumC35161lp) Enum.valueOf(EnumC35161lp.class, str);
    }

    public static EnumC35161lp[] values() {
        return (EnumC35161lp[]) $VALUES.clone();
    }

    public final EnumC35191ls A00() {
        switch (ordinal()) {
            case 0:
            case 4:
                return EnumC35191ls.A02;
            case 1:
            case 3:
                return EnumC35191ls.A06;
            case 2:
                return EnumC35191ls.A05;
            case 5:
                return EnumC35191ls.A03;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                StringBuilder sb = new StringBuilder();
                sb.append(this);
                sb.append(" has no target state");
                throw new IllegalArgumentException(sb.toString());
            default:
                throw new C03580Fe();
        }
    }
}
