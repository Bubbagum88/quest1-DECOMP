package kotlin;

/* renamed from: X.2SP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2SP {
    public byte[] A00;
    public C2Rq A01;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("WtCertificateEntry{certData=");
        sbA0f.append(C2Rf.A03(this.A00));
        sbA0f.append(", wtExtensions=");
        sbA0f.append(this.A01);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C2SP(C2Rq c2Rq, byte[] bArr) {
        this.A00 = bArr;
        this.A01 = c2Rq;
    }
}
