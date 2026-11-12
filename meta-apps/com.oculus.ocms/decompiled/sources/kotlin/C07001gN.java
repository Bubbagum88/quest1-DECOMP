package kotlin;

/* renamed from: X.1gN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07001gN {
    public final Object A00;
    public final String A01;
    public final C1FN A02;
    public final C06611fV A03;
    public final C1h0 A04;
    public volatile C05331Ux A05;

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Request{method=");
        sbA0Y.append(this.A01);
        sbA0Y.append(", url=");
        sbA0Y.append(this.A03);
        sbA0Y.append(", tag=");
        Object obj = this.A00;
        if (obj == this) {
            obj = null;
        }
        sbA0Y.append(obj);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public C07001gN(C06641fZ c06641fZ) {
        this.A03 = c06641fZ.A03;
        this.A01 = c06641fZ.A01;
        this.A02 = new C1FN(c06641fZ.A02);
        this.A04 = c06641fZ.A04;
        Object obj = c06641fZ.A00;
        this.A00 = obj != null ? obj : this;
    }
}
