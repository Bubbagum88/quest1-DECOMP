package kotlin;

import java.io.Serializable;

/* renamed from: X.1Ao, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07111Ao implements Serializable {
    public static final long serialVersionUID = 7930806520033045126L;
    public final String _namespace;
    public final String _simpleName;
    public static final C07111Ao A01 = new C07111Ao("");
    public static final C07111Ao A00 = new C07111Ao(new String("#disabled"));

    public C07111Ao(String str) {
        this._simpleName = str == null ? "" : str;
        this._namespace = null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0018, code lost:
    
        if (r0 != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r5 == r4) goto L31
            r2 = 0
            if (r5 == 0) goto L1a
            java.lang.Class r1 = r5.getClass()
            java.lang.Class r0 = r4.getClass()
            if (r1 != r0) goto L1a
            X.1Ao r5 = (kotlin.C07111Ao) r5
            java.lang.String r1 = r4._simpleName
            java.lang.String r0 = r5._simpleName
            if (r1 != 0) goto L1b
            if (r0 == 0) goto L22
        L1a:
            return r2
        L1b:
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L22
            return r2
        L22:
            java.lang.String r1 = r4._namespace
            java.lang.String r0 = r5._namespace
            if (r1 != 0) goto L2c
            if (r0 == 0) goto L31
            r3 = 0
            return r3
        L2c:
            boolean r2 = r1.equals(r0)
            return r2
        L31:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07111Ao.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        String str = this._namespace;
        return str == null ? this._simpleName.hashCode() : str.hashCode() ^ this._simpleName.hashCode();
    }

    public Object readResolve() {
        String str = this._simpleName;
        return (str == null || "".equals(str)) ? A01 : str.equals("#disabled") ? A00 : this;
    }

    public final String toString() {
        String str = this._namespace;
        return str == null ? this._simpleName : C03K.A0E("{", str, "}", this._simpleName);
    }
}
