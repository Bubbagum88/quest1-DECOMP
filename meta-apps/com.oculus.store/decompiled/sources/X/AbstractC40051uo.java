package X;

/* renamed from: X.1uo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC40051uo {
    public static final void A00(int i, int i2, int i3, int i4, int i5) {
        boolean z = i4 >= 0;
        Integer numValueOf = Integer.valueOf(i4);
        AbstractC28951ad.A03("count (%d) ! >= 0", new Object[]{numValueOf}, z);
        boolean z2 = i >= 0;
        Integer numValueOf2 = Integer.valueOf(i);
        AbstractC28951ad.A03("offset (%d) ! >= 0", new Object[]{numValueOf2}, z2);
        boolean z3 = i3 >= 0;
        Integer numValueOf3 = Integer.valueOf(i3);
        AbstractC28951ad.A03("otherOffset (%d) ! >= 0", new Object[]{numValueOf3}, z3);
        AbstractC28951ad.A03("offset (%d) + count (%d) ! <= %d", new Object[]{numValueOf2, numValueOf, Integer.valueOf(i5)}, i + i4 <= i5);
        AbstractC28951ad.A03("otherOffset (%d) + count (%d) ! <= %d", new Object[]{numValueOf3, numValueOf, Integer.valueOf(i2)}, i3 + i4 <= i2);
    }
}
