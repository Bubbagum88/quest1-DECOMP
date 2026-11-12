package X;

import com.google.common.collect.ImmutableList;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.ReverseNaturalOrdering;

/* renamed from: X.0Ur, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07430Ur extends C0PT<C07430Ur> implements Comparable<C07430Ur> {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final boolean A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;

    public C07430Ur(C0MG c0mg, C07390Un c07390Un, String str, int i, int i2, int i3) {
        int iA01;
        super(c0mg, i, i2);
        int i4 = 0;
        int i5 = i3 & 7;
        this.A08 = i5 == 4;
        C0SU c0su = super.A02;
        int i6 = c0su.A0M & (((C07420Uq) c07390Un).A00 ^ (-1));
        this.A06 = AnonymousClass002.A1I(i6 & 1);
        this.A07 = AnonymousClass002.A1I(i6 & 2);
        ImmutableList<String> immutableList = c07390Un.A0J;
        ImmutableList<String> immutableListA04 = immutableList.isEmpty() ? ImmutableList.A04("") : immutableList;
        int i7 = 0;
        while (true) {
            if (i7 >= immutableListA04.size()) {
                i7 = Integer.MAX_VALUE;
                iA01 = 0;
                break;
            } else {
                iA01 = C0PS.A01(c0su, AnonymousClass001.A0l(immutableListA04, i7), c07390Un.A0S);
                if (iA01 > 0) {
                    break;
                } else {
                    i7++;
                }
            }
        }
        this.A01 = i7;
        this.A02 = iA01;
        int i8 = ((C07420Uq) c07390Un).A0C;
        int i9 = c0su.A0J;
        int iBitCount = (i9 == 0 || i9 != i8) ? Integer.bitCount(i8 & i9) : Integer.MAX_VALUE;
        this.A03 = iBitCount;
        this.A05 = AnonymousClass002.A1I(1088 & i9);
        int iA012 = C0PS.A01(c0su, str, AnonymousClass002.A1U(C0PS.A02(str)));
        this.A04 = iA012;
        boolean z = iA01 > 0 || (immutableList.isEmpty() && iBitCount > 0) || this.A06 || (this.A07 && iA012 > 0);
        boolean z2 = c07390Un.A0F;
        if ((i5 == 4 || (z2 && i5 == 3)) && z) {
            i4 = 1;
        }
        this.A00 = i4;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0, types: [com.google.common.collect.ReverseNaturalOrdering, java.util.Comparator] */
    public static final int A00(C07430Ur c07430Ur, C07430Ur c07430Ur2) {
        AbstractC09820bt abstractC09820btA02 = AbstractC09820bt.A00.A02(c07430Ur.A08, c07430Ur2.A08);
        Integer numValueOf = Integer.valueOf(c07430Ur.A01);
        Integer numValueOf2 = Integer.valueOf(c07430Ur2.A01);
        NaturalOrdering naturalOrdering = NaturalOrdering.A00;
        ?? r5 = ReverseNaturalOrdering.A00;
        AbstractC09820bt abstractC09820btA01 = abstractC09820btA02.A01(numValueOf, numValueOf2, r5);
        int i = c07430Ur.A02;
        AbstractC09820bt abstractC09820btA00 = abstractC09820btA01.A00(i, c07430Ur2.A02);
        int i2 = c07430Ur.A03;
        AbstractC09820bt abstractC09820btA022 = abstractC09820btA00.A00(i2, c07430Ur2.A03).A02(c07430Ur.A06, c07430Ur2.A06);
        Boolean boolValueOf = Boolean.valueOf(c07430Ur.A07);
        Boolean boolValueOf2 = Boolean.valueOf(c07430Ur2.A07);
        if (i != 0) {
            naturalOrdering = r5;
        }
        AbstractC09820bt abstractC09820btA002 = abstractC09820btA022.A01(boolValueOf, boolValueOf2, naturalOrdering).A00(c07430Ur.A04, c07430Ur2.A04);
        if (i2 == 0) {
            boolean z = c07430Ur.A05;
            boolean z2 = c07430Ur2.A05;
            if (!(abstractC09820btA002 instanceof C09840bv)) {
                abstractC09820btA002 = z2 == z ? AbstractC09820bt.A00 : z2 ? AbstractC09820bt.A01 : AbstractC09820bt.A02;
            }
        }
        if (abstractC09820btA002 instanceof C09840bv) {
            return ((C09840bv) abstractC09820btA002).A00;
        }
        return 0;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C07430Ur c07430Ur) {
        return A00(this, c07430Ur);
    }
}
