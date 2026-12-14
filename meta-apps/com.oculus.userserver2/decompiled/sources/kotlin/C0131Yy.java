package kotlin;

/* renamed from: X.Yy, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0131Yy {
    public final Object A00;
    public final String A01;
    public final Z2 A02;
    public final aO A03;
    public final ZB A04;
    public volatile XO A05;

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Request{method=");
        A0N.append(this.A01);
        A0N.append(", url=");
        A0N.append(this.A03);
        A0N.append(", tag=");
        Object obj = this.A00;
        if (obj == this) {
            obj = null;
        }
        A0N.append(obj);
        return AnonymousClass00.A0H(A0N);
    }

    public C0131Yy(Yh yh) {
        this.A03 = yh.A03;
        this.A01 = yh.A01;
        this.A02 = new Z2(yh.A02);
        this.A04 = yh.A04;
        Object obj = yh.A00;
        this.A00 = obj != null ? obj : this;
    }
}
