package X;

import java.io.Writer;

/* renamed from: X.16c, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C16c extends C16d {
    public AbstractC137717s A00;
    public C16x A01 = new C16x(null, 0);
    public boolean A02 = A0e(AnonymousClass171.WRITE_NUMBERS_AS_STRINGS);
    public int A03;

    public static void A00(C16i c16i, int i) {
        if (i >= c16i.A00) {
            C16i.A08(c16i);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0043  */
    /* JADX WARN: Removed duplicated region for block: B:23:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x004b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0d(java.lang.String r7) {
        /*
            r6 = this;
            X.16i r6 = (X.C16i) r6
            X.16x r5 = r6.A01
            int r4 = r5.A01
            r2 = 2
            r3 = 1
            if (r4 != r2) goto L26
            java.lang.String r0 = r5.A01
            if (r0 != 0) goto L1c
            java.lang.String r1 = "Can not "
            java.lang.String r0 = ", expecting field name"
            java.lang.String r1 = X.AnonymousClass002.A07(r1, r7, r0)
            X.134 r0 = new X.134
            r0.<init>(r1)
            throw r0
        L1c:
            r0 = 0
            r5.A01 = r0
            int r0 = r5.A00
            int r0 = r0 + 1
            r5.A00 = r0
            goto L7e
        L26:
            r2 = 0
            int r1 = r5.A00
            int r0 = r1 + 1
            r5.A00 = r0
            if (r4 != r3) goto L7b
            if (r1 >= 0) goto L32
            r3 = 0
        L32:
            X.17y r2 = r6.A00
            if (r2 != 0) goto L4b
            r0 = 1
            if (r3 == r0) goto L83
            r0 = 2
            if (r3 == r0) goto L80
            r0 = 3
            if (r3 != r0) goto L4a
            X.17R r0 = r6.A01
        L41:
            if (r0 == 0) goto L4a
            X.162 r0 = (X.AnonymousClass162) r0
            java.lang.String r0 = r0._value
        L47:
            r6.A0V(r0)
        L4a:
            return
        L4b:
            r0 = 1
            if (r3 == 0) goto L67
            if (r3 == r0) goto L5f
            r0 = 2
            X.16h r2 = (X.C16h) r2
            if (r3 == r0) goto L58
            X.17R r0 = r2._rootSeparator
            goto L41
        L58:
            boolean r0 = r2._spacesInObjectEntries
            if (r0 == 0) goto L95
            java.lang.String r0 = " : "
            goto L47
        L5f:
            X.16h r2 = (X.C16h) r2
            r0 = 44
            r6.A0K(r0)
            goto L6b
        L67:
            if (r4 != r0) goto L73
            X.16h r2 = (X.C16h) r2
        L6b:
            X.17Q r1 = r2._arrayIndenter
        L6d:
            int r0 = r2.A00
            r1.A6z(r6, r0)
            return
        L73:
            r0 = 2
            if (r4 != r0) goto L4a
            X.16h r2 = (X.C16h) r2
            X.17Q r1 = r2._objectIndenter
            goto L6d
        L7b:
            if (r0 == 0) goto L7e
            r2 = 3
        L7e:
            r3 = r2
            goto L32
        L80:
            r2 = 58
            goto L85
        L83:
            r2 = 44
        L85:
            int r0 = r6.A02
            A00(r6, r0)
            char[] r1 = r6.A03
            int r0 = r6.A02
            r1[r0] = r2
            int r0 = r0 + 1
            r6.A02 = r0
            return
        L95:
            r0 = 58
            r6.A0K(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16c.A0d(java.lang.String):void");
    }

    public final boolean A0e(AnonymousClass171 anonymousClass171) {
        return AnonymousClass000.A0g(anonymousClass171.getMask() & this.A03);
    }

    @Override // X.C16d, java.io.Flushable
    public final void flush() {
        C16i c16i = (C16i) this;
        C16i.A08(c16i);
        Writer writer = c16i.A05;
        if (writer == null || !c16i.A0e(AnonymousClass171.FLUSH_PASSED_TO_STREAM)) {
            return;
        }
        writer.flush();
    }

    public C16c(AbstractC137717s abstractC137717s, int i) {
        this.A03 = i;
        this.A00 = abstractC137717s;
    }

    @Override // X.C16d, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
    }
}
