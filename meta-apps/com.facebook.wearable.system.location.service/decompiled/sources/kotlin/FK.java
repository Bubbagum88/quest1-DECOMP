package kotlin;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'AES256_SIV' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* loaded from: classes.dex */
public final class FK {
    public static final /* synthetic */ FK[] $VALUES;
    public static final FK AES256_SIV;
    public final C5o mDeterministicAeadKeyTemplate;

    static {
        C4F A00 = AnonymousClass02.A00(C00122z.DEFAULT_INSTANCE);
        ((C00122z) C4F.A00(A00)).keySize_ = 64;
        C4E A03 = A00.A03();
        new C9H();
        FK fk = new FK("AES256_SIV", 0, C5o.A00("type.googleapis.com/google.crypto.tink.AesSivKey", A03.A1g()));
        AES256_SIV = fk;
        $VALUES = new FK[]{fk};
    }

    public FK(String str, int i, C5o c5o) {
        this.mDeterministicAeadKeyTemplate = c5o;
    }

    public C5o getKeyTemplate() {
        return this.mDeterministicAeadKeyTemplate;
    }
}
