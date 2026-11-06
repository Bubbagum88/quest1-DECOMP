package kotlin;

import com.google.common.base.Function;
import javax.annotation.Nullable;

/* renamed from: X.1el, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1el {
    public static final Function<C1el, String> A02 = new Function<C1el, String>() { // from class: X.1em
        @Override // com.google.common.base.Function
        public final /* bridge */ /* synthetic */ String apply(@Nullable C1el c1el) {
            C1el c1el2 = c1el;
            return AnonymousClass008.A0C(c1el2.A00, " ", c1el2.A01);
        }
    };
    public final String A00;
    public final String A01;

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r1.equals(r0) == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(@javax.annotation.Nullable java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L24
            r2 = 0
            if (r5 == 0) goto L1e
            java.lang.Class r1 = r4.getClass()
            java.lang.Class r0 = r5.getClass()
            if (r1 != r0) goto L1e
            X.1el r5 = (kotlin.C1el) r5
            java.lang.String r1 = r4.A00
            java.lang.String r0 = r5.A00
            if (r1 == 0) goto L1f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L25
        L1e:
            return r2
        L1f:
            if (r0 == 0) goto L25
            return r2
        L22:
            if (r0 != 0) goto L31
        L24:
            return r3
        L25:
            java.lang.String r1 = r4.A01
            java.lang.String r0 = r5.A01
            if (r1 == 0) goto L22
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L24
        L31:
            r3 = 0
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1el.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        int iA03 = C04790l0.A03(this.A00) * 31;
        String str = this.A01;
        return iA03 + (str != null ? str.hashCode() : 0);
    }

    public C1el(String str, String str2) {
        this.A00 = str;
        this.A01 = str2;
    }

    public final String toString() {
        return this.A00;
    }
}
