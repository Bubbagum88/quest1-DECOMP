package X;

import android.net.Uri;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import java.util.Arrays;
import java.util.UUID;

/* renamed from: X.0LG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LG {
    public final Uri A00;
    public final ImmutableList<Integer> A01;

    @Deprecated
    public final ImmutableList<Integer> A02;
    public final ImmutableMap<String, String> A03;

    @Deprecated
    public final ImmutableMap<String, String> A04;
    public final UUID A05;

    @Deprecated
    public final UUID A06;
    public final boolean A07;
    public final boolean A08;
    public final boolean A09;
    public final byte[] A0A;

    /* JADX WARN: Removed duplicated region for block: B:6:0x000c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0LG(X.C0LJ r4) {
        /*
            r3 = this;
            r3.<init>()
            boolean r2 = r4.A04
            if (r2 == 0) goto Lc
            android.net.Uri r1 = r4.A00
            r0 = 0
            if (r1 == 0) goto Ld
        Lc:
            r0 = 1
        Ld:
            X.C0PR.A04(r0)
            java.util.UUID r0 = r4.A03
            r0.getClass()
            r3.A05 = r0
            r3.A06 = r0
            android.net.Uri r0 = r4.A00
            r3.A00 = r0
            com.google.common.collect.ImmutableMap<java.lang.String, java.lang.String> r0 = r4.A02
            r3.A04 = r0
            r3.A03 = r0
            boolean r0 = r4.A05
            r3.A08 = r0
            r3.A07 = r2
            boolean r0 = r4.A06
            r3.A09 = r0
            com.google.common.collect.ImmutableList<java.lang.Integer> r0 = r4.A01
            r3.A02 = r0
            r3.A01 = r0
            byte[] r1 = r4.A07
            if (r1 == 0) goto L3f
            int r0 = r1.length
            byte[] r0 = java.util.Arrays.copyOf(r1, r0)
        L3c:
            r3.A0A = r0
            return
        L3f:
            r0 = 0
            goto L3c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0LG.<init>(X.0LJ):void");
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0LG) {
                C0LG c0lg = (C0LG) obj;
                if (!this.A05.equals(c0lg.A05) || !AbstractC006402v.A00(this.A00, c0lg.A00) || !AbstractC006402v.A00(this.A03, c0lg.A03) || this.A08 != c0lg.A08 || this.A07 != c0lg.A07 || this.A09 != c0lg.A09 || !this.A01.equals(c0lg.A01) || !Arrays.equals(this.A0A, c0lg.A0A)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0C(this.A01, (((((AnonymousClass001.A0C(this.A03, (AnonymousClass000.A05(this.A05) + AnonymousClass002.A0B(this.A00)) * 31) + (this.A08 ? 1 : 0)) * 31) + (this.A07 ? 1 : 0)) * 31) + (this.A09 ? 1 : 0)) * 31) + Arrays.hashCode(this.A0A);
    }
}
