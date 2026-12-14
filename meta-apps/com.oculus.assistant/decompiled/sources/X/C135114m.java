package X;

/* renamed from: X.14m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C135114m {
    public final int A00;
    public final C13I A01;
    public final C13I A02;
    public static final C13I A03 = C13I.A03(":");
    public static final C13I A04 = C13I.A03(":status");
    public static final C13I A06 = C13I.A03(":method");
    public static final C13I A07 = C13I.A03(":path");
    public static final C13I A08 = C13I.A03(":scheme");
    public static final C13I A05 = C13I.A03(":authority");

    public final boolean equals(Object obj) {
        if (!(obj instanceof C135114m)) {
            return false;
        }
        C135114m c135114m = (C135114m) obj;
        return this.A01.equals(c135114m.A01) && this.A02.equals(c135114m.A02);
    }

    public final int hashCode() {
        return ((527 + this.A01.hashCode()) * 31) + this.A02.hashCode();
    }

    public final String toString() {
        return C0S9.A0i("%s: %s", new Object[]{this.A01.A09(), this.A02.A09()});
    }

    public C135114m(C13I c13i, C13I c13i2) {
        this.A01 = c13i;
        this.A02 = c13i2;
        this.A00 = c13i.A06() + 32 + c13i2.A06();
    }

    public C135114m(String str, C13I c13i) {
        this(c13i, C13I.A03(str));
    }
}
