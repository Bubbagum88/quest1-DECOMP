package X;

/* renamed from: X.1Gb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC24981Gb {
    public static C1Ga A00 = new C1Ga();

    public static final boolean A00(C1GY c1gy) {
        C12060fs.A0P(c1gy, 0);
        C1Ga c1Ga = A00;
        Boolean boolComputeIfAbsent = c1Ga.A00.computeIfAbsent(c1gy, new C1GX(c1Ga, c1gy));
        C12060fs.A0L(boolComputeIfAbsent);
        return boolComputeIfAbsent.booleanValue();
    }
}
