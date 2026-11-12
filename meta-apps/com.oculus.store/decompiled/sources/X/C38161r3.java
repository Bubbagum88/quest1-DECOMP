package X;

/* renamed from: X.1r3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38161r3 implements C1rN {
    public final C1rN A00;
    public final C1rN A01;

    public C38161r3(C1rN small, C1rN large) {
        this.A01 = small;
        this.A00 = large;
    }

    @Override // X.C1rN
    public final byte[] A2k(final byte[] data, int outputLength) {
        return (data.length <= 64 ? this.A01 : this.A00).A2k(data, outputLength);
    }
}
