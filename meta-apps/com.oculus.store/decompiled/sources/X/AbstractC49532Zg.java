package X;

/* renamed from: X.2Zg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49532Zg {
    public static C37961qj A00(C2ZN c2zn, Integer num) {
        C49672Zu c49672Zu = c2zn.A05;
        if (c49672Zu == C49672Zu.A02) {
            return C2XJ.A00;
        }
        if (c49672Zu == C49672Zu.A01) {
            return C2XJ.A00(num.intValue());
        }
        if (c49672Zu == C49672Zu.A03) {
            return AnonymousClass002.A0d(num);
        }
        throw AnonymousClass003.A0Q(c49672Zu, "Unknown AesCtrHmacAeadParameters.Variant: ");
    }
}
