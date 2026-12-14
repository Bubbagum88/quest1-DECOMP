package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.0Fd, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Fd<K> extends AbstractC04890oH<K> {
    public int A00;

    @NullableDecl
    public final K A01;
    public final /* synthetic */ C05450qt A02;

    public C0Fd(C05450qt c05450qt, int i) {
        this.A02 = c05450qt;
        this.A01 = (K) c05450qt.A07[i];
        this.A00 = i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0015, code lost:
    
        if (com.google.common.base.Objects.equal(r5.A01, r2.A07[r4]) != false) goto L9;
     */
    @Override // kotlin.AbstractC04890oH
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A00() {
        /*
            r5 = this;
            int r4 = r5.A00
            r3 = -1
            if (r4 == r3) goto L17
            X.0qt r2 = r5.A02
            int r0 = r2.A02
            if (r4 >= r0) goto L17
            K r1 = r5.A01
            java.lang.Object[] r0 = r2.A07
            r0 = r0[r4]
            boolean r0 = com.google.common.base.Objects.equal(r1, r0)
            if (r0 != 0) goto L21
        L17:
            X.0qt r2 = r5.A02
            K r0 = r5.A01
            int r0 = r2.A05(r0)
            r5.A00 = r0
        L21:
            int r1 = r5.A00
            if (r1 != r3) goto L27
            r0 = 0
            return r0
        L27:
            int[] r0 = r2.A05
            r0 = r0[r1]
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Fd.A00():int");
    }

    @Override // kotlin.AbstractC04890oH
    public final K A01() {
        return this.A01;
    }
}
