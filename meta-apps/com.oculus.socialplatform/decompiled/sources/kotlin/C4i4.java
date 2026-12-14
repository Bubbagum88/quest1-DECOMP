package kotlin;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.4i4, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4i4 {
    public static int A03;
    public AbstractC17864hx A00;
    public AbstractC17864hx A01;
    public ArrayList<AbstractC17864hx> A02 = AnonymousClass001.A0m();

    public static long A00(C17884hz c17884hz, C4i4 c4i4, long j) {
        AbstractC17864hx abstractC17864hx = c17884hz.A02;
        if (abstractC17864hx instanceof C4i1) {
            return j;
        }
        List<C4iI> list = c17884hz.A07;
        int size = list.size();
        long j2 = j;
        for (int i = 0; i < size; i++) {
            C4iI c4iI = list.get(i);
            if (c4iI instanceof C17884hz) {
                C17884hz c17884hz2 = (C17884hz) c4iI;
                if (c17884hz2.A02 != abstractC17864hx) {
                    j2 = Math.min(j2, A00(c17884hz2, c4i4, c17884hz2.A03 + j));
                }
            }
        }
        if (c17884hz != abstractC17864hx.A04) {
            return j2;
        }
        long A09 = abstractC17864hx.A09();
        long j3 = j - A09;
        return Math.min(Math.min(j2, A00(abstractC17864hx.A05, c4i4, j3)), j3 - r4.A03);
    }

    public static long A01(C17884hz c17884hz, C4i4 c4i4, long j) {
        AbstractC17864hx abstractC17864hx = c17884hz.A02;
        if (abstractC17864hx instanceof C4i1) {
            return j;
        }
        List<C4iI> list = c17884hz.A07;
        int size = list.size();
        long j2 = j;
        for (int i = 0; i < size; i++) {
            C4iI c4iI = list.get(i);
            if (c4iI instanceof C17884hz) {
                C17884hz c17884hz2 = (C17884hz) c4iI;
                if (c17884hz2.A02 != abstractC17864hx) {
                    j2 = Math.max(j2, A01(c17884hz2, c4i4, c17884hz2.A03 + j));
                }
            }
        }
        if (c17884hz != abstractC17864hx.A05) {
            return j2;
        }
        long A09 = abstractC17864hx.A09();
        long j3 = j + A09;
        return Math.max(Math.max(j2, A01(abstractC17864hx.A04, c4i4, j3)), j3 - r4.A03);
    }

    public C4i4(AbstractC17864hx abstractC17864hx) {
        this.A01 = null;
        A03++;
        this.A00 = abstractC17864hx;
        this.A01 = abstractC17864hx;
    }
}
