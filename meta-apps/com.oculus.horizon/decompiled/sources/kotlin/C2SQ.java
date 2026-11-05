package kotlin;

/* renamed from: X.2SQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2SQ {
    public final int A00;
    public final int A01;
    public final byte[] A02;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("WtWriteParams{offset=");
        sbA0f.append(this.A01);
        sbA0f.append(", len=");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C2SQ(byte[] bArr, int i, int i2) {
        this.A02 = bArr != null ? (byte[]) bArr.clone() : null;
        this.A01 = i;
        this.A00 = i2;
    }
}
