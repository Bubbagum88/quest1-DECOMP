package X;

/* renamed from: X.0KS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KS implements InterfaceC142011v {
    public static final C146513s A00 = new C146513s("GPU_IMAGE");
    public static final byte[] A01 = {-85, 75, 84, 88, 32, 49, 49, -69, 13, 10, 26, 10};

    @Override // X.InterfaceC142011v
    public final C146513s A26(byte[] bArr, int i) {
        byte[] bArr2 = A01;
        if (i < bArr2.length || !AnonymousClass141.A00(bArr, bArr2)) {
            return null;
        }
        return A00;
    }

    @Override // X.InterfaceC142011v
    public final int A2z() {
        return A01.length;
    }
}
