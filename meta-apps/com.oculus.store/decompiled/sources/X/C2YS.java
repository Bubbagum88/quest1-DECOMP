package X;

/* renamed from: X.2YS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2YS {
    public final String A00;
    public static final C2YS A03 = new C2YS("ASSUME_AES_GCM");
    public static final C2YS A06 = new C2YS("ASSUME_XCHACHA20POLY1305");
    public static final C2YS A05 = new C2YS("ASSUME_CHACHA20POLY1305");
    public static final C2YS A01 = new C2YS("ASSUME_AES_CTR_HMAC");
    public static final C2YS A02 = new C2YS("ASSUME_AES_EAX");
    public static final C2YS A04 = new C2YS("ASSUME_AES_GCM_SIV");

    public C2YS(String name) {
        this.A00 = name;
    }

    public final String toString() {
        return this.A00;
    }
}
