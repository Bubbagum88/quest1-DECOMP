package X;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'AES256_GCM' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.1EY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EY {
    public static final /* synthetic */ C1EY[] $VALUES;
    public static final C1EY AES256_GCM;
    public final C15841Ek mAeadKeyTemplate;

    static {
        C1E2 A02 = C1E1.A02(C16091Fm.DEFAULT_INSTANCE);
        ((C16091Fm) C1E2.A00(A02)).keySize_ = 32;
        C1E1 A03 = A02.A03();
        new C16131Fq();
        C1EY c1ey = new C1EY("AES256_GCM", 0, C15841Ek.A00("type.googleapis.com/google.crypto.tink.AesGcmKey", A03.A87()));
        AES256_GCM = c1ey;
        $VALUES = new C1EY[]{c1ey};
    }

    public C1EY(String $enum$name, int $enum$ordinal, C15841Ek keyTemplates) {
        this.mAeadKeyTemplate = keyTemplates;
    }

    public C15841Ek getKeyTemplate() {
        return this.mAeadKeyTemplate;
    }
}
