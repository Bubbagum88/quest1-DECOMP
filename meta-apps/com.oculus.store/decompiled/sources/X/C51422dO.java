package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2dO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51422dO {
    public static int A03;
    public AbstractC51272d9 A00;
    public AbstractC51272d9 A01;
    public ArrayList<AbstractC51272d9> A02;

    public static long A00(C51332dF c51332dF, C51422dO c51422dO, long j) {
        AbstractC51272d9 abstractC51272d9 = c51332dF.A05;
        if (abstractC51272d9 instanceof C51362dI) {
            return j;
        }
        List<InterfaceC51602dg> list = c51332dF.A07;
        int size = list.size();
        long jMin = j;
        for (int i = 0; i < size; i++) {
            InterfaceC51602dg interfaceC51602dg = list.get(i);
            if (interfaceC51602dg instanceof C51332dF) {
                C51332dF c51332dF2 = (C51332dF) interfaceC51602dg;
                if (c51332dF2.A05 != abstractC51272d9) {
                    jMin = Math.min(jMin, A00(c51332dF2, c51422dO, c51332dF2.A00 + j));
                }
            }
        }
        if (c51332dF != abstractC51272d9.A03) {
            return jMin;
        }
        long jA0A = abstractC51272d9.A0A();
        long j2 = j - jA0A;
        return Math.min(Math.min(jMin, A00(abstractC51272d9.A04, c51422dO, j2)), j2 - r4.A00);
    }

    public static long A01(C51332dF c51332dF, C51422dO c51422dO, long j) {
        AbstractC51272d9 abstractC51272d9 = c51332dF.A05;
        if (abstractC51272d9 instanceof C51362dI) {
            return j;
        }
        List<InterfaceC51602dg> list = c51332dF.A07;
        int size = list.size();
        long jMax = j;
        for (int i = 0; i < size; i++) {
            InterfaceC51602dg interfaceC51602dg = list.get(i);
            if (interfaceC51602dg instanceof C51332dF) {
                C51332dF c51332dF2 = (C51332dF) interfaceC51602dg;
                if (c51332dF2.A05 != abstractC51272d9) {
                    jMax = Math.max(jMax, A01(c51332dF2, c51422dO, c51332dF2.A00 + j));
                }
            }
        }
        if (c51332dF != abstractC51272d9.A04) {
            return jMax;
        }
        long jA0A = abstractC51272d9.A0A();
        long j2 = j + jA0A;
        return Math.max(Math.max(jMax, A01(abstractC51272d9.A03, c51422dO, j2)), j2 - r4.A00);
    }
}
