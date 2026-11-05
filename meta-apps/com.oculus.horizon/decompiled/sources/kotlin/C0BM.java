package kotlin;

import java.io.IOException;
import java.util.List;

/* renamed from: X.0BM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BM implements InterfaceC04580f4 {
    public int A00;
    public final C0fJ A01;
    public final C0BP A02;
    public final C04720fb A03;
    public final InterfaceC04730fc A04;
    public final int A05;
    public final List<InterfaceC04590f5> A06;

    /* JADX WARN: Removed duplicated region for block: B:10:0x0035  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C04660fM A00(kotlin.C0fJ r17, kotlin.C0BP r18, kotlin.C04720fb r19, kotlin.InterfaceC04730fc r20) throws java.io.IOException {
        /*
            r16 = this;
            r2 = r16
            int r5 = r2.A05
            java.util.List<X.0f5> r10 = r2.A06
            int r0 = r10.size()
            if (r5 >= r0) goto La6
            int r0 = r2.A00
            r4 = 1
            int r7 = r0 + 1
            r2.A00 = r7
            X.0fc r6 = r2.A04
            java.lang.String r8 = "network interceptor "
            r11 = r17
            if (r6 == 0) goto L35
            X.0f3 r3 = r11.A03
            java.lang.String r1 = r3.A02
            X.0BP r0 = r2.A02
            X.0fO r0 = r0.A0D
            X.0eG r0 = r0.A02
            X.0f3 r2 = r0.A0A
            java.lang.String r0 = r2.A02
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7f
            int r1 = r3.A00
            int r0 = r2.A00
            if (r1 != r0) goto L7f
        L35:
            java.lang.String r3 = " must call proceed() exactly once"
            if (r6 == 0) goto L50
            if (r7 <= r4) goto L50
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0e(r8)
            int r5 = r5 - r4
            java.lang.Object r0 = r10.get(r5)
            r1.append(r0)
            java.lang.String r0 = kotlin.AnonymousClass000.A0U(r3, r1)
        L4b:
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        L50:
            int r15 = r5 + 1
            X.0BM r9 = new X.0BM
            r12 = r18
            r13 = r19
            r14 = r20
            r9.<init>(r10, r11, r12, r13, r14, r15)
            java.lang.Object r2 = r10.get(r5)
            X.0f5 r2 = (kotlin.InterfaceC04590f5) r2
            X.0fM r1 = r2.intercept(r9)
            if (r20 == 0) goto L92
            int r0 = r10.size()
            if (r15 >= r0) goto L92
            int r0 = r9.A00
            if (r0 == r4) goto L92
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r8)
            r0.append(r2)
            java.lang.String r0 = kotlin.AnonymousClass000.A0U(r3, r0)
            goto L4b
        L7f:
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0e(r8)
            int r5 = r5 - r4
            java.lang.Object r0 = r10.get(r5)
            r1.append(r0)
            java.lang.String r0 = " must retain the same host and port"
            java.lang.String r0 = kotlin.AnonymousClass000.A0U(r0, r1)
            goto L4b
        L92:
            if (r1 == 0) goto L95
            return r1
        L95:
            java.lang.String r0 = "interceptor "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0d(r2, r0)
            java.lang.String r0 = " returned null"
            java.lang.String r0 = kotlin.AnonymousClass000.A0U(r0, r1)
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0K(r0)
            throw r0
        La6:
            java.lang.AssertionError r0 = kotlin.AnonymousClass000.A0F()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0BM.A00(X.0fJ, X.0BP, X.0fb, X.0fc):X.0fM");
    }

    @Override // kotlin.InterfaceC04580f4
    public final C04660fM A6N(C0fJ c0fJ) throws IOException {
        return A00(c0fJ, this.A02, this.A03, this.A04);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0f5;>;LX/0fb;LX/0fc;Lokhttp3/Connection;ILX/0fJ;)V */
    public C0BM(List list, C0fJ c0fJ, C0BP c0bp, C04720fb c04720fb, InterfaceC04730fc interfaceC04730fc, int i) {
        this.A06 = list;
        this.A02 = c0bp;
        this.A03 = c04720fb;
        this.A04 = interfaceC04730fc;
        this.A05 = i;
        this.A01 = c0fJ;
    }
}
