package kotlin;

import java.io.IOException;
import java.util.List;

/* renamed from: X.1fo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC06741fo {
    public int A00;
    public final C07001gN A01;
    public final C06701fk A02;
    public final C06711fl A03;
    public final InterfaceC07191gu A04;
    public final int A05;
    public final List<InterfaceC07331kf> A06;

    final default C06781fs A00(C07001gN c07001gN) throws IOException {
        return A01(c07001gN, this.A02, this.A03, this.A04);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0035  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    final default kotlin.C06781fs A01(kotlin.C07001gN r17, kotlin.C06701fk r18, kotlin.C06711fl r19, kotlin.InterfaceC07191gu r20) throws java.io.IOException {
        /*
            r16 = this;
            r2 = r16
            int r5 = r2.A05
            java.util.List<X.1kf> r10 = r2.A06
            int r0 = r10.size()
            if (r5 >= r0) goto La6
            int r0 = r2.A00
            r4 = 1
            int r7 = r0 + 1
            r2.A00 = r7
            X.1gu r6 = r2.A04
            java.lang.String r8 = "network interceptor "
            r11 = r17
            if (r6 == 0) goto L35
            X.1fV r3 = r11.A03
            java.lang.String r1 = r3.A02
            X.1fk r0 = r2.A02
            X.1gf r0 = r0.A0D
            X.1fc r0 = r0.A02
            X.1fV r2 = r0.A0A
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
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0X(r8)
            int r5 = r5 - r4
            java.lang.Object r0 = r10.get(r5)
            r1.append(r0)
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r3, r1)
        L4b:
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L50:
            int r15 = r5 + 1
            X.1fo r9 = new X.1fo
            r12 = r18
            r13 = r19
            r14 = r20
            r9.<init>(r10, r11, r12, r13, r14, r15)
            java.lang.Object r2 = r10.get(r5)
            X.1kf r2 = (kotlin.InterfaceC07331kf) r2
            X.1fs r1 = r2.A3v(r9)
            if (r20 == 0) goto L92
            int r0 = r10.size()
            if (r15 >= r0) goto L92
            int r0 = r9.A00
            if (r0 == r4) goto L92
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r8)
            r0.append(r2)
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r3, r0)
            goto L4b
        L7f:
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0X(r8)
            int r5 = r5 - r4
            java.lang.Object r0 = r10.get(r5)
            r1.append(r0)
            java.lang.String r0 = " must retain the same host and port"
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r0, r1)
            goto L4b
        L92:
            if (r1 == 0) goto L95
            return r1
        L95:
            java.lang.String r0 = "interceptor "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0W(r2, r0)
            java.lang.String r0 = " returned null"
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r0, r1)
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0I(r0)
            throw r0
        La6:
            java.lang.AssertionError r0 = new java.lang.AssertionError
            r0.<init>()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.InterfaceC06741fo.A01(X.1gN, X.1fk, X.1fl, X.1gu):X.1fs");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/1kf;>;LX/1fl;LX/1gu;Lokhttp3/Connection;ILX/1gN;)V */
    default InterfaceC06741fo(List list, C07001gN c07001gN, C06701fk c06701fk, C06711fl c06711fl, InterfaceC07191gu interfaceC07191gu, int i) {
        this.A06 = list;
        this.A02 = c06701fk;
        this.A03 = c06711fl;
        this.A04 = interfaceC07191gu;
        this.A05 = i;
        this.A01 = c07001gN;
    }
}
