package X;

/* renamed from: X.19x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C152219x {
    public C151319o A00;
    public C151419p A01;
    public final /* synthetic */ C151319o A02;

    public C152219x(C151319o c151319o, C151319o c151319o2) {
        this.A02 = c151319o;
        this.A00 = c151319o2;
    }

    public final String toString() {
        String str = "[ ";
        if (this.A01 != null) {
            int i = 0;
            do {
                StringBuilder A0g = AnonymousClass000.A0g(str);
                A0g.append(this.A01.A0A[i]);
                str = AnonymousClass000.A0P(" ", A0g);
                i++;
            } while (i < 9);
        }
        StringBuilder A0g2 = AnonymousClass000.A0g(str);
        A0g2.append("] ");
        return AnonymousClass000.A0M(this.A01, A0g2);
    }
}
