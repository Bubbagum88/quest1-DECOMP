package X;

/* renamed from: X.0Bj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02610Bj {
    public final /* synthetic */ String A00;

    public C02610Bj(String str) {
        this.A00 = str;
    }

    public final boolean equals(Object obj) {
        C0AO c0ao;
        if (obj == null) {
            return false;
        }
        if (obj instanceof C0AR) {
            c0ao = ((C0AR) obj).A02;
        } else {
            if (!(obj instanceof C0AL)) {
                return false;
            }
            c0ao = ((C0AL) obj).A03;
        }
        return c0ao != null && this.A00.equals(c0ao.A0F.A0Q);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
