package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.19r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C151619r {
    public static int A03;
    public AbstractC150019b A00;
    public AbstractC150019b A01;
    public ArrayList A02 = AnonymousClass000.A0i();

    public static long A00(C150419f c150419f, C151619r c151619r, long j) {
        AbstractC150019b abstractC150019b = c150419f.A02;
        if (abstractC150019b instanceof C150719i) {
            return j;
        }
        List list = c150419f.A07;
        int size = list.size();
        long j2 = j;
        for (int i = 0; i < size; i++) {
            C1A4 c1a4 = (C1A4) list.get(i);
            if (c1a4 instanceof C150419f) {
                C150419f c150419f2 = (C150419f) c1a4;
                if (c150419f2.A02 != abstractC150019b) {
                    j2 = Math.min(j2, A00(c150419f2, c151619r, c150419f2.A03 + j));
                }
            }
        }
        if (c150419f != abstractC150019b.A04) {
            return j2;
        }
        long A09 = abstractC150019b.A09();
        long j3 = j - A09;
        return Math.min(Math.min(j2, A00(abstractC150019b.A05, c151619r, j3)), j3 - r4.A03);
    }

    public static long A01(C150419f c150419f, C151619r c151619r, long j) {
        AbstractC150019b abstractC150019b = c150419f.A02;
        if (abstractC150019b instanceof C150719i) {
            return j;
        }
        List list = c150419f.A07;
        int size = list.size();
        long j2 = j;
        for (int i = 0; i < size; i++) {
            C1A4 c1a4 = (C1A4) list.get(i);
            if (c1a4 instanceof C150419f) {
                C150419f c150419f2 = (C150419f) c1a4;
                if (c150419f2.A02 != abstractC150019b) {
                    j2 = Math.max(j2, A01(c150419f2, c151619r, c150419f2.A03 + j));
                }
            }
        }
        if (c150419f != abstractC150019b.A05) {
            return j2;
        }
        long A09 = abstractC150019b.A09();
        long j3 = j + A09;
        return Math.max(Math.max(j2, A01(abstractC150019b.A04, c151619r, j3)), j3 - r4.A03);
    }

    public C151619r(AbstractC150019b abstractC150019b) {
        this.A01 = null;
        A03++;
        this.A00 = abstractC150019b;
        this.A01 = abstractC150019b;
    }
}
