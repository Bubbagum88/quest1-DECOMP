package X;

/* renamed from: X.1KE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1KE {
    public C1K4 A00;
    public C1K5 A01;
    public final /* synthetic */ C1K4 A02;

    public C1KE(C1K4 c1k4, C1K4 c1k42) {
        this.A02 = c1k4;
        this.A00 = c1k42;
    }

    public final String toString() {
        String str = "[ ";
        if (this.A01 != null) {
            int i = 0;
            do {
                StringBuilder A0N = AnonymousClass000.A0N(str);
                A0N.append(this.A01.A0A[i]);
                str = AnonymousClass000.A0G(" ", A0N);
                i++;
            } while (i < 9);
        }
        StringBuilder A0N2 = AnonymousClass000.A0N(str);
        A0N2.append("] ");
        return AnonymousClass000.A0E(this.A01, A0N2);
    }
}
