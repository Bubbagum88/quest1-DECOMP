package X;

/* renamed from: X.1gT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03721gT {
    public final C03531fp A00 = new C03531fp();

    public final void A00(Exception exc) {
        C03531fp c03531fp = this.A00;
        C0xF.A02(exc, "Exception must not be null");
        synchronized (c03531fp.A04) {
            if (c03531fp.A02) {
                return;
            }
            c03531fp.A02 = true;
            c03531fp.A00 = exc;
            c03531fp.A03.A00(c03531fp);
        }
    }
}
