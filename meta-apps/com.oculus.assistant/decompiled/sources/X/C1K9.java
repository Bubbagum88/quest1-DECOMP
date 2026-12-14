package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1K9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1K9 {
    public static int A03;
    public AbstractC15341Jt A00;
    public AbstractC15341Jt A01;
    public ArrayList A02 = AnonymousClass000.A0R();

    public static long A00(C15381Jx c15381Jx, C1K9 c1k9, long j) {
        AbstractC15341Jt abstractC15341Jt = c15381Jx.A02;
        if (abstractC15341Jt instanceof C1K0) {
            return j;
        }
        List list = c15381Jx.A07;
        int size = list.size();
        long j2 = j;
        for (int i = 0; i < size; i++) {
            C1KN c1kn = (C1KN) list.get(i);
            if (c1kn instanceof C15381Jx) {
                C15381Jx c15381Jx2 = (C15381Jx) c1kn;
                if (c15381Jx2.A02 != abstractC15341Jt) {
                    j2 = Math.min(j2, A00(c15381Jx2, c1k9, c15381Jx2.A03 + j));
                }
            }
        }
        if (c15381Jx != abstractC15341Jt.A04) {
            return j2;
        }
        long A09 = abstractC15341Jt.A09();
        long j3 = j - A09;
        return Math.min(Math.min(j2, A00(abstractC15341Jt.A05, c1k9, j3)), j3 - r4.A03);
    }

    public static long A01(C15381Jx c15381Jx, C1K9 c1k9, long j) {
        AbstractC15341Jt abstractC15341Jt = c15381Jx.A02;
        if (abstractC15341Jt instanceof C1K0) {
            return j;
        }
        List list = c15381Jx.A07;
        int size = list.size();
        long j2 = j;
        for (int i = 0; i < size; i++) {
            C1KN c1kn = (C1KN) list.get(i);
            if (c1kn instanceof C15381Jx) {
                C15381Jx c15381Jx2 = (C15381Jx) c1kn;
                if (c15381Jx2.A02 != abstractC15341Jt) {
                    j2 = Math.max(j2, A01(c15381Jx2, c1k9, c15381Jx2.A03 + j));
                }
            }
        }
        if (c15381Jx != abstractC15341Jt.A05) {
            return j2;
        }
        long A09 = abstractC15341Jt.A09();
        long j3 = j + A09;
        return Math.max(Math.max(j2, A01(abstractC15341Jt.A04, c1k9, j3)), j3 - r4.A03);
    }

    public C1K9(AbstractC15341Jt abstractC15341Jt) {
        this.A01 = null;
        A03++;
        this.A00 = abstractC15341Jt;
        this.A01 = abstractC15341Jt;
    }
}
