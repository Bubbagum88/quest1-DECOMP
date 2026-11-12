package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;

/* renamed from: X.097, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass097 implements C09R {
    public final /* synthetic */ boolean A00;
    public final /* synthetic */ boolean A01;
    public final /* synthetic */ boolean A02;
    public final /* synthetic */ boolean A03;
    public final /* synthetic */ boolean A04;

    public AnonymousClass097(boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        this.A00 = z;
        this.A03 = z2;
        this.A02 = z3;
        this.A01 = z4;
        this.A04 = z5;
    }

    @Override // X.C09R
    public final List<C0SZ> A6d(final String str, boolean z, boolean z2) {
        ArrayList arrayListA0v = AnonymousClass000.A0v(C09R.A00.A6d(str, z, z2));
        final boolean z3 = this.A00;
        AbstractC020108z.A03(str, arrayListA0v, z3, this.A03, this.A02);
        if ("video/av01".equals(str)) {
            final boolean z4 = this.A01;
            final boolean z5 = this.A04;
            Collections.sort(arrayListA0v, new Comparator<C0SZ>(this) { // from class: X.09H
                public final /* synthetic */ AnonymousClass097 A00;

                {
                    this.A00 = this;
                }

                /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                private final int A00(X.C0SZ r7) {
                    /*
                        r6 = this;
                        java.lang.String r1 = "video/av01"
                        java.lang.String r0 = r2
                        boolean r0 = r1.equals(r0)
                        if (r0 == 0) goto L35
                        boolean r5 = r3
                        boolean r2 = r4
                        java.lang.String r1 = r7.A06
                        r4 = 0
                        java.lang.String r0 = "c2.android.av1-dav1d.decoder"
                        boolean r0 = r1.equals(r0)
                        boolean r3 = X.AnonymousClass002.A1I(r0)
                        if (r2 == 0) goto L26
                        java.lang.String r0 = "meta.dav1d.av1.decoder"
                        boolean r0 = r1.equals(r0)
                        r2 = 1
                        if (r0 != 0) goto L27
                    L26:
                        r2 = 0
                    L27:
                        boolean r0 = r7.A0C
                        r1 = 3
                        if (r0 == 0) goto L2d
                        r1 = 0
                    L2d:
                        if (r5 == r3) goto L30
                        r4 = 2
                    L30:
                        int r1 = r1 + r4
                        r0 = r2 ^ 1
                        int r1 = r1 + r0
                    L34:
                        return r1
                    L35:
                        boolean r0 = r5
                        r1 = 0
                        if (r0 == 0) goto L34
                        boolean r0 = r7.A0C
                        if (r0 != 0) goto L34
                        r1 = 1
                        return r1
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C09H.A00(X.0SZ):int");
                }

                @Override // java.util.Comparator
                public final /* bridge */ /* synthetic */ int compare(C0SZ c0sz, C0SZ c0sz2) {
                    return A00(c0sz) - A00(c0sz2);
                }
            });
            AbstractC03240Dw.A02("MediaCodecSelectorHelper", "%s dec order (sw first) %s", str, arrayListA0v);
        }
        return arrayListA0v;
    }
}
