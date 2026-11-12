package X;

/* renamed from: X.2Zd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49502Zd {
    public static C37961qj A00(C49482Zb c49482Zb, Integer num) {
        C49642Zr c49642Zr = c49482Zb.A01;
        if (c49642Zr == C49642Zr.A02) {
            return C2XJ.A00;
        }
        if (c49642Zr == C49642Zr.A01) {
            return C2XJ.A00(num.intValue());
        }
        if (c49642Zr == C49642Zr.A03) {
            return AnonymousClass002.A0d(num);
        }
        throw AnonymousClass003.A0Q(c49642Zr, "Unknown AesGcmSivParameters.Variant: ");
    }
}
