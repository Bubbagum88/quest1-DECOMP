package X;

/* renamed from: X.0Dm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03140Dm {
    public final long A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final String A04;

    public C03140Dm(String str, long j, long j2, long j3, long j4) {
        this.A04 = str;
        this.A00 = j;
        this.A03 = j2;
        this.A02 = j3;
        this.A01 = j4;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("id=");
        sbA0o.append(this.A04);
        sbA0o.append(",bw=");
        sbA0o.append(this.A00);
        sbA0o.append(",ttfb=");
        sbA0o.append(this.A03);
        sbA0o.append(",ts=");
        sbA0o.append(this.A02);
        sbA0o.append(",bwt=");
        sbA0o.append(this.A01);
        return sbA0o.toString();
    }
}
