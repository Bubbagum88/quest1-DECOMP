package kotlin;

/* renamed from: X.0fJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0fJ {
    public final Object A00;
    public final String A01;
    public final C04560ey A02;
    public final C0f3 A03;
    public final C0fK A04;
    public volatile C0eS A05;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Request{method=");
        sbA0f.append(this.A01);
        sbA0f.append(", url=");
        sbA0f.append(this.A03);
        sbA0f.append(", tag=");
        Object obj = this.A00;
        if (obj == this) {
            obj = null;
        }
        sbA0f.append(obj);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C0fJ(C0fI c0fI) {
        this.A03 = c0fI.A03;
        this.A01 = c0fI.A01;
        this.A02 = new C04560ey(c0fI.A02);
        this.A04 = c0fI.A04;
        Object obj = c0fI.A00;
        this.A00 = obj != null ? obj : this;
    }
}
