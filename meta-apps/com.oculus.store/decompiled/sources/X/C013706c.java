package X;

/* renamed from: X.06c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C013706c {
    public final C0SU A00;
    public final C0P5 A01;

    public C013706c(C0SU c0su, C0P5 c0p5) {
        this.A01 = c0p5;
        this.A00 = c0su;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C013706c c013706c = (C013706c) obj;
            if (!this.A01.equals(c013706c.A01)) {
                return false;
            }
            C0SU c0su = this.A00;
            C0SU c0su2 = c013706c.A00;
            if (c0su != null) {
                return c0su.equals(c0su2);
            }
            if (c0su2 != null) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A05(this.A01) + AnonymousClass002.A0B(this.A00);
    }
}
