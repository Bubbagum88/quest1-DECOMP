package X;

/* renamed from: X.2Xa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49072Xa {
    public static C37961qj A00(C49222Xp c49222Xp, Integer num) {
        C2Y1 c2y1 = c49222Xp.A03;
        if (c2y1 == C2Y1.A03) {
            return C2XJ.A00;
        }
        if (c2y1 == C2Y1.A02 || c2y1 == C2Y1.A01) {
            return C2XJ.A00(num.intValue());
        }
        if (c2y1 == C2Y1.A04) {
            return AnonymousClass002.A0d(num);
        }
        throw AnonymousClass003.A0Q(c2y1, "Unknown HmacParameters.Variant: ");
    }
}
