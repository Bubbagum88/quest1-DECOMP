package kotlin;

/* renamed from: X.59N, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C59N {
    public static final C59N A00 = new C59N() { // from class: X.59P
    };

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0008, code lost:
    
        if (r3.length() <= 0) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C59N A00(java.lang.String r3, java.lang.String r4) {
        /*
            r2 = 1
            if (r3 == 0) goto La
            int r0 = r3.length()
            r1 = 1
            if (r0 > 0) goto Lb
        La:
            r1 = 0
        Lb:
            if (r4 == 0) goto L1d
            int r0 = r4.length()
            if (r0 <= 0) goto L1d
        L13:
            if (r1 == 0) goto L25
            if (r2 == 0) goto L1f
            X.59L r0 = new X.59L
            r0.<init>(r3, r4)
            return r0
        L1d:
            r2 = 0
            goto L13
        L1f:
            X.59M r0 = new X.59M
            r0.<init>(r3)
            return r0
        L25:
            if (r2 == 0) goto L2d
            X.59O r0 = new X.59O
            r0.<init>(r4)
            return r0
        L2d:
            X.59N r0 = kotlin.C59N.A00
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C59N.A00(java.lang.String, java.lang.String):X.59N");
    }

    public String A01(String str) {
        if (this instanceof C59O) {
            return C03K.A05(str, ((C59O) this).A00);
        }
        if (this instanceof C59M) {
            return C03K.A05(((C59M) this).A00, str);
        }
        if (!(this instanceof C59L)) {
            return str;
        }
        C59L c59l = (C59L) this;
        return C03K.A0C(c59l.A00, str, c59l.A01);
    }
}
