package X;

/* renamed from: X.1FH, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1FH implements Comparable {
    public String A00;
    public int A01;
    public final C1FH A02;
    public final String A03;

    public static final String A00(C1FH c1fh) {
        String str = c1fh.A00;
        if (str == null) {
            C1FH c1fh2 = c1fh.A02;
            String str2 = c1fh.A03;
            if (c1fh2 == null || A00(c1fh2) == null) {
                str = str2;
            } else {
                str = A00(c1fh2);
                if (str2 != null) {
                    str = str.concat(str2);
                }
            }
            c1fh.A00 = str;
        }
        return str;
    }

    public final C1FH A01(String str) {
        if (!(this instanceof C1FJ)) {
            return ((C1FI) this) instanceof C1FJ ? new C1FJ(this, str, false) : new C1FI(this, str);
        }
        C1FJ c1fj = (C1FJ) this;
        return new C1FJ(c1fj, str, c1fj.A00);
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return A00(this).compareTo(A00((C1FH) obj));
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0013, code lost:
    
        if (r4 != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int hashCode() {
        /*
            r5 = this;
            int r1 = r5.A01
            if (r1 != 0) goto L29
            java.lang.String r4 = r5.A00
            r3 = 0
            if (r4 != 0) goto L15
            X.1FH r0 = r5.A02
            if (r0 == 0) goto L25
            int r1 = r0.hashCode()
        L11:
            java.lang.String r4 = r5.A03
            if (r4 == 0) goto L27
        L15:
            int r2 = r4.length()
        L19:
            if (r3 >= r2) goto L27
            int r1 = r1 * 31
            char r0 = r4.charAt(r3)
            int r1 = r1 + r0
            int r3 = r3 + 1
            goto L19
        L25:
            r1 = 0
            goto L11
        L27:
            r5.A01 = r1
        L29:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1FH.hashCode():int");
    }

    public C1FH(C1FH c1fh, String str) {
        this.A02 = c1fh;
        this.A03 = str;
    }

    public final String toString() {
        return A00(this);
    }

    public C1FH() {
        this.A02 = null;
        this.A03 = "/";
        this.A00 = "/";
    }
}
