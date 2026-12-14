package X;

/* renamed from: X.1FI, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1FI extends C1FH {
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C1FI)) {
            return false;
        }
        C1FH c1fh = (C1FH) obj;
        if (this.A00 == null && c1fh.A00 == null) {
            C1FH c1fh2 = this.A02;
            C1FH c1fh3 = c1fh.A02;
            if (c1fh2 != null ? c1fh2.equals(c1fh3) : c1fh3 == null) {
                String str = this.A03;
                String str2 = c1fh.A03;
                if (str == null) {
                    if (str2 == null) {
                        return true;
                    }
                } else if (str.equals(str2)) {
                    return true;
                }
            }
        }
        return C1FH.A00(this) == null ? C1FH.A00(c1fh) == null : C1FH.A00(this).equals(C1FH.A00(c1fh));
    }

    public C1FI(C1FH c1fh, String str) {
        super(c1fh, str);
    }

    public C1FI() {
    }
}
