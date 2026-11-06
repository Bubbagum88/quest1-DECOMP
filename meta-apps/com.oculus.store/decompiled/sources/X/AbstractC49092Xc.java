package X;

/* renamed from: X.2Xc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49092Xc {
    public static C37961qj A00(C49212Xo c49212Xo, Integer num) {
        C2Y2 c2y2 = c49212Xo.A02;
        if (c2y2 == C2Y2.A03) {
            return C2XJ.A00;
        }
        if (c2y2 == C2Y2.A02 || c2y2 == C2Y2.A01) {
            return C2XJ.A00(num.intValue());
        }
        if (c2y2 == C2Y2.A04) {
            return AnonymousClass002.A0d(num);
        }
        throw AnonymousClass003.A0Q(c2y2, "Unknown AesCmacParametersParameters.Variant: ");
    }
}
