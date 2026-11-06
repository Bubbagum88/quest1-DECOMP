package X;

/* renamed from: X.2Ze, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49512Ze {
    public static C37961qj A00(C2ZS c2zs, Integer num) {
        C49652Zs c49652Zs = c2zs.A03;
        if (c49652Zs == C49652Zs.A02) {
            return C2XJ.A00;
        }
        if (c49652Zs == C49652Zs.A01) {
            return C2XJ.A00(num.intValue());
        }
        if (c49652Zs == C49652Zs.A03) {
            return C2XJ.A01(num.intValue());
        }
        StringBuilder sb = new StringBuilder("Unknown AesGcmParameters.Variant: ");
        sb.append(c49652Zs);
        throw new IllegalStateException(sb.toString());
    }
}
