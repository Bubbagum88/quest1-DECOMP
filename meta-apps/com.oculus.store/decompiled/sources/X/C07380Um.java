package X;

import com.google.common.collect.ReverseNaturalOrdering;
import com.google.common.collect.ReverseOrdering;

/* renamed from: X.0Um, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07380Um extends C0PT<C07380Um> implements Comparable<C07380Um> {
    public final int A00;
    public final C07390Un A01;
    public final boolean A02;
    public final boolean A03;
    public final boolean A04;
    public final int A05;
    public final int A06;
    public final int A07;
    public final int A08;
    public final int A09;
    public final int A0A;
    public final int A0B;
    public final int A0C;
    public final int A0D;
    public final String A0E;
    public final boolean A0F;
    public final boolean A0G;
    public final boolean A0H;
    public final boolean A0I;

    /* JADX WARN: Removed duplicated region for block: B:101:0x015d  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0063  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00a0  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0145  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C07380Um(X.C0MG r16, X.C07390Un r17, com.google.common.base.Predicate r18, int r19, int r20, int r21, boolean r22) {
        /*
            Method dump skipped, instructions count: 368
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07380Um.<init>(X.0MG, X.0Un, com.google.common.base.Predicate, int, int, int, boolean):void");
    }

    public static final int A00(C07380Um c07380Um, C07380Um c07380Um2) {
        AbstractC09850by<Integer> abstractC09850by;
        AbstractC09850by<Integer> reverseOrdering;
        boolean z = c07380Um.A02;
        if (z && c07380Um.A0I) {
            abstractC09850by = C0PS.A07;
            reverseOrdering = abstractC09850by;
        } else {
            abstractC09850by = C0PS.A07;
            reverseOrdering = new ReverseOrdering<>(abstractC09850by);
        }
        AbstractC09820bt abstractC09820btA02 = AbstractC09820bt.A00.A02(c07380Um.A0I, c07380Um2.A0I);
        Integer numValueOf = Integer.valueOf(c07380Um.A09);
        Integer numValueOf2 = Integer.valueOf(c07380Um2.A09);
        ReverseNaturalOrdering reverseNaturalOrdering = ReverseNaturalOrdering.A00;
        AbstractC09820bt abstractC09820btA01 = abstractC09820btA02.A01(numValueOf, numValueOf2, reverseNaturalOrdering).A00(c07380Um.A0A, c07380Um2.A0A).A00(c07380Um.A0C, c07380Um2.A0C).A02(c07380Um.A0G, c07380Um2.A0G).A02(c07380Um.A0F, c07380Um2.A0F).A01(Integer.valueOf(c07380Um.A07), Integer.valueOf(c07380Um2.A07), reverseNaturalOrdering).A00(c07380Um.A08, c07380Um2.A08).A02(z, c07380Um2.A02).A01(Integer.valueOf(c07380Um.A0B), Integer.valueOf(c07380Um2.A0B), reverseNaturalOrdering);
        if (c07380Um.A01.A0P) {
            abstractC09820btA01 = abstractC09820btA01.A01(Integer.valueOf(c07380Um.A05), Integer.valueOf(c07380Um2.A05), new ReverseOrdering(abstractC09850by));
        }
        AbstractC09820bt abstractC09820btA022 = abstractC09820btA01.A02(c07380Um.A04, c07380Um2.A04).A02(c07380Um.A03, c07380Um2.A03);
        if (C07Q.A03(C07O.A25)) {
            abstractC09820btA022 = abstractC09820btA022.A02(c07380Um.A0H, c07380Um2.A0H);
        }
        AbstractC09820bt abstractC09820btA012 = abstractC09820btA022.A01(Integer.valueOf(c07380Um.A06), Integer.valueOf(c07380Um2.A06), reverseOrdering).A01(Integer.valueOf(c07380Um.A0D), Integer.valueOf(c07380Um2.A0D), reverseOrdering);
        if (AbstractC006402v.A00(c07380Um.A0E, c07380Um2.A0E)) {
            abstractC09820btA012 = abstractC09820btA012.A01(Integer.valueOf(c07380Um.A05), Integer.valueOf(c07380Um2.A05), reverseOrdering);
        }
        if (abstractC09820btA012 instanceof C09840bv) {
            return ((C09840bv) abstractC09820btA012).A00;
        }
        return 0;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C07380Um c07380Um) {
        return A00(this, c07380Um);
    }
}
