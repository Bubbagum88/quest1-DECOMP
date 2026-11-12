package X;

/* renamed from: X.1uD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39731uD implements C1uI {
    public static final C39741uE A00 = new C39741uE("GPU_IMAGE", "ktx");
    public static final byte[] A01 = {-85, 75, 84, 88, 32, 49, 49, -69, 13, 10, 26, 10};

    @Override // X.C1uI
    public final C39741uE A3t(byte[] bArr, int i) {
        C12060fs.A0P(bArr, 0);
        return (i < 12 || !AbstractC14690l9.A00(bArr, A01, 0)) ? C39741uE.A02 : A00;
    }

    @Override // X.C1uI
    public final int A7P() {
        return 12;
    }
}
