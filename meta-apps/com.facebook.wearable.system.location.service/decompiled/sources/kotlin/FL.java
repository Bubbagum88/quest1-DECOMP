package kotlin;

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
/* loaded from: classes.dex */
public final class FL {
    public static final /* synthetic */ FL[] $VALUES;
    public static final FL AES256_GCM;
    public final C5o mAeadKeyTemplate;

    static {
        C4F A00 = AnonymousClass02.A00(C3C.DEFAULT_INSTANCE);
        ((C3C) C4F.A00(A00)).keySize_ = 32;
        C4E A03 = A00.A03();
        new C01009h();
        FL fl = new FL("AES256_GCM", 0, C5o.A00("type.googleapis.com/google.crypto.tink.AesGcmKey", A03.A1g()));
        AES256_GCM = fl;
        $VALUES = new FL[]{fl};
    }

    public FL(String str, int i, C5o c5o) {
        this.mAeadKeyTemplate = c5o;
    }

    public C5o getKeyTemplate() {
        return this.mAeadKeyTemplate;
    }
}
