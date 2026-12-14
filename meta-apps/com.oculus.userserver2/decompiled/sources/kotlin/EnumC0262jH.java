package kotlin;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.jH, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class EnumC0262jH {
    public static final /* synthetic */ EnumC0262jH[] $VALUES;
    public static final EnumC0262jH DEFAULT;
    public static final EnumC0262jH STRING;

    static {
        C0264jd c0264jd = new C0264jd("DEFAULT", 0);
        DEFAULT = c0264jd;
        final int i = 1;
        final String str = "STRING";
        EnumC0262jH enumC0262jH = new EnumC0262jH(str, i) { // from class: X.jR
            {
                C0264jd c0264jd2 = null;
            }

            @Override // kotlin.EnumC0262jH
            public i7 serialize(Long l) {
                return new hT(String.valueOf(l));
            }
        };
        STRING = enumC0262jH;
        $VALUES = new EnumC0262jH[]{c0264jd, enumC0262jH};
    }

    public abstract i7 serialize(Long l);

    public static EnumC0262jH valueOf(String str) {
        return (EnumC0262jH) Enum.valueOf(EnumC0262jH.class, str);
    }

    public static EnumC0262jH[] values() {
        return (EnumC0262jH[]) $VALUES.clone();
    }

    public EnumC0262jH(String str, int i) {
    }

    public /* synthetic */ EnumC0262jH(String str, int i, C0264jd c0264jd) {
        this(str, i);
    }
}
