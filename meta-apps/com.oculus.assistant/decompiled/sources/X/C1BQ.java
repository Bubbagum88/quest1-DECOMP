package X;

/* renamed from: X.1BQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BQ {
    public int A00;
    public C1E5 A01;
    public Object A02;
    public final C19e A03;
    public final C1CT A04;
    public final Object[] A05;
    public final C16n A06;

    public final void A00(C1AH c1ah, Object obj, String str) {
        this.A01 = new C14231Dm(c1ah, this.A01, obj, str);
    }

    public final void A01(C1A5 c1a5, Object obj) {
        this.A01 = new C14221Dk(c1a5, this.A01, obj);
    }

    public final boolean A02(String str) {
        C1CT c1ct = this.A04;
        if (c1ct == null || !str.equals(c1ct.propertyName)) {
            return false;
        }
        this.A02 = c1ct.deserializer.A0P(this.A06, this.A03);
        return true;
    }

    public C1BQ(C16n c16n, C19e c19e, C1CT c1ct, int i) {
        this.A06 = c16n;
        this.A03 = c19e;
        this.A00 = i;
        this.A04 = c1ct;
        this.A05 = new Object[i];
    }
}
