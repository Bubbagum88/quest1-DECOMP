package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.0BE, reason: invalid class name */
/* loaded from: classes.dex */
public class C0BE<K> extends C0RC<K> {
    public int A00;

    @NullableDecl
    public final K A01;
    public final /* synthetic */ C04290j8 A02;

    public C0BE(C04290j8 c04290j8, int i) {
        this.A02 = c04290j8;
        this.A01 = (K) c04290j8.A07[i];
        this.A00 = i;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0017  */
    @Override // kotlin.C0RC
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
            X.0j8 r2 = r5.A02
            int r0 = r2.A02
            if (r4 >= r0) goto L17
            K r1 = r5.A01
            java.lang.Object[] r0 = r2.A07
            r0 = r0[r4]
            boolean r0 = com.google.common.base.Objects.equal(r1, r0)
            if (r0 != 0) goto L21
        L17:
            X.0j8 r2 = r5.A02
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0BE.A00():int");
    }

    @Override // kotlin.C0RC
    public final K A01() {
        return this.A01;
    }
}
