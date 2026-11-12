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
/* renamed from: X.0hT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class EnumC03720hT {
    public static final /* synthetic */ EnumC03720hT[] $VALUES;
    public static final EnumC03720hT DEFAULT;
    public static final EnumC03720hT STRING;

    static {
        final int i = 0;
        final String str = "DEFAULT";
        EnumC03720hT enumC03720hT = new EnumC03720hT(str, i) { // from class: X.0Q5
            @Override // kotlin.EnumC03720hT
            public C0hX serialize(Long l) {
                return new C0Q8(l);
            }
        };
        DEFAULT = enumC03720hT;
        final int i2 = 1;
        final String str2 = "STRING";
        EnumC03720hT enumC03720hT2 = new EnumC03720hT(str2, i2) { // from class: X.0Q3
            @Override // kotlin.EnumC03720hT
            public C0hX serialize(Long l) {
                return new C0Q8(String.valueOf(l));
            }
        };
        STRING = enumC03720hT2;
        $VALUES = new EnumC03720hT[]{enumC03720hT, enumC03720hT2};
    }

    public abstract C0hX serialize(Long l);

    public static EnumC03720hT valueOf(String str) {
        return (EnumC03720hT) Enum.valueOf(EnumC03720hT.class, str);
    }

    public static EnumC03720hT[] values() {
        return (EnumC03720hT[]) $VALUES.clone();
    }

    public EnumC03720hT(String str, int i) {
    }
}
