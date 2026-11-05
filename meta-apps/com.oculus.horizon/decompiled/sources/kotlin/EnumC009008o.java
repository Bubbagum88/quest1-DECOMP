package kotlin;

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
/* renamed from: X.08o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class EnumC009008o {
    public static final /* synthetic */ EnumC009008o[] $VALUES;
    public static final EnumC009008o DEFAULT;
    public static final EnumC009008o STRING;

    static {
        final int i = 0;
        final String str = "DEFAULT";
        EnumC009008o enumC009008o = new EnumC009008o(str, i) { // from class: X.0Hk
            @Override // kotlin.EnumC009008o
            public C09V serialize(Long l) {
                return new C0Hm(l);
            }
        };
        DEFAULT = enumC009008o;
        final int i2 = 1;
        final String str2 = "STRING";
        EnumC009008o enumC009008o2 = new EnumC009008o(str2, i2) { // from class: X.0Hi
            @Override // kotlin.EnumC009008o
            public C09V serialize(Long l) {
                return new C0Hm(String.valueOf(l));
            }
        };
        STRING = enumC009008o2;
        $VALUES = new EnumC009008o[]{enumC009008o, enumC009008o2};
    }

    public abstract C09V serialize(Long l);

    public static EnumC009008o valueOf(String str) {
        return (EnumC009008o) Enum.valueOf(EnumC009008o.class, str);
    }

    public static EnumC009008o[] values() {
        return (EnumC009008o[]) $VALUES.clone();
    }

    public EnumC009008o(String str, int i) {
    }
}
