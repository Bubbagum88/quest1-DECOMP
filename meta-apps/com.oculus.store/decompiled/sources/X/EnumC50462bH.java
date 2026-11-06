package X;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'A06' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.2bH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC50462bH {
    public static final /* synthetic */ EnumC50462bH[] A00;
    public static final EnumC50462bH A01;
    public static final EnumC50462bH A02;
    public static final EnumC50462bH A03;
    public static final EnumC50462bH A04;
    public static final EnumC50462bH A05;
    public static final EnumC50462bH A06;
    public static final EnumC50462bH A07;
    public static final EnumC50462bH A08;
    public static final EnumC50462bH A09;
    public static final EnumC50462bH A0A;
    public final Class<?> boxedType;
    public final Object defaultDefault;
    public final Class<?> type;

    static {
        EnumC50462bH enumC50462bH = new EnumC50462bH(Void.class, Void.class, null, "VOID", 0);
        A0A = enumC50462bH;
        Class cls = Integer.TYPE;
        EnumC50462bH enumC50462bH2 = new EnumC50462bH(cls, Integer.class, 0, "INT", 1);
        A06 = enumC50462bH2;
        EnumC50462bH enumC50462bH3 = new EnumC50462bH(Long.TYPE, Long.class, 0L, "LONG", 2);
        A07 = enumC50462bH3;
        EnumC50462bH enumC50462bH4 = new EnumC50462bH(Float.TYPE, Float.class, Float.valueOf(0.0f), "FLOAT", 3);
        A05 = enumC50462bH4;
        EnumC50462bH enumC50462bH5 = new EnumC50462bH(Double.TYPE, Double.class, Double.valueOf(0.0d), "DOUBLE", 4);
        A03 = enumC50462bH5;
        EnumC50462bH enumC50462bH6 = new EnumC50462bH(Boolean.TYPE, Boolean.class, false, "BOOLEAN", 5);
        A01 = enumC50462bH6;
        EnumC50462bH enumC50462bH7 = new EnumC50462bH(String.class, String.class, "", "STRING", 6);
        A09 = enumC50462bH7;
        EnumC50462bH enumC50462bH8 = new EnumC50462bH(AbstractC41601z9.class, AbstractC41601z9.class, AbstractC41601z9.A00, "BYTE_STRING", 7);
        A02 = enumC50462bH8;
        EnumC50462bH enumC50462bH9 = new EnumC50462bH(cls, Integer.class, null, "ENUM", 8);
        A04 = enumC50462bH9;
        EnumC50462bH enumC50462bH10 = new EnumC50462bH(Object.class, Object.class, null, "MESSAGE", 9);
        A08 = enumC50462bH10;
        A00 = new EnumC50462bH[]{enumC50462bH, enumC50462bH2, enumC50462bH3, enumC50462bH4, enumC50462bH5, enumC50462bH6, enumC50462bH7, enumC50462bH8, enumC50462bH9, enumC50462bH10};
    }

    public EnumC50462bH(Class $enum$name, Class $enum$ordinal, Object type, String boxedType, int defaultDefault) {
        this.type = $enum$name;
        this.boxedType = $enum$ordinal;
        this.defaultDefault = type;
    }

    public static EnumC50462bH valueOf(String name) {
        return (EnumC50462bH) Enum.valueOf(EnumC50462bH.class, name);
    }

    public static EnumC50462bH[] values() {
        return (EnumC50462bH[]) A00.clone();
    }
}
