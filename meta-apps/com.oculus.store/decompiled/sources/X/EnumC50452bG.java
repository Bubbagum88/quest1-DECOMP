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
/* renamed from: X.2bG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC50452bG {
    public static final /* synthetic */ EnumC50452bG[] A00;
    public static final EnumC50452bG A01;
    public static final EnumC50452bG A02;
    public static final EnumC50452bG A03;
    public static final EnumC50452bG A04;
    public static final EnumC50452bG A05;
    public static final EnumC50452bG A06;
    public static final EnumC50452bG A07;
    public static final EnumC50452bG A08;
    public static final EnumC50452bG A09;
    public static final EnumC50452bG A0A;
    public final Class<?> boxedType;
    public final Object defaultDefault;
    public final Class<?> type;

    static {
        EnumC50452bG enumC50452bG = new EnumC50452bG(Void.class, Void.class, null, "VOID", 0);
        A0A = enumC50452bG;
        Class cls = Integer.TYPE;
        EnumC50452bG enumC50452bG2 = new EnumC50452bG(cls, Integer.class, 0, "INT", 1);
        A06 = enumC50452bG2;
        EnumC50452bG enumC50452bG3 = new EnumC50452bG(Long.TYPE, Long.class, AnonymousClass002.A0g(), "LONG", 2);
        A07 = enumC50452bG3;
        EnumC50452bG enumC50452bG4 = new EnumC50452bG(Float.TYPE, Float.class, Float.valueOf(0.0f), "FLOAT", 3);
        A05 = enumC50452bG4;
        EnumC50452bG enumC50452bG5 = new EnumC50452bG(Double.TYPE, Double.class, Double.valueOf(0.0d), "DOUBLE", 4);
        A03 = enumC50452bG5;
        EnumC50452bG enumC50452bG6 = new EnumC50452bG(Boolean.TYPE, Boolean.class, false, "BOOLEAN", 5);
        A01 = enumC50452bG6;
        EnumC50452bG enumC50452bG7 = new EnumC50452bG(String.class, String.class, "", "STRING", 6);
        A09 = enumC50452bG7;
        EnumC50452bG enumC50452bG8 = new EnumC50452bG(AbstractC41591z8.class, AbstractC41591z8.class, AbstractC41591z8.A00, "BYTE_STRING", 7);
        A02 = enumC50452bG8;
        EnumC50452bG enumC50452bG9 = new EnumC50452bG(cls, Integer.class, null, "ENUM", 8);
        A04 = enumC50452bG9;
        EnumC50452bG enumC50452bG10 = new EnumC50452bG(Object.class, Object.class, null, "MESSAGE", 9);
        A08 = enumC50452bG10;
        A00 = new EnumC50452bG[]{enumC50452bG, enumC50452bG2, enumC50452bG3, enumC50452bG4, enumC50452bG5, enumC50452bG6, enumC50452bG7, enumC50452bG8, enumC50452bG9, enumC50452bG10};
    }

    public EnumC50452bG(Class $enum$name, Class $enum$ordinal, Object type, String boxedType, int defaultDefault) {
        this.type = $enum$name;
        this.boxedType = $enum$ordinal;
        this.defaultDefault = type;
    }

    public static EnumC50452bG valueOf(String name) {
        return (EnumC50452bG) Enum.valueOf(EnumC50452bG.class, name);
    }

    public static EnumC50452bG[] values() {
        return (EnumC50452bG[]) A00.clone();
    }
}
