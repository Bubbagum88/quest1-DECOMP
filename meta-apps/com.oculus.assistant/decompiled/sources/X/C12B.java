package X;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'DEFAULT' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.12B, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C12B {
    public static final /* synthetic */ C12B[] $VALUES;
    public static final C12B DEFAULT;
    public static final C12B STRING;

    public abstract AbstractC129911i serialize(Long l);

    static {
        final String str = "DEFAULT";
        final int i = 0;
        C12B c12b = new C12B(str, i) { // from class: X.12C
            @Override // X.C12B
            public AbstractC129911i serialize(Long l) {
                return new C129811g(l);
            }
        };
        DEFAULT = c12b;
        final String str2 = "STRING";
        final int i2 = 1;
        C12B c12b2 = new C12B(str2, i2) { // from class: X.12A
            @Override // X.C12B
            public AbstractC129911i serialize(Long l) {
                return new C129811g(String.valueOf(l));
            }
        };
        STRING = c12b2;
        $VALUES = new C12B[]{c12b, c12b2};
    }

    public static C12B valueOf(String str) {
        return (C12B) Enum.valueOf(C12B.class, str);
    }

    public static C12B[] values() {
        return (C12B[]) $VALUES.clone();
    }

    public C12B(String str, int i) {
    }
}
