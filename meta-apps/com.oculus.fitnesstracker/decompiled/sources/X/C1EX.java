package X;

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
/* renamed from: X.1EX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EX {
    public static final /* synthetic */ C1EX[] $VALUES;
    public static final C1EX AES256_SIV;
    public final C15841Ek mDeterministicAeadKeyTemplate;

    static {
        C1E2 A02 = C1E1.A02(C16111Fo.DEFAULT_INSTANCE);
        ((C16111Fo) C1E2.A00(A02)).keySize_ = 64;
        C1E1 A03 = A02.A03();
        new C16161Ft();
        C1EX c1ex = new C1EX("AES256_SIV", 0, C15841Ek.A00("type.googleapis.com/google.crypto.tink.AesSivKey", A03.A87()));
        AES256_SIV = c1ex;
        $VALUES = new C1EX[]{c1ex};
    }

    public C1EX(String $enum$name, int $enum$ordinal, C15841Ek keyTemplate) {
        this.mDeterministicAeadKeyTemplate = keyTemplate;
    }

    public C15841Ek getKeyTemplate() {
        return this.mDeterministicAeadKeyTemplate;
    }
}
