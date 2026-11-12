package X;

import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0AM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AM {
    public int A00;
    public final C02990Cw A01;
    public final LinkedList<C02640Bm> A04 = new LinkedList<>();
    public final HashSet<C02640Bm> A03 = new HashSet<>();
    public final Object A02 = new Object();
    public final AtomicInteger A05 = new AtomicInteger(0);

    public C0AM(C02990Cw c02990Cw) {
        this.A01 = c02990Cw;
    }

    private final void A00(long j) {
        if (j <= 0 || j > 100) {
            return;
        }
        LinkedList linkedList = new LinkedList();
        LinkedList<C02640Bm> linkedList2 = this.A04;
        synchronized (linkedList2) {
            int size = linkedList2.size();
            int iFloor = (int) Math.floor((j / 100.0d) * size);
            if (iFloor <= 0) {
                return;
            }
            C0AQ[] c0aqArr = {C0AQ.A06, C0AQ.A05, C0AQ.A04, C0AQ.A07, C0AQ.A03};
            int i = 0;
            int i2 = 0;
            do {
                C0AQ c0aq = c0aqArr[i];
                if (i2 >= iFloor) {
                    break;
                }
                Iterator itA0H = C12060fs.A0H(linkedList2);
                while (itA0H.hasNext() && i2 < iFloor) {
                    C02640Bm c02640Bm = (C02640Bm) C12060fs.A0C(itA0H);
                    if (c02640Bm.A01.A90() == c0aq) {
                        linkedList.add(c02640Bm);
                        itA0H.remove();
                        i2++;
                    }
                }
                i++;
            } while (i < 5);
            Iterator it = linkedList.iterator();
            while (it.hasNext()) {
                ((C02640Bm) it.next()).A01.AGZ("PREFETCH_QUEUE_FULL");
            }
            if (!linkedList.isEmpty()) {
                AbstractC03240Dw.A02("TaskQueueExecutor", "Removed %d tasks (%d%% of %d total tasks) by percentage cleanup", Integer.valueOf(linkedList.size()), Long.valueOf(j), Integer.valueOf(size));
            }
            linkedList.size();
        }
    }

    public static void A01(Object obj) {
        if (obj != null) {
            AbstractC03240Dw.A02("TaskQueueExecutor", "%s", obj);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:110:0x01c1 A[LOOP:4: B:108:0x01bb->B:110:0x01c1, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:117:0x012b A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0116 A[LOOP:2: B:55:0x0110->B:57:0x0116, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:79:0x015b A[Catch: all -> 0x01a4, PHI: r1
  0x015b: PHI (r1v8 int) = (r1v7 int), (r1v15 int) binds: [B:61:0x012f, B:78:0x0159] A[DONT_GENERATE, DONT_INLINE], TRY_LEAVE, TryCatch #2 {, blocks: (B:60:0x012b, B:62:0x0131, B:76:0x0156, B:77:0x0157, B:71:0x0151, B:74:0x0154, B:75:0x0155, B:79:0x015b, B:63:0x0132, B:64:0x0136, B:66:0x013c, B:68:0x014c), top: B:117:0x012b, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A02(X.C02640Bm r14, final X.C0AM r15, boolean r16) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 468
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AM.A02(X.0Bm, X.0AM, boolean):boolean");
    }

    public final int A03() {
        int size;
        LinkedList<C02640Bm> linkedList = this.A04;
        synchronized (linkedList) {
            size = linkedList.size();
        }
        return size;
    }
}
