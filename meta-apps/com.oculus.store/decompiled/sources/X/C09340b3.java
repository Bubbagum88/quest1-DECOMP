package X;

import com.google.common.collect.ImmutableList;
import java.nio.ByteBuffer;
import java.util.List;

/* renamed from: X.0b3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09340b3 {
    public C09490bI A00;
    public C09490bI A01;
    public boolean A02;
    public final ImmutableList<InterfaceC09570bQ> A04;
    public final List<InterfaceC09570bQ> A05 = AnonymousClass000.A0t();
    public ByteBuffer[] A03 = new ByteBuffer[0];

    public C09340b3(ImmutableList<InterfaceC09570bQ> immutableList) {
        this.A04 = immutableList;
        C09490bI c09490bI = C09490bI.A04;
        this.A00 = c09490bI;
        this.A01 = c09490bI;
        this.A02 = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x006d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(X.C09340b3 r8, java.nio.ByteBuffer r9) {
        /*
        L0:
            r7 = 0
            r5 = 0
        L2:
            java.nio.ByteBuffer[] r1 = r8.A03
            int r0 = r1.length
            int r0 = r0 + (-1)
            if (r5 > r0) goto L7b
            r0 = r1[r5]
            boolean r0 = r0.hasRemaining()
            if (r0 != 0) goto L3b
            java.util.List<X.0bQ> r1 = r8.A05
            java.lang.Object r6 = r1.get(r5)
            X.0bQ r6 = (X.InterfaceC09570bQ) r6
            boolean r0 = r6.ABY()
            if (r0 == 0) goto L3e
            java.nio.ByteBuffer[] r0 = r8.A03
            r0 = r0[r5]
            boolean r0 = r0.hasRemaining()
            if (r0 != 0) goto L3b
            java.nio.ByteBuffer[] r0 = r8.A03
            int r0 = r0.length
            int r0 = r0 + (-1)
            if (r5 >= r0) goto L3b
            int r0 = r5 + 1
            java.lang.Object r0 = r1.get(r0)
            X.0bQ r0 = (X.InterfaceC09570bQ) r0
            r0.AJM()
        L3b:
            int r5 = r5 + 1
            goto L2
        L3e:
            if (r5 <= 0) goto L70
            java.nio.ByteBuffer[] r1 = r8.A03
            int r0 = r5 + (-1)
            r2 = r1[r0]
        L46:
            int r0 = r2.remaining()
            long r3 = (long) r0
            r6.AJN(r2)
            java.nio.ByteBuffer[] r1 = r8.A03
            java.nio.ByteBuffer r0 = r6.A8c()
            r1[r5] = r0
            int r0 = r2.remaining()
            long r0 = (long) r0
            long r3 = r3 - r0
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 > 0) goto L6d
            java.nio.ByteBuffer[] r0 = r8.A03
            r0 = r0[r5]
            boolean r1 = r0.hasRemaining()
            r0 = 0
            if (r1 == 0) goto L6e
        L6d:
            r0 = 1
        L6e:
            r7 = r7 | r0
            goto L3b
        L70:
            boolean r0 = r9.hasRemaining()
            if (r0 == 0) goto L78
            r2 = r9
            goto L46
        L78:
            java.nio.ByteBuffer r2 = X.InterfaceC09570bQ.A00
            goto L46
        L7b:
            if (r7 != 0) goto L0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09340b3.A00(X.0b3, java.nio.ByteBuffer):void");
    }

    public final boolean A01() {
        if (this.A02 && this.A05.get(this.A03.length - 1).ABY()) {
            if (!this.A03[r1.length - 1].hasRemaining()) {
                return true;
            }
        }
        return false;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C09340b3) {
                ImmutableList<InterfaceC09570bQ> immutableList = this.A04;
                int size = immutableList.size();
                ImmutableList<InterfaceC09570bQ> immutableList2 = ((C09340b3) obj).A04;
                if (size == immutableList2.size()) {
                    for (int i = 0; i < immutableList.size(); i++) {
                        if (immutableList.get(i) == immutableList2.get(i)) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return this.A04.hashCode();
    }
}
