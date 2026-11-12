package X;

/* renamed from: X.1vn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40631vn {
    public static final C40631vn A03;
    public int A00;
    public boolean A01;
    public boolean A02;

    static {
        C40631vn c40631vn = new C40631vn();
        c40631vn.A00 = Integer.MAX_VALUE;
        c40631vn.A02 = true;
        c40631vn.A01 = true;
        A03 = c40631vn;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C40631vn) {
                C40631vn c40631vn = (C40631vn) obj;
                if (this.A00 != c40631vn.A00 || this.A02 != c40631vn.A02 || this.A01 != c40631vn.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00 ^ (this.A02 ? 4194304 : 0)) ^ (this.A01 ? 8388608 : 0);
    }
}
