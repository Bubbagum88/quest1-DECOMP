package X;

/* renamed from: X.13R, reason: invalid class name */
/* loaded from: classes2.dex */
public class C13R {
    public final C13A A00;
    public final C13W A01;

    public int hashCode() {
        int A09 = C06910gm.A09(this.A00) * 31;
        C13W c13w = this.A01;
        return A09 + (c13w != null ? c13w.hashCode() : 0);
    }

    public C13R(C13S c13s) {
        this.A00 = c13s.A00;
        this.A01 = c13s.A01;
    }
}
