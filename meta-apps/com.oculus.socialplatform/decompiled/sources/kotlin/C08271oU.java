package kotlin;

/* renamed from: X.1oU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08271oU {
    public final byte A00;
    public final int A01;
    public final long A02;
    public final Object A03;

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Params{mType=");
        A0j.append(this.A01);
        A0j.append(", mId=");
        A0j.append(this.A02);
        A0j.append(", mFlags=");
        A0j.append((int) this.A00);
        A0j.append(", mValue=");
        A0j.append(this.A03);
        return AnonymousClass001.A0c(A0j);
    }

    public C08271oU(Object obj, byte b, int i, long j) {
        this.A01 = i;
        this.A02 = j;
        this.A00 = b;
        this.A03 = obj;
    }
}
