package X;

/* renamed from: X.0ph, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00890ph {
    public final Object A00;
    public final String A01;
    public final C0pq A02;
    public final C00930pn A03;
    public final AbstractC00880pg A04;
    public volatile C0q6 A05;

    public C00890ph(Object obj, String str, C00950pr c00950pr, C00930pn c00930pn, AbstractC00880pg abstractC00880pg) {
        this.A03 = c00930pn;
        this.A01 = str;
        this.A02 = new C0pq(c00950pr);
        this.A04 = abstractC00880pg;
        this.A00 = obj != null ? obj : this;
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Request{method=");
        A0o.append(this.A01);
        A0o.append(", url=");
        A0o.append(this.A03);
        A0o.append(", tag=");
        Object obj = this.A00;
        if (obj == this) {
            obj = null;
        }
        A0o.append(obj);
        return AnonymousClass000.A0l(A0o, '}');
    }
}
