package X;

/* renamed from: X.1s0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38681s0 {
    public final C37961qj A00;

    public C38681s0(C37961qj bytes) {
        this.A00 = bytes;
    }

    public static C38681s0 A00(int length) {
        byte[] bArrA00 = AbstractC25971Lu.A00(length);
        return new C38681s0(new C37961qj(bArrA00, bArrA00.length));
    }

    public static C38681s0 A01(byte[] bArr) {
        return new C38681s0(new C37961qj(bArr, bArr.length));
    }
}
