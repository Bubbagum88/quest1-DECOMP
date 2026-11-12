package X;

/* renamed from: X.2Xs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49252Xs {
    public static C37961qj A00(C49232Xq c49232Xq, Integer num) {
        C2Y3 c2y3 = c49232Xq.A01;
        if (c2y3 == C2Y3.A02) {
            return C2XJ.A00;
        }
        if (c2y3 == C2Y3.A01) {
            return C2XJ.A00(num.intValue());
        }
        if (c2y3 == C2Y3.A03) {
            return C2XJ.A01(num.intValue());
        }
        StringBuilder sb = new StringBuilder("Unknown AesSivParameters.Variant: ");
        sb.append(c2y3);
        throw new IllegalStateException(sb.toString());
    }
}
