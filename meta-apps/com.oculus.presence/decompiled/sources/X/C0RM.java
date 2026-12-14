package X;

/* renamed from: X.0RM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RM {
    public final byte A00;
    public final int A01;
    public final long A02;
    public final Object A03;

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Params{mType=");
        A0o.append(this.A01);
        A0o.append(", mId=");
        A0o.append(this.A02);
        A0o.append(", mFlags=");
        A0o.append((int) this.A00);
        A0o.append(", mValue=");
        A0o.append(this.A03);
        return AnonymousClass000.A0l(A0o, '}');
    }

    public C0RM(Object obj, byte b, int i, long j) {
        this.A01 = i;
        this.A02 = j;
        this.A00 = b;
        this.A03 = obj;
    }
}
