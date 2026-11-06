package X;

import java.util.ArrayDeque;
import java.util.List;
import java.util.PriorityQueue;

/* renamed from: X.0ZE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZE {
    public C08710Zx A01;
    public final InterfaceC09170ak A04;
    public final ArrayDeque<C08430Yp> A02 = AnonymousClass000.A0s();
    public final ArrayDeque<C08710Zx> A05 = AnonymousClass000.A0s();
    public final PriorityQueue<C08710Zx> A03 = new PriorityQueue<>();
    public int A00 = -1;

    public C0ZE(InterfaceC09170ak interfaceC09170ak) {
        this.A04 = interfaceC09170ak;
    }

    public static void A00(C0ZE c0ze, int i) {
        List<C08430Yp> list;
        while (true) {
            PriorityQueue<C08710Zx> priorityQueue = c0ze.A03;
            if (priorityQueue.size() <= i) {
                return;
            }
            C08710Zx c08710ZxPoll = priorityQueue.poll();
            int i2 = 0;
            while (true) {
                list = c08710ZxPoll.A01;
                if (i2 >= list.size()) {
                    break;
                }
                c0ze.A04.A2u(list.get(i2), c08710ZxPoll.A00);
                c0ze.A02.push(list.get(i2));
                i2++;
            }
            list.clear();
            C08710Zx c08710Zx = c0ze.A01;
            if (c08710Zx != null && c08710Zx.A00 == c08710ZxPoll.A00) {
                c0ze.A01 = null;
            }
            c0ze.A05.push(c08710ZxPoll);
        }
    }

    public final void A01(int i) {
        C0PR.A04(AnonymousClass002.A1J(i));
        this.A00 = i;
        A00(this, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x001b, code lost:
    
        if (r9 < r2.peek().A00) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(X.C08430Yp r8, long r9) {
        /*
            r7 = this;
            int r0 = r7.A00
            if (r0 == 0) goto L1d
            r4 = -1
            if (r0 == r4) goto L23
            java.util.PriorityQueue<X.0Zx> r2 = r7.A03
            int r1 = r2.size()
            int r0 = r7.A00
            if (r1 < r0) goto L23
            java.lang.Object r0 = r2.peek()
            X.0Zx r0 = (X.C08710Zx) r0
            long r1 = r0.A00
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 >= 0) goto L23
        L1d:
            X.0ak r0 = r7.A04
            r0.A2u(r8, r9)
        L22:
            return
        L23:
            java.util.ArrayDeque<X.0Yp> r1 = r7.A02
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L54
            X.0Yp r5 = X.AnonymousClass000.A0O()
        L2f:
            int r0 = r8.A04()
            r5.A0O(r0)
            byte[] r6 = r8.A02
            int r3 = r8.A01
            byte[] r2 = r5.A02
            r1 = 0
            int r0 = r5.A04()
            java.lang.System.arraycopy(r6, r3, r2, r1, r0)
            X.0Zx r3 = r7.A01
            if (r3 == 0) goto L5b
            long r1 = r3.A00
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 != 0) goto L5b
            java.util.List<X.0Yp> r0 = r3.A01
            r0.add(r5)
            return
        L54:
            java.lang.Object r5 = r1.pop()
            X.0Yp r5 = (X.C08430Yp) r5
            goto L2f
        L5b:
            java.util.ArrayDeque<X.0Zx> r1 = r7.A05
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L93
            X.0Zx r0 = new X.0Zx
            r0.<init>()
        L68:
            r2 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r1 = (r9 > r2 ? 1 : (r9 == r2 ? 0 : -1))
            boolean r1 = X.AnonymousClass002.A1I(r1)
            X.C0PR.A03(r1)
            java.util.List<X.0Yp> r2 = r0.A01
            boolean r1 = r2.isEmpty()
            X.C0PR.A04(r1)
            r0.A00 = r9
            r2.add(r5)
            java.util.PriorityQueue<X.0Zx> r1 = r7.A03
            r1.add(r0)
            r7.A01 = r0
            int r0 = r7.A00
            if (r0 == r4) goto L22
            A00(r7, r0)
            return
        L93:
            java.lang.Object r0 = r1.pop()
            X.0Zx r0 = (X.C08710Zx) r0
            goto L68
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ZE.A02(X.0Yp, long):void");
    }
}
